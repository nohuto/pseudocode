/*
 * XREFs of ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x1800DAAF0
 * Callers:
 *     ?PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@@Z @ 0x1800FB370 (-PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x180563964 (-IsVerbRegistered@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CCacheShortcut::PopulatePropertyStore(CCacheShortcut *this, char *a2, struct IPropertyStore *a3)
{
  struct IPropertyStore *v3; // r12
  char *v4; // r13
  CCacheShortcut *v5; // r14
  __int64 v6; // rdi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v8; // r8
  signed __int64 v9; // rcx
  signed __int64 *v10; // rdi
  int v11; // eax
  char *v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // esi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  const ITEMIDLIST *v25; // rsi
  __int64 v26; // rax
  char *v27; // rax
  int v28; // ecx
  char *v29; // r15
  char *v30; // rdx
  int v31; // r8d
  unsigned __int16 v32; // cx
  __int64 v33; // r12
  const ITEMIDLIST *v34; // rdx
  unsigned int v35; // r14d
  USHORT cb; // cx
  ITEMIDLIST *v37; // rax
  LPITEMIDLIST v38; // rdi
  _WORD *p_cb; // rdx
  int v40; // r8d
  unsigned __int16 v41; // cx
  int v42; // eax
  __int64 v43; // rax
  char *v44; // rax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  const WCHAR *v48; // rbx
  int v49; // eax
  unsigned __int64 v50; // rax
  LPWSTR FileNameW; // rax
  __int64 v52; // r8
  WCHAR *v53; // rdx
  signed __int64 v54; // r9
  WCHAR v55; // ax
  LPWSTR ExtensionW; // rax
  int v57; // eax
  const WCHAR *v58; // rax
  LPWSTR v59; // rax
  const WCHAR *v60; // rdi
  bool v61; // bl
  __int64 v62; // rcx
  __int64 v63; // rcx
  void *v64; // rcx
  HLOCAL v65; // rax
  void *v66; // rbx
  void *v67; // rdi
  void *v68; // r15
  HANDLE v69; // rax
  void *v70; // rax
  void *v71; // r12
  size_t v72; // r15
  HANDLE v73; // rax
  void *v74; // rax
  void *v75; // rsi
  unsigned int v76; // r13d
  int v77; // eax
  int v78; // esi
  int v79; // r10d
  int v80; // eax
  int v81; // eax
  int v82; // eax
  int v83; // eax
  size_t v84; // rdx
  int v85; // eax
  int v86; // eax
  int v87; // eax
  unsigned int v88; // esi
  HANDLE v89; // rax
  _DWORD *v90; // rax
  size_t v91; // rdx
  _DWORD *v92; // r14
  __int64 v93; // r11
  unsigned int v94; // r10d
  _DWORD *v95; // rcx
  int *v96; // r9
  int v97; // r14d
  unsigned __int64 v98; // r9
  _DWORD *v99; // r9
  void *v100; // rcx
  int v101; // r11d
  int *v102; // r9
  int v103; // r14d
  unsigned __int64 v104; // r9
  unsigned int *v105; // r9
  void *v106; // rdx
  void *v107; // rcx
  int *v108; // r9
  int v109; // r14d
  unsigned __int64 v110; // r9
  unsigned int v111; // r10d
  _DWORD *v112; // r9
  unsigned __int64 *v113; // rax
  unsigned int v114; // r10d
  __int64 v115; // r15
  int *v116; // r9
  int v117; // r14d
  unsigned __int64 v118; // r9
  _DWORD *v119; // r9
  void *v120; // rcx
  int *v121; // r9
  int v122; // r14d
  unsigned __int64 v123; // r9
  int v124; // edx
  _DWORD *v125; // r9
  _DWORD *v126; // rcx
  int *v127; // r9
  int v128; // r14d
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // edx
  _DWORD *v132; // r9
  int *v133; // rcx
  int v134; // eax
  unsigned int v135; // ecx
  unsigned int v136; // r9d
  unsigned int v137; // r11d
  unsigned int v138; // eax
  unsigned __int8 *v139; // r14
  unsigned int v140; // r15d
  unsigned int v141; // r13d
  _QWORD *v142; // r12
  int v143; // esi
  __int64 *v144; // r9
  unsigned int v145; // ecx
  unsigned int v146; // esi
  HANDLE v147; // rax
  unsigned __int8 *v148; // rax
  __int64 v149; // rdx
  void *v150; // rcx
  __int64 *v151; // r12
  unsigned __int64 v152; // r13
  void *v153; // rax
  _BYTE *v154; // r9
  unsigned __int64 v155; // rdx
  unsigned __int8 *v156; // rax
  __m128i v157; // xmm2
  __m128i v158; // xmm1
  __m128i v159; // xmm0
  __m128i v160; // xmm0
  __m128i v161; // xmm1
  __m128i v162; // xmm1
  __m128i v163; // xmm1
  __m128i v164; // xmm1
  int v165; // r11d
  _BYTE *v166; // rsi
  unsigned int v167; // r12d
  int v168; // edx
  unsigned __int64 v169; // r15
  int v170; // edi
  _BYTE *v171; // rsi
  unsigned int v172; // ebx
  unsigned __int8 *v173; // r14
  int v174; // eax
  int v175; // r10d
  int v176; // r9d
  int v177; // r10d
  int v178; // r9d
  int v179; // r11d
  unsigned int v180; // r8d
  int v181; // r11d
  int v182; // r8d
  int v183; // r11d
  unsigned int v184; // r8d
  int v185; // r11d
  int v186; // r8d
  int v187; // r11d
  int v188; // r8d
  int v189; // r11d
  int v190; // r8d
  unsigned int v191; // r11d
  unsigned int v192; // r8d
  int v193; // r11d
  int v194; // r8d
  int v195; // r11d
  int v196; // r8d
  int v197; // r11d
  int v198; // r8d
  int v199; // r11d
  int v200; // r8d
  unsigned int v201; // r11d
  int v202; // r8d
  unsigned int v203; // esi
  HANDLE v204; // rax
  _DWORD *v205; // rax
  _DWORD *v206; // r14
  HANDLE v207; // rax
  void *v208; // rax
  void *v209; // rdx
  HANDLE v210; // rax
  _OWORD *v211; // rax
  HANDLE v212; // rax
  _QWORD *v213; // rax
  int v214; // esi
  void *v215; // r14
  HANDLE v216; // rax
  const void **v217; // r14
  int v218; // ecx
  int v219; // esi
  unsigned int v220; // eax
  unsigned int v221; // esi
  HANDLE v222; // rax
  _DWORD *v223; // rax
  void *v224; // r15
  void *v225; // rcx
  void *v226; // rcx
  void *v227; // r12
  void *v228; // r15
  int v229; // r14d
  int v230; // eax
  unsigned int v231; // r10d
  __int64 v232; // r11
  unsigned int v233; // ecx
  unsigned int *v234; // rcx
  unsigned int v235; // r15d
  unsigned int v236; // r10d
  int v237; // r9d
  int v238; // r9d
  unsigned __int64 v239; // rax
  unsigned __int64 v240; // rcx
  unsigned int v241; // r10d
  int v242; // r9d
  int v243; // r9d
  unsigned __int64 v244; // rax
  int v245; // ecx
  int v246; // r11d
  unsigned int v247; // eax
  unsigned int v248; // r14d
  int v249; // esi
  HANDLE v250; // rax
  unsigned int *v251; // rax
  unsigned int *v252; // r14
  FARPROC ProcAddress; // rax
  int v254; // eax
  unsigned int v255; // edx
  __int64 v256; // r13
  unsigned int *v257; // rcx
  unsigned int *v258; // r8
  SIZE_T v259; // r12
  unsigned int *v260; // r9
  unsigned int v261; // r8d
  unsigned int *v262; // rcx
  unsigned int v263; // r9d
  SIZE_T v264; // r15
  unsigned int v265; // ecx
  HANDLE v266; // rax
  _QWORD *v267; // r14
  int v268; // esi
  HANDLE v269; // rax
  void *v270; // rax
  char *v271; // rdx
  void *v272; // r13
  HANDLE v273; // rax
  void *v274; // rax
  void *v275; // r12
  HANDLE v276; // rax
  void *v277; // rax
  int v278; // esi
  __int64 *v279; // r15
  unsigned __int64 v280; // r13
  __m128i *v281; // rax
  int v282; // r9d
  __m128i *v283; // r8
  unsigned __int8 *v284; // r12
  __m128i *v285; // r15
  void *v286; // rdx
  unsigned int v287; // r11d
  int v288; // r14d
  unsigned __int64 v289; // rax
  int v290; // ebx
  __int8 *v291; // r15
  int v292; // r13d
  unsigned __int8 *v293; // r12
  unsigned __int64 v294; // rdi
  int v295; // eax
  int v296; // r10d
  int v297; // r9d
  int v298; // r10d
  int v299; // r11d
  int v300; // r9d
  unsigned int v301; // r14d
  int v302; // r11d
  unsigned int v303; // r14d
  int v304; // r11d
  int v305; // r14d
  unsigned int v306; // r11d
  int v307; // r14d
  int v308; // r11d
  int v309; // r14d
  unsigned int v310; // r11d
  int v311; // r14d
  int v312; // r11d
  unsigned int v313; // r8d
  int v314; // r11d
  int v315; // r8d
  int v316; // r11d
  int v317; // r8d
  unsigned int v318; // edx
  int v319; // r8d
  int v320; // edx
  int v321; // r8d
  unsigned int v322; // edx
  int v323; // r8d
  int v324; // ecx
  unsigned __int64 v325; // rcx
  __m128i v326; // xmm1
  __m128i v327; // xmm2
  const __m128i *v328; // rax
  __m128i v329; // xmm0
  __m128i v330; // xmm0
  __m128i v331; // xmm1
  __m128i v332; // xmm1
  __m128i v333; // xmm1
  __m128i v334; // xmm1
  _DWORD *v335; // r10
  int v336; // edx
  int v337; // esi
  __int64 v338; // rdx
  SIZE_T v339; // r13
  int v340; // edx
  unsigned int v341; // r9d
  __int64 v342; // r10
  void *v343; // r15
  void *v344; // rax
  unsigned int v345; // r14d
  unsigned __int64 v346; // r9
  _QWORD *v347; // r10
  int *v348; // r9
  unsigned __int64 v349; // r10
  unsigned __int64 v350; // r9
  HANDLE v351; // rax
  void *v352; // r14
  HANDLE v353; // rax
  _QWORD *v354; // r14
  void *v355; // r15
  HANDLE v356; // rax
  void *v357; // r15
  HANDLE v358; // rax
  void *v359; // r15
  HANDLE v360; // rax
  HANDLE v361; // rax
  void *v362; // r14
  HANDLE v363; // rax
  void *v364; // r14
  HANDLE v365; // rax
  void *v366; // r14
  HANDLE v367; // rax
  void *v368; // r14
  HANDLE v369; // rax
  void *v370; // r14
  HANDLE v371; // rax
  HANDLE v372; // rax
  void *v373; // r14
  HANDLE v374; // rax
  int v375; // edx
  int v376; // r9d
  int *v377; // rax
  int v378; // eax
  unsigned __int64 v379; // rcx
  unsigned int v380; // r10d
  int v381; // r9d
  int v382; // r9d
  _QWORD *v383; // rax
  unsigned __int64 v384; // rcx
  unsigned int v385; // r10d
  int v386; // r9d
  int v387; // r9d
  _DWORD *v388; // rax
  void *v389; // rcx
  unsigned int v390; // r10d
  int v391; // r9d
  unsigned int v392; // r14d
  void *v393; // r15
  unsigned __int64 v394; // rcx
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  _DWORD *v398; // rax
  LPVOID v399; // rcx
  unsigned int v400; // r10d
  unsigned int v401; // r11d
  int v402; // r9d
  int v403; // r9d
  _DWORD *v404; // rax
  int v405; // ecx
  void *v406; // r14
  HANDLE v407; // rax
  void *v408; // r14
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // r14
  HANDLE v412; // rax
  int v413; // r14d
  int v414; // r15d
  unsigned int *v415; // rax
  int v416; // eax
  int v417; // eax
  __int64 v418; // rax
  int v419; // eax
  int v420; // ecx
  int v421; // eax
  int v422; // eax
  bool v423; // zf
  int v424; // eax
  __int64 v425; // rax
  char *v426; // rax
  int v427; // eax
  __int64 v428; // rax
  __int64 v429; // rax
  char *v430; // rax
  int v431; // eax
  __int64 v432; // rax
  __int64 v433; // rax
  _QWORD *v434; // rcx
  _QWORD *v435; // rax
  int v437; // eax
  void *v438; // rbx
  int v439; // eax
  HANDLE ProcessHeap; // rax
  _DWORD *v441; // rax
  signed __int64 v442; // rax
  int v443; // eax
  int v444; // eax
  int v445; // eax
  int v446; // eax
  const ITEMIDLIST *v447; // rcx
  int v448; // eax
  int v449; // eax
  int v450; // eax
  int v451; // eax
  int v452; // eax
  int v453; // eax
  int v454; // edx
  int v455; // eax
  int v456; // eax
  int v457; // edx
  int v458; // eax
  int v459; // eax
  int v460; // edx
  HANDLE v461; // rax
  int v462; // r10d
  unsigned int v463; // r15d
  int v464; // r9d
  char v465; // r8
  int v466; // eax
  unsigned int v467; // r11d
  int v468; // eax
  int v469; // eax
  void *v470; // r15
  HANDLE v471; // rax
  void *v472; // r15
  HANDLE v473; // rax
  void *v474; // r15
  HANDLE v475; // rax
  HANDLE v476; // rax
  void *v477; // r14
  HANDLE v478; // rax
  void *v479; // r14
  HANDLE v480; // rax
  void *v481; // r14
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  signed int LastError; // eax
  void *v486; // r15
  HANDLE v487; // rax
  void *v488; // r15
  HANDLE v489; // rax
  HANDLE v490; // rax
  HANDLE v491; // rax
  void *v492; // r15
  HANDLE v493; // rax
  void *v494; // r15
  HANDLE v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  int v498; // r14d
  int v499; // r11d
  char v500; // r10
  int v501; // eax
  int v502; // ecx
  unsigned int v503; // r14d
  int v504; // eax
  int v505; // eax
  void *v506; // r14
  HANDLE v507; // rax
  void *v508; // r15
  void *v509; // r14
  HANDLE v510; // rax
  void *v511; // rax
  void *v512; // r12
  size_t v513; // r14
  HANDLE v514; // rax
  void *v515; // rax
  void *v516; // r13
  unsigned int v517; // r15d
  unsigned int v518; // edi
  HANDLE v519; // rax
  _DWORD *v520; // rax
  _DWORD *v521; // rdi
  int v522; // edx
  __int64 v523; // r11
  int *v524; // rcx
  int v525; // r10d
  int *v526; // r9
  unsigned __int64 v527; // r9
  unsigned int v528; // r10d
  int v529; // r11d
  _DWORD *v530; // r9
  void *v531; // rcx
  int v532; // r9d
  int v533; // r9d
  int *v534; // r10
  unsigned __int64 v535; // r10
  unsigned int v536; // r9d
  int v537; // r11d
  unsigned int *v538; // r10
  void *v539; // rcx
  int *v540; // r10
  unsigned __int64 v541; // r10
  unsigned int v542; // r9d
  int v543; // r11d
  _DWORD *v544; // r10
  unsigned __int64 *v545; // rax
  unsigned int v546; // ecx
  unsigned int v547; // r9d
  void *v548; // r15
  unsigned int v549; // r12d
  unsigned int *v550; // rdi
  _QWORD *v551; // r13
  LPVOID v552; // r9
  _DWORD *v553; // r11
  int v554; // r14d
  unsigned int v555; // ecx
  unsigned int v556; // edi
  HANDLE v557; // rax
  char *v558; // rax
  char *v559; // rdi
  __int64 v560; // rdx
  void *v561; // rcx
  HANDLE v562; // rax
  int v563; // r14d
  _QWORD *v564; // r15
  unsigned __int8 *v565; // r14
  int v566; // r14d
  void *v567; // r12
  unsigned __int64 v568; // rdi
  void *v569; // rax
  _BYTE *v570; // rcx
  unsigned __int64 v571; // rdx
  __m128i v572; // xmm1
  __m128i v573; // xmm2
  __m128i v574; // xmm0
  __m128i v575; // xmm0
  __m128i v576; // xmm1
  __m128i v577; // xmm1
  __m128i v578; // xmm1
  __m128i v579; // xmm1
  int v580; // r11d
  unsigned __int8 *v581; // r10
  unsigned int v582; // edx
  _BYTE *v583; // r9
  int v584; // r12d
  int v585; // r13d
  int v586; // r8d
  int v587; // r11d
  char v588; // dl
  int v589; // eax
  unsigned int v590; // r11d
  int v591; // eax
  int v592; // eax
  unsigned __int64 v593; // r14
  _BYTE *v594; // rbx
  unsigned __int8 *v595; // r15
  int v596; // eax
  int v597; // r10d
  int v598; // r9d
  int v599; // r10d
  int v600; // r9d
  int v601; // r11d
  unsigned int v602; // r8d
  int v603; // r11d
  int v604; // r8d
  int v605; // r11d
  unsigned int v606; // r8d
  int v607; // r11d
  int v608; // r8d
  int v609; // r11d
  int v610; // r8d
  int v611; // r11d
  int v612; // r8d
  unsigned int v613; // r11d
  unsigned int v614; // r8d
  int v615; // r11d
  int v616; // r8d
  int v617; // r11d
  int v618; // r8d
  int v619; // r11d
  int v620; // r8d
  int v621; // r11d
  int v622; // r8d
  unsigned int v623; // r11d
  int v624; // r8d
  unsigned int v625; // r14d
  HANDLE v626; // rax
  _DWORD *v627; // rax
  _DWORD *v628; // rdi
  HANDLE v629; // rax
  void *v630; // rax
  void *v631; // rdx
  HANDLE v632; // rax
  _OWORD *v633; // rax
  HANDLE v634; // rax
  _QWORD *v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  void *v638; // r12
  HANDLE v639; // rax
  HANDLE v640; // rax
  HANDLE v641; // rax
  void *v642; // rdi
  HANDLE v643; // rax
  void *v644; // rdi
  HANDLE v645; // rax
  void *v646; // rdi
  HANDLE v647; // rax
  void *v648; // rdi
  HANDLE v649; // rax
  HANDLE v650; // rax
  const void **v651; // r15
  int v652; // ecx
  int v653; // r14d
  unsigned int v654; // eax
  unsigned int v655; // edi
  HANDLE v656; // rax
  _DWORD *v657; // rax
  void *v658; // r12
  LPVOID v659; // rcx
  LPVOID v660; // rcx
  unsigned int v661; // r12d
  HANDLE v662; // rax
  int v663; // edi
  int v664; // eax
  unsigned int v665; // ecx
  int v666; // eax
  unsigned int v667; // r9d
  unsigned int *v668; // rcx
  unsigned int v669; // r15d
  int v670; // r10d
  int v671; // r10d
  LPVOID v672; // rax
  unsigned int *v673; // rcx
  unsigned int v674; // r15d
  int v675; // r9d
  int v676; // r10d
  int v677; // r10d
  __int64 v678; // rax
  int v679; // ecx
  int v680; // r11d
  unsigned int v681; // eax
  unsigned int v682; // edi
  int v683; // r14d
  HANDLE v684; // rax
  unsigned int *v685; // rax
  FARPROC v686; // rax
  int v687; // eax
  unsigned int v688; // edx
  signed int v689; // eax
  _QWORD *v690; // r15
  int v691; // r14d
  SIZE_T v692; // r13
  unsigned int *v693; // rcx
  int *v694; // r10
  SIZE_T v695; // rcx
  int *v696; // r8
  unsigned int v697; // r10d
  unsigned int *v698; // r11
  unsigned int v699; // r9d
  SIZE_T v700; // r12
  unsigned int v701; // r8d
  HANDLE v702; // rax
  _QWORD *v703; // rdi
  HANDLE v704; // rax
  void *v705; // rax
  unsigned int *v706; // rdx
  const void *v707; // r13
  HANDLE v708; // rax
  void *v709; // rax
  SIZE_T v710; // r8
  void *v711; // r13
  HANDLE v712; // rax
  void *v713; // rax
  void *v714; // r12
  HANDLE v715; // rax
  void *v716; // r12
  HANDLE v717; // rax
  void *v718; // r12
  HANDLE v719; // rax
  HANDLE v720; // rax
  void *v721; // rdi
  HANDLE v722; // rax
  void *v723; // rdi
  HANDLE v724; // rax
  void *v725; // rdi
  HANDLE v726; // rax
  HANDLE v727; // rax
  int v728; // r14d
  size_t v729; // r12
  __int64 v730; // rax
  unsigned __int64 v731; // r15
  void *v732; // rax
  int v733; // r10d
  _BYTE *v734; // r13
  unsigned __int8 *v735; // r9
  _BYTE *v736; // r8
  void *v737; // rdx
  int v738; // r12d
  unsigned int v739; // r11d
  int v740; // r10d
  char v741; // di
  int v742; // eax
  unsigned int v743; // r11d
  unsigned int v744; // edi
  int v745; // eax
  int v746; // eax
  int v747; // edi
  unsigned int v748; // r13d
  _BYTE *v749; // rbx
  unsigned __int8 *v750; // r14
  unsigned __int64 v751; // r15
  int v752; // eax
  int v753; // r10d
  int v754; // r9d
  int v755; // r10d
  int v756; // r11d
  int v757; // r9d
  unsigned int v758; // edi
  int v759; // r11d
  unsigned int v760; // edi
  int v761; // r11d
  int v762; // edi
  unsigned int v763; // r11d
  int v764; // edi
  int v765; // r11d
  int v766; // edi
  unsigned int v767; // r11d
  int v768; // edi
  int v769; // r11d
  unsigned int v770; // r8d
  int v771; // r11d
  int v772; // r8d
  int v773; // r11d
  int v774; // r8d
  unsigned int v775; // edx
  int v776; // r8d
  int v777; // edx
  int v778; // r8d
  unsigned int v779; // edx
  int v780; // r8d
  int v781; // ecx
  unsigned __int64 v782; // rcx
  __m128i v783; // xmm1
  __m128i v784; // xmm2
  __m128i v785; // xmm0
  __m128i v786; // xmm0
  __m128i v787; // xmm1
  __m128i v788; // xmm1
  __m128i v789; // xmm1
  __m128i v790; // xmm1
  void *v791; // rdi
  HANDLE v792; // rax
  int v793; // edx
  int v794; // r14d
  __int64 v795; // rdx
  SIZE_T v796; // r12
  int v797; // edx
  unsigned int v798; // r9d
  int v799; // r10d
  void *v800; // rdi
  unsigned int v801; // eax
  void *v802; // r13
  unsigned __int64 v803; // r9
  unsigned __int64 v804; // r11
  int *v805; // r9
  unsigned __int64 v806; // r11
  int v807; // eax
  unsigned __int64 v808; // r9
  unsigned int v809; // r10d
  HANDLE v810; // rax
  LPVOID v811; // rax
  HANDLE v812; // rax
  _QWORD *v813; // r15
  void *v814; // rdi
  HANDLE v815; // rax
  void *v816; // rdi
  HANDLE v817; // rax
  void *v818; // rdi
  HANDLE v819; // rax
  HANDLE v820; // rax
  HANDLE v821; // rax
  HANDLE v822; // rax
  void *v823; // rdi
  HANDLE v824; // rax
  void *v825; // rdi
  HANDLE v826; // rax
  void *v827; // rdi
  HANDLE v828; // rax
  HANDLE v829; // rax
  HANDLE v830; // rax
  unsigned int *v831; // rdi
  int v832; // edx
  unsigned int v833; // r9d
  int v834; // r10d
  int *v835; // rax
  int v836; // r9d
  int v837; // r9d
  _QWORD *v838; // rax
  void *v839; // rdi
  HANDLE v840; // rax
  void *v841; // rdi
  HANDLE v842; // rax
  HANDLE v843; // rax
  HANDLE v844; // rax
  int v845; // eax
  int v846; // eax
  int v847; // eax
  int *v848; // [rsp+28h] [rbp-E0h]
  SIZE_T v850; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v851; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v852; // [rsp+50h] [rbp-B8h] BYREF
  void *v853; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v854; // [rsp+68h] [rbp-A0h] BYREF
  void *v855; // [rsp+70h] [rbp-98h] BYREF
  int v856; // [rsp+78h] [rbp-90h]
  int v857; // [rsp+7Ch] [rbp-8Ch]
  int v858; // [rsp+80h] [rbp-88h]
  int v859; // [rsp+84h] [rbp-84h]
  _QWORD *v860; // [rsp+88h] [rbp-80h] BYREF
  int v861; // [rsp+90h] [rbp-78h]
  unsigned int v862; // [rsp+94h] [rbp-74h]
  _QWORD *v863; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v864; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v865; // [rsp+A8h] [rbp-60h]
  unsigned int v866; // [rsp+ACh] [rbp-5Ch]
  unsigned int dwBytes; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int dwBytes_4; // [rsp+B4h] [rbp-54h] BYREF
  unsigned int v869; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v870; // [rsp+BCh] [rbp-4Ch] BYREF
  __int128 v871; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int *v872; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v873; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v874; // [rsp+DCh] [rbp-2Ch] BYREF
  unsigned int v875; // [rsp+E0h] [rbp-28h] BYREF
  void *i; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v877; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v878; // [rsp+F8h] [rbp-10h]
  LPVOID v879; // [rsp+100h] [rbp-8h] BYREF
  int v880; // [rsp+108h] [rbp+0h]
  _DWORD v881[3]; // [rsp+10Ch] [rbp+4h] BYREF
  LPVOID v882; // [rsp+118h] [rbp+10h] BYREF
  int v883; // [rsp+120h] [rbp+18h]
  int v884; // [rsp+124h] [rbp+1Ch]
  int v885; // [rsp+128h] [rbp+20h]
  LPVOID v886; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v887; // [rsp+138h] [rbp+30h]
  unsigned int v888; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v889; // [rsp+140h] [rbp+38h]
  __int128 v890; // [rsp+148h] [rbp+40h]
  int v891; // [rsp+158h] [rbp+50h] BYREF
  __int64 *v892; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v893; // [rsp+168h] [rbp+60h] BYREF
  void *v894; // [rsp+170h] [rbp+68h] BYREF
  void *v895; // [rsp+178h] [rbp+70h] BYREF
  SIZE_T v896; // [rsp+180h] [rbp+78h] BYREF
  void *v897; // [rsp+188h] [rbp+80h] BYREF
  void *v898; // [rsp+190h] [rbp+88h] BYREF
  int v899; // [rsp+198h] [rbp+90h]
  int v900; // [rsp+19Ch] [rbp+94h]
  unsigned int *v901; // [rsp+1A0h] [rbp+98h] BYREF
  int v902; // [rsp+1A8h] [rbp+A0h]
  unsigned int v903; // [rsp+1ACh] [rbp+A4h]
  unsigned int v904; // [rsp+1B0h] [rbp+A8h]
  unsigned int v905; // [rsp+1B4h] [rbp+ACh]
  _DWORD *v906; // [rsp+1B8h] [rbp+B0h] BYREF
  void *v907; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v908; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD *v909; // [rsp+1D0h] [rbp+C8h] BYREF
  int v910; // [rsp+1D8h] [rbp+D0h]
  int v911; // [rsp+1DCh] [rbp+D4h]
  unsigned int v912; // [rsp+1E0h] [rbp+D8h]
  size_t pcchLength; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD *v914; // [rsp+1F0h] [rbp+E8h] BYREF
  int v915; // [rsp+1F8h] [rbp+F0h]
  unsigned __int64 v916; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v917; // [rsp+208h] [rbp+100h] BYREF
  HLOCAL v918; // [rsp+210h] [rbp+108h] BYREF
  struct IPropertyStore *v919; // [rsp+218h] [rbp+110h]
  __int128 v920; // [rsp+220h] [rbp+118h]
  unsigned int v921; // [rsp+230h] [rbp+128h] BYREF
  int v922; // [rsp+238h] [rbp+130h] BYREF
  int v923; // [rsp+240h] [rbp+138h]
  unsigned int v924; // [rsp+244h] [rbp+13Ch] BYREF
  unsigned int v925; // [rsp+248h] [rbp+140h] BYREF
  void *v926; // [rsp+250h] [rbp+148h]
  int v927; // [rsp+258h] [rbp+150h]
  int v928; // [rsp+260h] [rbp+158h] BYREF
  unsigned int v929; // [rsp+268h] [rbp+160h]
  int v930; // [rsp+270h] [rbp+168h] BYREF
  int v931[2]; // [rsp+278h] [rbp+170h] BYREF
  int v932; // [rsp+280h] [rbp+178h] BYREF
  void *ppv; // [rsp+288h] [rbp+180h] BYREF
  int v934; // [rsp+290h] [rbp+188h]
  void *v935; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v936; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned int v937; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v938; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v939; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v940; // [rsp+2B4h] [rbp+1ACh] BYREF
  __int64 v941; // [rsp+2B8h] [rbp+1B0h] BYREF
  void *v942; // [rsp+2C0h] [rbp+1B8h] BYREF
  LPVOID v943; // [rsp+2C8h] [rbp+1C0h]
  void *v944; // [rsp+2D0h] [rbp+1C8h] BYREF
  LPVOID v945; // [rsp+2D8h] [rbp+1D0h]
  void *v946; // [rsp+2E0h] [rbp+1D8h] BYREF
  void *v947; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v948; // [rsp+2F0h] [rbp+1E8h]
  _RTL_RUN_ONCE *v949; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v950; // [rsp+300h] [rbp+1F8h]
  unsigned int v951; // [rsp+308h] [rbp+200h]
  unsigned int v952; // [rsp+30Ch] [rbp+204h]
  int v953; // [rsp+310h] [rbp+208h]
  int v954; // [rsp+314h] [rbp+20Ch]
  int v955; // [rsp+318h] [rbp+210h]
  int v956; // [rsp+31Ch] [rbp+214h]
  unsigned int v957; // [rsp+320h] [rbp+218h]
  int v958; // [rsp+324h] [rbp+21Ch]
  int v959; // [rsp+328h] [rbp+220h]
  int v960; // [rsp+32Ch] [rbp+224h]
  int v961; // [rsp+330h] [rbp+228h]
  int v962; // [rsp+334h] [rbp+22Ch] BYREF
  int v963; // [rsp+338h] [rbp+230h] BYREF
  int v964; // [rsp+33Ch] [rbp+234h] BYREF
  int v965; // [rsp+340h] [rbp+238h] BYREF
  unsigned int v966; // [rsp+344h] [rbp+23Ch] BYREF
  int v967; // [rsp+348h] [rbp+240h]
  int v968; // [rsp+34Ch] [rbp+244h]
  int v969; // [rsp+350h] [rbp+248h]
  int v970; // [rsp+354h] [rbp+24Ch]
  int v971; // [rsp+358h] [rbp+250h]
  int v972; // [rsp+35Ch] [rbp+254h]
  _DWORD v973[2]; // [rsp+360h] [rbp+258h] BYREF
  int v974; // [rsp+368h] [rbp+260h] BYREF
  int v975; // [rsp+36Ch] [rbp+264h] BYREF
  int v976; // [rsp+370h] [rbp+268h] BYREF
  int v977; // [rsp+374h] [rbp+26Ch] BYREF
  int v978; // [rsp+378h] [rbp+270h] BYREF
  int v979; // [rsp+37Ch] [rbp+274h] BYREF
  int v980; // [rsp+380h] [rbp+278h] BYREF
  int v981; // [rsp+384h] [rbp+27Ch] BYREF
  unsigned int v982; // [rsp+388h] [rbp+280h] BYREF
  unsigned int v983; // [rsp+38Ch] [rbp+284h] BYREF
  unsigned int v984; // [rsp+390h] [rbp+288h] BYREF
  unsigned int v985; // [rsp+394h] [rbp+28Ch] BYREF
  int *v986; // [rsp+398h] [rbp+290h] BYREF
  int *v987; // [rsp+3A0h] [rbp+298h] BYREF
  int *v988; // [rsp+3A8h] [rbp+2A0h] BYREF
  size_t v989; // [rsp+3B0h] [rbp+2A8h] BYREF
  int *v990; // [rsp+3B8h] [rbp+2B0h] BYREF
  int *v991; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned int v992; // [rsp+3C8h] [rbp+2C0h] BYREF
  LPVOID lpMem; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v994; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v995; // [rsp+3DCh] [rbp+2D4h] BYREF
  unsigned int v996; // [rsp+3E0h] [rbp+2D8h] BYREF
  LPVOID v997; // [rsp+3E8h] [rbp+2E0h]
  int v998; // [rsp+3F0h] [rbp+2E8h] BYREF
  unsigned int v999; // [rsp+3F4h] [rbp+2ECh] BYREF
  int v1000; // [rsp+3F8h] [rbp+2F0h] BYREF
  unsigned int v1001; // [rsp+3FCh] [rbp+2F4h] BYREF
  unsigned int v1002; // [rsp+400h] [rbp+2F8h] BYREF
  int v1003; // [rsp+404h] [rbp+2FCh] BYREF
  int v1004; // [rsp+408h] [rbp+300h] BYREF
  int v1005; // [rsp+40Ch] [rbp+304h] BYREF
  int v1006; // [rsp+410h] [rbp+308h]
  int v1007; // [rsp+414h] [rbp+30Ch]
  unsigned __int64 v1008; // [rsp+418h] [rbp+310h]
  size_t Size; // [rsp+420h] [rbp+318h]
  unsigned __int64 v1010; // [rsp+428h] [rbp+320h]
  size_t v1011; // [rsp+430h] [rbp+328h]
  size_t v1012; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1013; // [rsp+440h] [rbp+338h] BYREF
  unsigned __int64 v1014; // [rsp+448h] [rbp+340h]
  size_t v1015; // [rsp+450h] [rbp+348h]
  CCacheShortcut *v1016; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1017; // [rsp+460h] [rbp+358h] BYREF
  int v1018; // [rsp+468h] [rbp+360h]
  void *Src; // [rsp+470h] [rbp+368h]
  void *v1020; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1021; // [rsp+480h] [rbp+378h] BYREF
  __int64 *v1022; // [rsp+488h] [rbp+380h]
  __int64 *v1023; // [rsp+490h] [rbp+388h]
  __int64 v1024; // [rsp+498h] [rbp+390h]
  __int64 *v1025; // [rsp+4A0h] [rbp+398h]
  __int64 v1026; // [rsp+4A8h] [rbp+3A0h]
  unsigned __int64 v1027; // [rsp+4B0h] [rbp+3A8h]
  unsigned __int64 v1028; // [rsp+4B8h] [rbp+3B0h]
  HMODULE phModule; // [rsp+4C0h] [rbp+3B8h] BYREF
  unsigned __int64 v1030; // [rsp+4C8h] [rbp+3C0h]
  int v1031; // [rsp+4D0h] [rbp+3C8h]
  int *v1032; // [rsp+4D8h] [rbp+3D0h]
  _QWORD *v1033; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v1034; // [rsp+4E8h] [rbp+3E0h]
  void *v1035; // [rsp+4F0h] [rbp+3E8h]
  _DWORD *v1036; // [rsp+4F8h] [rbp+3F0h]
  _DWORD *v1037; // [rsp+500h] [rbp+3F8h]
  __int64 v1038; // [rsp+508h] [rbp+400h]
  void *v1039; // [rsp+510h] [rbp+408h]
  void *v1040; // [rsp+518h] [rbp+410h]
  unsigned __int64 v1041; // [rsp+520h] [rbp+418h]
  unsigned __int64 v1042; // [rsp+528h] [rbp+420h]
  __int64 *v1043; // [rsp+530h] [rbp+428h]
  __int64 v1044; // [rsp+538h] [rbp+430h]
  _OWORD *v1045; // [rsp+540h] [rbp+438h]
  __int64 v1046; // [rsp+548h] [rbp+440h]
  LPVOID v1047; // [rsp+550h] [rbp+448h]
  __int64 v1048; // [rsp+558h] [rbp+450h]
  HMODULE hModule; // [rsp+560h] [rbp+458h] BYREF
  unsigned __int64 v1050; // [rsp+568h] [rbp+460h]
  unsigned __int64 v1051; // [rsp+570h] [rbp+468h] BYREF
  unsigned __int64 v1052; // [rsp+578h] [rbp+470h] BYREF
  unsigned int v1053; // [rsp+580h] [rbp+478h]
  _QWORD v1054[2]; // [rsp+588h] [rbp+480h] BYREF
  unsigned int v1055; // [rsp+598h] [rbp+490h]
  unsigned int v1056; // [rsp+59Ch] [rbp+494h]
  int v1057; // [rsp+5A0h] [rbp+498h]
  _QWORD v1058[2]; // [rsp+5A8h] [rbp+4A0h] BYREF
  unsigned int v1059; // [rsp+5B8h] [rbp+4B0h]
  unsigned int v1060; // [rsp+5BCh] [rbp+4B4h]
  int v1061; // [rsp+5C0h] [rbp+4B8h]
  __int16 v1062; // [rsp+5C8h] [rbp+4C0h] BYREF
  int v1063; // [rsp+5D0h] [rbp+4C8h]
  LPITEMIDLIST v1064; // [rsp+5D8h] [rbp+4D0h]
  int *v1065; // [rsp+5E0h] [rbp+4D8h]
  CLSID clsid; // [rsp+5E8h] [rbp+4E0h] BYREF
  _DWORD *v1067; // [rsp+600h] [rbp+4F8h] BYREF
  void *v1068; // [rsp+610h] [rbp+508h] BYREF
  void *v1069; // [rsp+620h] [rbp+518h] BYREF
  unsigned __int64 *v1070; // [rsp+630h] [rbp+528h] BYREF
  void *v1071; // [rsp+640h] [rbp+538h] BYREF
  _DWORD *v1072; // [rsp+650h] [rbp+548h] BYREF
  int *v1073; // [rsp+660h] [rbp+558h] BYREF
  int *v1074; // [rsp+670h] [rbp+568h] BYREF
  void *v1075; // [rsp+680h] [rbp+578h] BYREF
  void *v1076; // [rsp+690h] [rbp+588h] BYREF
  unsigned __int64 *v1077; // [rsp+6A0h] [rbp+598h] BYREF
  __int16 v1078; // [rsp+6A8h] [rbp+5A0h] BYREF
  __int64 v1079; // [rsp+6B0h] [rbp+5A8h]
  __int16 v1080; // [rsp+6C0h] [rbp+5B8h] BYREF
  int v1081; // [rsp+6C8h] [rbp+5C0h]
  __int16 v1082; // [rsp+6D8h] [rbp+5D0h] BYREF
  int v1083; // [rsp+6E0h] [rbp+5D8h]
  __int16 v1084; // [rsp+6F0h] [rbp+5E8h] BYREF
  int v1085; // [rsp+6F8h] [rbp+5F0h]
  __int16 v1086; // [rsp+708h] [rbp+600h] BYREF
  char *v1087; // [rsp+710h] [rbp+608h]
  __int16 v1088; // [rsp+720h] [rbp+618h] BYREF
  char *v1089; // [rsp+728h] [rbp+620h]
  __int16 v1090; // [rsp+738h] [rbp+630h] BYREF
  char *v1091; // [rsp+740h] [rbp+638h]
  __int16 v1092; // [rsp+750h] [rbp+648h] BYREF
  char *v1093; // [rsp+758h] [rbp+650h]
  __int16 v1094; // [rsp+768h] [rbp+660h] BYREF
  char *v1095; // [rsp+770h] [rbp+668h]
  __int16 v1096; // [rsp+780h] [rbp+678h] BYREF
  int v1097; // [rsp+788h] [rbp+680h]
  __int16 v1098; // [rsp+798h] [rbp+690h] BYREF
  char *v1099; // [rsp+7A0h] [rbp+698h]
  __int16 v1100; // [rsp+7B0h] [rbp+6A8h] BYREF
  __int64 v1101; // [rsp+7B8h] [rbp+6B0h]
  __int16 v1102; // [rsp+7C8h] [rbp+6C0h] BYREF
  WCHAR *v1103; // [rsp+7D0h] [rbp+6C8h]
  __int16 v1104; // [rsp+7E0h] [rbp+6D8h] BYREF
  int v1105; // [rsp+7E8h] [rbp+6E0h]
  __int16 v1106; // [rsp+7F8h] [rbp+6F0h] BYREF
  char *v1107; // [rsp+800h] [rbp+6F8h]
  __int16 v1108; // [rsp+810h] [rbp+708h] BYREF
  int v1109; // [rsp+818h] [rbp+710h]
  __int16 v1110; // [rsp+828h] [rbp+720h] BYREF
  BOOL v1111; // [rsp+830h] [rbp+728h]
  __int16 v1112; // [rsp+840h] [rbp+738h] BYREF
  char *v1113; // [rsp+848h] [rbp+740h]
  __int16 v1114; // [rsp+858h] [rbp+750h] BYREF
  char *v1115; // [rsp+860h] [rbp+758h]
  __int16 v1116; // [rsp+870h] [rbp+768h] BYREF
  char *v1117; // [rsp+878h] [rbp+770h]
  __int16 v1118; // [rsp+888h] [rbp+780h] BYREF
  char *v1119; // [rsp+890h] [rbp+788h]
  __int16 v1120; // [rsp+8A0h] [rbp+798h] BYREF
  char *v1121; // [rsp+8A8h] [rbp+7A0h]
  _QWORD *v1122; // [rsp+8B8h] [rbp+7B0h]
  __int64 v1123; // [rsp+8C0h] [rbp+7B8h]
  LPVOID Context; // [rsp+8C8h] [rbp+7C0h] BYREF
  unsigned int v1125; // [rsp+8D0h] [rbp+7C8h]
  void *v1126; // [rsp+8D8h] [rbp+7D0h] BYREF
  BOOL fPending; // [rsp+8E0h] [rbp+7D8h] BYREF
  __int64 v1128; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int64 v1129; // [rsp+8F0h] [rbp+7E8h]
  __int64 v1130; // [rsp+8F8h] [rbp+7F0h]
  int v1131; // [rsp+908h] [rbp+800h] BYREF
  const char *v1132; // [rsp+910h] [rbp+808h]
  void *Block; // [rsp+918h] [rbp+810h]
  char v1134; // [rsp+920h] [rbp+818h]
  _QWORD v1135[2]; // [rsp+928h] [rbp+820h] BYREF
  __int64 v1136; // [rsp+938h] [rbp+830h]
  DWORD v1137; // [rsp+940h] [rbp+838h]
  int *v1138; // [rsp+948h] [rbp+840h]
  WCHAR pszPath[264]; // [rsp+958h] [rbp+850h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+BB0h] [rbp+AA8h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  v919 = a3;
  v1016 = this;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v949 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    v950 = 0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v949);
  }
  v6 = wil::details::g_pThreadFailureCallbacks;
  v1132 = "ARCShortcut_PopulatePropertyStore";
  v1135[1] = Context;
  v1138 = &v1131;
  v1134 = 0;
  v1131 = 0;
  Block = 0LL;
  v1135[0] = 0LL;
  v1136 = 0LL;
  v1137 = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_605;
  CurrentThreadId = GetCurrentThreadId();
  v8 = CurrentThreadId % 0xAuLL;
  v9 = *(_QWORD *)(v6 + 8 * v8);
  v10 = (signed __int64 *)(v6 + 8 * v8);
  if ( !v9 )
  {
LABEL_601:
    ProcessHeap = GetProcessHeap();
    v441 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v9 = (signed __int64)v441;
    if ( v441 )
    {
      *(_QWORD *)v441 = 0LL;
      v441[2] = CurrentThreadId;
      *((_QWORD *)v441 + 2) = 0LL;
      _m_prefetchw(v10);
      do
      {
        v442 = *v10;
        *(_QWORD *)(v9 + 16) = *v10;
      }
      while ( v442 != _InterlockedCompareExchange64(v10, v9, v442) );
      goto LABEL_8;
    }
LABEL_605:
    v9 = 0LL;
    goto LABEL_8;
  }
  while ( *(_DWORD *)(v9 + 8) != CurrentThreadId )
  {
    v9 = *(_QWORD *)(v9 + 16);
    if ( !v9 )
      goto LABEL_601;
  }
LABEL_8:
  v1135[0] = v9;
  if ( v9 )
  {
    v1136 = *(_QWORD *)v9;
    *(_QWORD *)v9 = v1135;
    v1137 = GetCurrentThreadId();
  }
  v11 = *((_DWORD *)v5 + 5);
  if ( v11 == -1 )
    goto LABEL_33;
  v12 = &v4[v11];
  if ( !v12 )
    goto LABEL_33;
  v13 = *((_DWORD *)v12 + 2);
  v1080 = 19;
  v1081 = v13;
  v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v3->lpVtbl->SetValue)(
          v3,
          &PKEY_Tile_Flags,
          &v1080);
  v15 = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DC,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v14);
  if ( v15 < 0 )
    goto LABEL_627;
  v16 = *((_DWORD *)v12 + 3);
  v1082 = 19;
  v1083 = v16;
  v17 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, __int16 *))v3->lpVtbl->SetValue)(
          v3,
          &PKEY_Tile_Foreground,
          &v1082);
  v15 = v17;
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DF,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v17);
  if ( v15 < 0 )
    goto LABEL_627;
  v18 = *((_DWORD *)v12 + 4);
  v1084 = 19;
  v1085 = v18;
  v19 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, __int16 *))v3->lpVtbl->SetValue)(
          v3,
          &PKEY_Tile_Background,
          &v1084);
  v15 = v19;
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E4,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v19);
  if ( v15 < 0 )
    goto LABEL_627;
  v20 = *((unsigned int *)v12 + 5);
  if ( (_DWORD)v20 == -1 || !&v4[v20] )
  {
    v15 = 0;
  }
  else
  {
    v1087 = &v4[v20];
    v1086 = 31;
    v443 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v3->lpVtbl->SetValue)(
             v3,
             &PKEY_Tile_LongDisplayName,
             &v1086);
    v15 = v443;
    if ( v443 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x157,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v443);
    if ( v15 >= 0 )
      goto LABEL_24;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E9,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v15);
  }
  if ( v15 < 0 )
  {
LABEL_627:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_554;
  }
LABEL_24:
  v21 = *((unsigned int *)v12 + 6);
  if ( (_DWORD)v21 == -1 || !&v4[v21] )
  {
    v15 = 0;
  }
  else
  {
    v1089 = &v4[v21];
    v1088 = 31;
    v444 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
             v3,
             &PKEY_Tile_SmallLogoPath,
             &v1088);
    v15 = v444;
    if ( v444 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x157,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v444);
    if ( v15 >= 0 )
      goto LABEL_27;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F5,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v15);
  }
  if ( v15 < 0 )
    goto LABEL_626;
LABEL_27:
  v22 = *((unsigned int *)v12 + 7);
  if ( (_DWORD)v22 == -1 || !&v4[v22] )
  {
    v15 = 0;
  }
  else
  {
    v1091 = &v4[v22];
    v1090 = 31;
    v445 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
             v3,
             &PKEY_Tile_Square150x150LogoPath,
             &v1090);
    v15 = v445;
    if ( v445 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x157,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v445);
    if ( v15 >= 0 )
      goto LABEL_30;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F9,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v15);
  }
  if ( v15 < 0 )
  {
LABEL_626:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EE,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_627;
  }
LABEL_30:
  v23 = *((unsigned int *)v12 + 8);
  if ( (_DWORD)v23 == -1 || !&v4[v23] )
  {
    v15 = 0;
    goto LABEL_32;
  }
  v1093 = &v4[v23];
  v1092 = 31;
  v446 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
           v3,
           &PKEY_Tile_Square70x70LogoPath,
           &v1092);
  v15 = v446;
  if ( v446 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v446);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1FE,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v15);
LABEL_32:
    if ( v15 >= 0 )
      goto LABEL_33;
    goto LABEL_626;
  }
LABEL_33:
  v24 = *((unsigned int *)v5 + 3);
  if ( (_DWORD)v24 == -1 )
    v25 = 0LL;
  else
    v25 = (const ITEMIDLIST *)&v4[v24];
  v26 = *((unsigned int *)v5 + 2);
  if ( (_DWORD)v26 == -1 )
    v27 = 0LL;
  else
    v27 = &v4[v26];
  v28 = *((_DWORD *)v27 + 2);
  if ( v28 == -1 || (v29 = &v4[v28]) == 0LL )
  {
    if ( !v25 )
      goto LABEL_1277;
    v447 = v25;
    goto LABEL_632;
  }
  if ( !v25 )
  {
    v447 = (const ITEMIDLIST *)&v4[v28];
LABEL_632:
    v38 = ILClone(v447);
    goto LABEL_49;
  }
  v30 = &v4[v28];
  v31 = 2;
  do
  {
    v32 = *(_WORD *)v30;
    if ( !*(_WORD *)v30 )
      break;
    v31 += v32;
    v30 += v32;
  }
  while ( v30 );
  v33 = (unsigned int)(v31 - 2);
  v34 = v25;
  v35 = 2;
  do
  {
    cb = v34->mkid.cb;
    if ( !v34->mkid.cb )
      break;
    v35 += cb;
    v34 = (const ITEMIDLIST *)((char *)v34 + cb);
  }
  while ( v34 );
  v37 = (ITEMIDLIST *)CoTaskMemAlloc(v35 + (unsigned int)v33);
  v38 = v37;
  if ( v37 )
  {
    memset_0(v37, 0, v35 + (unsigned int)v33);
    memcpy_0(v38, v29, (unsigned int)v33);
    memcpy_0((char *)v38 + v33, v25, v35);
  }
  v3 = v919;
  v5 = v1016;
LABEL_49:
  if ( !v38 )
  {
LABEL_1277:
    v15 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_554;
  }
  v1064 = v38;
  p_cb = &v38->mkid.cb;
  v40 = 2;
  do
  {
    v41 = *p_cb;
    if ( !*p_cb )
      break;
    v40 += v41;
    p_cb = (_WORD *)((char *)p_cb + v41);
  }
  while ( p_cb );
  v1063 = v40;
  v1062 = 4113;
  v42 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v3->lpVtbl->SetValue)(
          v3,
          &PKEY_AppUserModel_BestShortcut,
          &v1062);
  v15 = v42;
  if ( v42 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16C,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v42);
  CoTaskMemFree(v38);
  if ( v15 < 0 )
    goto LABEL_554;
  v43 = *((unsigned int *)v5 + 11);
  if ( (_DWORD)v43 == -1 || (v44 = &v4[v43]) == 0LL )
  {
    v15 = 0;
  }
  else
  {
    v1095 = v44;
    v1094 = 31;
    v45 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
            v3,
            &PKEY_AppUserModel_ID,
            &v1094);
    v15 = v45;
    if ( v45 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x157,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v45);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v15);
  }
  if ( v15 < 0 )
    goto LABEL_554;
  v1097 = 0;
  v1096 = 19;
  v46 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v3->lpVtbl->SetValue)(
          v3,
          &PKEY_AppUserModel_HostEnvironment,
          &v1096);
  v15 = v46;
  if ( v46 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x178,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v46);
  if ( v15 < 0 )
    goto LABEL_554;
  v47 = *((_DWORD *)v5 + 13);
  if ( v47 != -1 )
  {
    v48 = (const WCHAR *)&v4[v47];
    if ( v48 )
    {
      v1099 = &v4[v47];
      v1098 = 31;
      v49 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
              v3,
              &PKEY_Link_TargetParsingPath,
              &v1098);
      v15 = v49;
      if ( v49 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x180,
          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v49);
      if ( v15 < 0 )
        goto LABEL_554;
      v50 = -1LL;
      do
        ++v50;
      while ( v48[v50] );
      if ( v50 < 2 || CompareStringOrdinal(v48, 2, L"::", -1, 1) != 2 )
      {
        FileNameW = PathFindFileNameW(v48);
        v52 = 260LL;
        v53 = pszPath;
        v15 = 0;
        v54 = (char *)FileNameW - (char *)pszPath;
        while ( v52 != -2147483386 )
        {
          v55 = *(WCHAR *)((char *)v53 + v54);
          if ( !v55 )
            break;
          *v53++ = v55;
          if ( !--v52 )
          {
            --v53;
            v15 = -2147024774;
            break;
          }
        }
        *v53 = 0;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x193,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_554;
        }
        ExtensionW = PathFindExtensionW(pszPath);
        if ( ExtensionW && *ExtensionW )
          PathRemoveExtensionW(pszPath);
        v1102 = 31;
        v1103 = pszPath;
        v57 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
                v3,
                &PKEY_Keywords,
                &v1102);
        v15 = v57;
        if ( v57 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19C,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v57);
        if ( v15 < 0 )
          goto LABEL_554;
        v885 = 0;
        v58 = PathFindFileNameW(v48);
        v59 = PathFindExtensionW(v58);
        v949 = (_RTL_RUN_ONCE *)v59;
        v60 = v59;
        if ( (!v59 || !*v59 || StrCmpICW(v59, L".exe")) && StrCmpICW(v60, L".msc") )
        {
          v416 = 0;
          goto LABEL_518;
        }
        ppv = 0LL;
        v61 = 0;
        clsid = CLSID_QueryAssociations;
        if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
        {
          LODWORD(v848) = 0;
          if ( (*(int (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 v60,
                 0LL) >= 0 )
          {
            v941 = 0LL;
            *(_QWORD *)v931 = 0LL;
            v61 = 0;
            if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                   ppv,
                   &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                   &v941) >= 0 )
            {
              v848 = v931;
              if ( (*(int (__fastcall **)(__int64, __int64, const WCHAR *, GUID *))(*(_QWORD *)v941 + 64LL))(
                     v941,
                     35651598LL,
                     L"runas",
                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502) >= 0 )
                v61 = 1;
            }
            v62 = *(_QWORD *)v931;
            if ( *(_QWORD *)v931 )
            {
              *(_QWORD *)v931 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
            }
            v63 = v941;
            if ( v941 )
            {
              v941 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
            }
          }
        }
        v64 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v64 + 16LL))(v64);
        }
        if ( v61 )
          v885 = 1;
        if ( (unsigned int)SHWindowsPolicy(&POLID_ShowRunAsDifferentUserInStart) )
        {
LABEL_1259:
          v423 = !IsVerbRegistered(v60, L"runasuser");
          v416 = v885;
          if ( !v423 )
            v416 = v885 | 2;
          goto LABEL_518;
        }
        v926 = 0LL;
        v934 = 0;
        v915 = 0;
        v927 = 0;
        v937 = 0;
        v65 = LocalAlloc(0x40u, 4uLL);
        v895 = v65;
        v66 = v65;
        if ( !v65 )
        {
          v66 = v926;
          v78 = -2147024882;
          goto LABEL_1255;
        }
        v67 = v65;
        v918 = v65;
        v917 = 0LL;
        v852 = 0uLL;
        v68 = 0LL;
        v890 = 0uLL;
        Src = &unk_1806BB0A0;
        v923 = 0;
        v883 = 0;
        Size = 160LL;
        v69 = GetProcessHeap();
        v70 = HeapAlloc(v69, 8u, 0xA0uLL);
        v71 = v70;
        if ( v70 )
        {
          memcpy_0(v70, Src, Size);
          v72 = (unsigned int)Size;
          v851 = v71;
          v1020 = &unk_1806BB090;
          v1015 = 8LL;
          v73 = GetProcessHeap();
          v74 = HeapAlloc(v73, 8u, 8uLL);
          v898 = v74;
          v75 = v74;
          if ( v74 )
          {
            memcpy_0(v74, v1020, v1015);
            v76 = v1015;
            v917 = v75;
            v1010 = __rdtsc();
            dwBytes = 0;
            v77 = RtlUIntAdd(4u, 4, &v975);
            v78 = v77;
            if ( v77 < 0 )
            {
              v79 = v880;
            }
            else
            {
              v79 = v975;
              v880 = v975;
            }
            if ( v77 < 0 )
              goto LABEL_586;
            v80 = RtlUIntAdd(0, v79, &dwBytes);
            v78 = v80 | 0x10000000;
            if ( v80 < 0 )
              goto LABEL_586;
            v78 = RtlUIntAdd(4u, v72, &v976);
            if ( v78 < 0 )
              goto LABEL_586;
            v880 = v976;
            v81 = RtlUIntAdd(dwBytes, v976, &dwBytes);
            v78 = v81 | 0x10000000;
            if ( v81 < 0 )
              goto LABEL_586;
            v78 = RtlUIntAdd(4u, v76, &v977);
            if ( v78 < 0 )
              goto LABEL_586;
            v880 = v977;
            v82 = RtlUIntAdd(dwBytes, v977, &dwBytes);
            v78 = v82 | 0x10000000;
            if ( v82 < 0 )
              goto LABEL_586;
            v78 = RtlUIntAdd(4u, 8, &v978);
            if ( v78 < 0 )
              goto LABEL_586;
            v880 = v978;
            v83 = RtlUIntAdd(dwBytes, v978, &dwBytes);
            v78 = v83 | 0x10000000;
            if ( v83 < 0 )
              goto LABEL_586;
            if ( StringCchLengthW(L"explorer-AlwaysShowRunAsDifferentUser", v84, &pcchLength) < 0 )
            {
              v78 = -1073741762;
              goto LABEL_586;
            }
            v78 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v979);
            if ( v78 < 0 )
              goto LABEL_586;
            v880 = v979;
            v85 = RtlUIntAdd(dwBytes, v979, &dwBytes);
            v78 = v85 | 0x10000000;
            if ( v85 < 0 )
              goto LABEL_586;
            v78 = RtlUIntAdd(4u, 4, &v980);
            if ( v78 < 0 )
              goto LABEL_586;
            v880 = v980;
            v86 = RtlUIntAdd(dwBytes, v980, &dwBytes);
            v78 = v86 | 0x10000000;
            if ( v86 < 0 )
              goto LABEL_586;
            v78 = RtlUIntAdd(4u, 4, &v981);
            if ( v78 < 0 )
              goto LABEL_586;
            v880 = v981;
            v87 = RtlUIntAdd(dwBytes, v981, &dwBytes);
            v78 = v87 | 0x10000000;
            if ( v87 < 0 )
              goto LABEL_586;
            DWORD1(v852) = dwBytes;
            v88 = dwBytes;
            v89 = GetProcessHeap();
            v90 = HeapAlloc(v89, 8u, v88);
            v92 = v90;
            if ( !v90 )
            {
              v78 = -1073741801;
              v68 = v71;
              goto LABEL_494;
            }
            v93 = 0LL;
            *((_QWORD *)&v852 + 1) = v90;
            v94 = 0;
            LODWORD(v852) = 0;
            v932 = 0;
            if ( &v932 )
            {
              v78 = RtlULongLongAdd((unsigned __int64)v90, 4LL, &v1067);
              if ( v78 >= 0 )
              {
                if ( v92 + 2 > (_DWORD *)((char *)v92 + DWORD1(v852)) )
                {
                  v78 = -1073741789;
                  v68 = v71;
                  goto LABEL_494;
                }
                v95 = v1067;
                *v92 = v91;
                *v95 = v932;
                v94 = v852 + 1;
                LODWORD(v852) = v852 + 1;
              }
            }
            else
            {
              v78 = -1073741811;
            }
            if ( v78 < 0 )
              goto LABEL_586;
            if ( (_DWORD)v72 )
            {
              if ( *((_QWORD *)&v852 + 1) == v93 )
              {
                v448 = RtlUIntAdd(4u, v72, &v982);
                v91 = v912;
                v78 = v448;
                if ( v448 >= 0 )
                  v91 = v982;
                v912 = v91;
                if ( v448 >= 0 )
                {
                  v449 = RtlUIntAdd(DWORD1(v852), v91, (_DWORD *)&v852 + 1);
                  v94 = v852;
                  v78 = v449;
                  if ( v449 >= 0 )
                  {
                    v94 = v852 + 1;
                    LODWORD(v852) = v852 + 1;
                    goto LABEL_141;
                  }
                }
              }
              else
              {
                v96 = (int *)*((_QWORD *)&v852 + 1);
                v97 = v93;
                v986 = (int *)*((_QWORD *)&v852 + 1);
                if ( v94 )
                {
                  while ( 1 )
                  {
                    v78 = RtlUIntAdd(4u, *v96, &v983);
                    if ( v78 < 0 )
                      break;
                    v912 = v983;
                    v78 = RtlULongLongAdd(v98, v983, &v986);
                    if ( v78 < 0 )
                      break;
                    v96 = v986;
                    if ( ++v97 >= v94 )
                      goto LABEL_136;
                  }
                }
                else
                {
LABEL_136:
                  v78 = RtlULongLongAdd((unsigned __int64)v96, 4LL, &v1068);
                  if ( v78 >= 0 )
                  {
                    if ( (unsigned __int64)v99 + v72 + 4 > *((_QWORD *)&v852 + 1) + (unsigned __int64)DWORD1(v852) )
                    {
                      v78 = -1073741789;
                      v68 = v71;
                      goto LABEL_494;
                    }
                    v100 = v1068;
                    *v99 = v72;
                    memcpy_0(v100, v71, v72);
                    v94 = v852 + 1;
                    LODWORD(v852) = v852 + 1;
                  }
                }
              }
            }
            else
            {
              v78 = -1073741811;
            }
            if ( v78 < 0 )
              goto LABEL_586;
            v101 = 0;
LABEL_141:
            if ( v76 )
            {
              if ( *((_QWORD *)&v852 + 1) )
              {
                v102 = (int *)*((_QWORD *)&v852 + 1);
                v103 = v101;
                v987 = (int *)*((_QWORD *)&v852 + 1);
                if ( v94 )
                {
                  while ( 1 )
                  {
                    v78 = RtlUIntAdd(4u, *v102, &v985);
                    if ( v78 < 0 )
                      break;
                    v904 = v985;
                    v78 = RtlULongLongAdd(v104, v985, &v987);
                    if ( v78 < 0 )
                      break;
                    v102 = v987;
                    if ( ++v103 >= v94 )
                      goto LABEL_147;
                  }
                }
                else
                {
LABEL_147:
                  v78 = RtlULongLongAdd((unsigned __int64)v102, 4LL, &v1069);
                  if ( v78 >= 0 )
                  {
                    if ( (unsigned __int64)v105 + v76 + 4 > *((_QWORD *)&v852 + 1) + (unsigned __int64)DWORD1(v852) )
                    {
                      v78 = -1073741789;
                      v68 = v71;
                      goto LABEL_494;
                    }
                    v106 = v898;
                    v107 = v1069;
                    *v105 = v76;
                    memcpy_0(v107, v106, v76);
                    v94 = v852 + 1;
                    LODWORD(v852) = v852 + 1;
                  }
                }
              }
              else
              {
                v450 = RtlUIntAdd(4u, v76, &v984);
                v91 = v904;
                v78 = v450;
                if ( v450 >= 0 )
                  v91 = v984;
                v904 = v91;
                if ( v450 >= 0 )
                {
                  v451 = RtlUIntAdd(DWORD1(v852), v91, (_DWORD *)&v852 + 1);
                  v94 = v852;
                  v78 = v451;
                  if ( v451 >= 0 )
                  {
                    v94 = v852 + 1;
                    LODWORD(v852) = v852 + 1;
LABEL_151:
                    v1017 = v1010;
                    if ( &v1017 )
                    {
                      if ( *((_QWORD *)&v852 + 1) )
                      {
                        v108 = (int *)*((_QWORD *)&v852 + 1);
                        v988 = (int *)*((_QWORD *)&v852 + 1);
                        v109 = 0;
                        if ( v94 )
                        {
                          while ( 1 )
                          {
                            v78 = RtlUIntAdd(4u, *v108, &v994);
                            if ( v78 < 0 )
                              break;
                            v903 = v994;
                            v78 = RtlULongLongAdd(v110, v994, &v988);
                            if ( v78 < 0 )
                              break;
                            v108 = v988;
                            if ( ++v109 >= v111 )
                              goto LABEL_157;
                          }
                        }
                        else
                        {
LABEL_157:
                          v78 = RtlULongLongAdd((unsigned __int64)v108, 4LL, &v1070);
                          if ( v78 >= 0 )
                          {
                            if ( (unsigned __int64)(v112 + 3) > *((_QWORD *)&v852 + 1) + (unsigned __int64)DWORD1(v852) )
                            {
                              v78 = -1073741789;
                              v68 = v71;
                              goto LABEL_494;
                            }
                            v113 = v1070;
                            *v112 = 8;
                            *v113 = v1017;
                            LODWORD(v852) = v852 + 1;
                          }
                        }
                      }
                      else
                      {
                        v452 = RtlUIntAdd(4u, 8, &v992);
                        v91 = v903;
                        v78 = v452;
                        if ( v452 >= 0 )
                          v91 = v992;
                        v903 = v91;
                        if ( v452 >= 0 )
                        {
                          v78 = RtlUIntAdd(DWORD1(v852), v91, (_DWORD *)&v852 + 1);
                          if ( v78 >= 0 )
                          {
                            LODWORD(v852) = v852 + 1;
LABEL_161:
                            if ( StringCchLengthW(L"explorer-AlwaysShowRunAsDifferentUser", v91, &v989) < 0 )
                            {
                              v78 = -1073741762;
                              goto LABEL_493;
                            }
                            v78 = RtlULongLongAdd(v989, 1LL, &v989);
                            if ( v78 < 0 )
                            {
LABEL_173:
                              if ( v78 < 0 )
                                goto LABEL_493;
                              v930 = v915;
                              if ( &v930 )
                              {
                                if ( *((_QWORD *)&v852 + 1) )
                                {
                                  v121 = (int *)*((_QWORD *)&v852 + 1);
                                  v122 = 0;
                                  v991 = (int *)*((_QWORD *)&v852 + 1);
                                  if ( v114 )
                                  {
                                    while ( 1 )
                                    {
                                      v78 = RtlUIntAdd(4u, *v121, &v999);
                                      if ( v78 < 0 )
                                        break;
                                      v900 = v999;
                                      v78 = RtlULongLongAdd(v123, v999, &v991);
                                      if ( v78 < 0 )
                                        break;
                                      v121 = v991;
                                      if ( ++v122 >= v114 )
                                        goto LABEL_180;
                                    }
                                  }
                                  else
                                  {
LABEL_180:
                                    v78 = RtlULongLongAdd((unsigned __int64)v121, 4LL, &v1072);
                                    if ( v78 >= 0 )
                                    {
                                      if ( (unsigned __int64)(v125 + 2) > *((_QWORD *)&v852 + 1)
                                                                        + (unsigned __int64)DWORD1(v852) )
                                        goto LABEL_824;
                                      v126 = v1072;
                                      *v125 = v124;
                                      *v126 = v930;
                                      v114 = v852 + 1;
                                      LODWORD(v852) = v852 + 1;
                                    }
                                  }
                                }
                                else
                                {
                                  v456 = RtlUIntAdd(4u, 4, &v998);
                                  v457 = v900;
                                  v78 = v456;
                                  if ( v456 >= 0 )
                                    v457 = v998;
                                  v900 = v457;
                                  if ( v456 >= 0 )
                                  {
                                    v458 = RtlUIntAdd(DWORD1(v852), v457, (_DWORD *)&v852 + 1);
                                    v114 = v852;
                                    v78 = v458;
                                    if ( v458 >= 0 )
                                    {
                                      v114 = v852 + 1;
                                      LODWORD(v852) = v852 + 1;
                                      goto LABEL_184;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                v78 = -1073741811;
                              }
                              if ( v78 < 0 )
                                goto LABEL_493;
LABEL_184:
                              v928 = 4;
                              if ( &v928 )
                              {
                                if ( *((_QWORD *)&v852 + 1) )
                                {
                                  v127 = (int *)*((_QWORD *)&v852 + 1);
                                  v128 = 0;
                                  v897 = (void *)*((_QWORD *)&v852 + 1);
                                  if ( v114 )
                                  {
                                    while ( 1 )
                                    {
                                      v78 = RtlUIntAdd(4u, *v127, &v1001);
                                      if ( v78 < 0 )
                                        break;
                                      v899 = v1001;
                                      v78 = RtlULongLongAdd(v129, v1001, &v897);
                                      if ( v78 < 0 )
                                        break;
                                      v127 = (int *)v897;
                                      if ( ++v128 >= v130 )
                                        goto LABEL_190;
                                    }
                                  }
                                  else
                                  {
LABEL_190:
                                    v78 = RtlULongLongAdd((unsigned __int64)v127, 4LL, &v1073);
                                    if ( v78 >= 0 )
                                    {
                                      if ( (unsigned __int64)(v132 + 2) > *((_QWORD *)&v852 + 1)
                                                                        + (unsigned __int64)DWORD1(v852) )
                                        goto LABEL_824;
                                      v133 = v1073;
                                      *v132 = v131;
                                      *v133 = v928;
                                      LODWORD(v852) = v852 + 1;
                                    }
                                  }
                                }
                                else
                                {
                                  v459 = RtlUIntAdd(4u, 4, &v1000);
                                  v460 = v899;
                                  v78 = v459;
                                  if ( v459 >= 0 )
                                    v460 = v1000;
                                  v899 = v460;
                                  if ( v459 >= 0 )
                                  {
                                    v78 = RtlUIntAdd(DWORD1(v852), v460, (_DWORD *)&v852 + 1);
                                    if ( v78 >= 0 )
                                    {
                                      LODWORD(v852) = v852 + 1;
                                      goto LABEL_194;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                v78 = -1073741811;
                              }
                              if ( v78 < 0 )
                                goto LABEL_493;
LABEL_194:
                              v134 = RtlUIntAdd(4u, 4, &v1002);
                              v78 = v134;
                              if ( v134 < 0 )
                              {
                                v136 = v884;
                              }
                              else
                              {
                                v136 = v1002;
                                v884 = v1002;
                              }
                              if ( v134 < 0 )
                                goto LABEL_588;
                              v875 = v136;
                              v78 = RtlUIntAdd(v135, 8, &v1003);
                              if ( v78 < 0 )
                                goto LABEL_588;
                              v884 = v1003;
                              v78 = RtlUIntAdd(v137, v1003, &v875);
                              if ( v78 < 0 )
                                goto LABEL_588;
                              v78 = RtlUIntAdd(4u, 4, &v1004);
                              if ( v78 < 0 )
                                goto LABEL_588;
                              v884 = v1004;
                              v78 = RtlUIntAdd(v875, v1004, &v875);
                              if ( v78 < 0 )
                                goto LABEL_588;
                              v78 = RtlUIntAdd(4u, 4, &v1005);
                              if ( v78 < 0 )
                                goto LABEL_588;
                              v884 = v1005;
                              v78 = RtlUIntAdd(v875, v1005, &v875);
                              if ( v78 < 0
                                || (v78 = RtlUIntAdd(4u, 4, &v860), v78 < 0)
                                || (v884 = (int)v860, v78 = RtlUIntAdd(v875, (int)v860, &v875), v78 < 0)
                                || (v78 = RtlUIntAdd(4u, 4, &v853), v78 < 0)
                                || (v884 = (int)v853, v78 = RtlUIntAdd(v875, (int)v853, &v875), v78 < 0) )
                              {
LABEL_588:
                                v138 = v1125;
                              }
                              else
                              {
                                v138 = v875;
                              }
                              dwBytes_4 = v138;
                              if ( v78 < 0 )
                                goto LABEL_493;
                              v139 = 0LL;
                              v886 = 0LL;
                              v140 = 0;
                              v945 = 0LL;
                              v141 = 0;
                              v869 = 0;
                              v142 = 0LL;
                              v882 = 0LL;
                              memset(v881, 0, sizeof(v881));
                              v860 = 0LL;
                              v877 = 0LL;
                              v887 = 0;
                              v1008 = __rdtsc();
                              v893 = 8;
                              v143 = RtlUIntAdd(8u, SDWORD1(v852), &v893);
                              if ( v143 >= 0 )
                              {
                                v145 = (v893 + 7) & 0xFFFFFFF8;
                                if ( v145 >= v893 )
                                {
                                  v893 = (v893 + 7) & 0xFFFFFFF8;
                                  v146 = v145;
                                  v147 = GetProcessHeap();
                                  v148 = (unsigned __int8 *)HeapAlloc(v147, 8u, v146);
                                  v139 = v148;
                                  if ( v148 )
                                  {
                                    v942 = v148;
                                    *(_DWORD *)v148 = v852;
                                    v143 = RtlULongLongAdd((unsigned __int64)v148, 4LL, &v942);
                                    if ( v143 >= 0 )
                                    {
                                      v150 = v942;
                                      *(_DWORD *)v942 = DWORD1(v852);
                                      v143 = RtlULongLongAdd((unsigned __int64)v150, v149, &v942);
                                      if ( v143 >= 0 )
                                      {
                                        *(_QWORD *)&v139[v893 - 8] = v1008;
                                        memcpy_0(v942, *((const void **)&v852 + 1), DWORD1(v852));
                                        v140 = v893;
                                        v886 = v139;
LABEL_215:
                                        v144 = 0LL;
                                        goto LABEL_216;
                                      }
                                    }
                                    v461 = GetProcessHeap();
                                    HeapFree(v461, 0, v139);
                                  }
                                  else
                                  {
                                    v143 = -1073741801;
                                  }
                                  v139 = 0LL;
                                  goto LABEL_215;
                                }
                                v143 = -1073741675;
                              }
LABEL_216:
                              v78 = v143 | 0x10000000;
                              if ( v78 < 0 )
                                goto LABEL_389;
                              v1023 = v144;
                              v151 = v144;
                              v1024 = (__int64)v144;
                              v1025 = v144;
                              v1026 = (__int64)v144;
                              lpMem = v144;
                              v1022 = v144;
                              v892 = v144;
                              if ( v139 )
                              {
                                v152 = v140;
                                if ( v140
                                  && (v153 = DirectUI::HAlloc((DirectUI *)(v140 + 8LL)), i = v153, (v154 = v153) != 0LL) )
                                {
                                  LOBYTE(v153) = 0;
                                  LODWORD(v850) = (_DWORD)v153;
                                  v155 = 0LL;
                                  if ( v140 >= 0x20uLL )
                                  {
                                    v156 = v139 + 16;
                                    v157 = 0LL;
                                    v158 = 0LL;
                                    do
                                    {
                                      v159 = _mm_loadu_si128((const __m128i *)v156 - 1);
                                      v155 += 32LL;
                                      v156 += 32;
                                      v157 = _mm_xor_si128(v159, v157);
                                      v160 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)v156 - 2), v158);
                                      v158 = v160;
                                    }
                                    while ( v155 < v140 - (unsigned __int64)(v140 & 0x1F) );
                                    v161 = _mm_xor_si128(v160, v157);
                                    v162 = _mm_xor_si128(v161, _mm_srli_si128(v161, 8));
                                    v163 = _mm_xor_si128(v162, _mm_srli_si128(v162, 4));
                                    v164 = _mm_xor_si128(v163, _mm_srli_si128(v163, 2));
                                    LODWORD(v153) = _mm_cvtsi128_si32(_mm_xor_si128(v164, _mm_srli_si128(v164, 1)));
                                    LODWORD(v850) = (_DWORD)v153;
                                  }
                                  if ( v155 < v140 )
                                  {
                                    do
                                      LOBYTE(v153) = v139[v155++] ^ (unsigned __int8)v153;
                                    while ( v155 < v140 );
                                    LODWORD(v850) = (_DWORD)v153;
                                  }
                                  v165 = -1;
                                  v865 = 0;
                                  v858 = -1;
                                  HIDWORD(v850) = 0;
                                  v166 = v154;
                                  v870 = 0;
                                  v167 = 0;
                                  v168 = v140 & 7;
                                  if ( (v140 & 7) != 0 )
                                  {
                                    HIDWORD(v850) = 0;
                                    v462 = 0;
                                    v870 = 0;
                                    v463 = 0;
                                    v464 = 0;
                                    v465 = 56;
                                    do
                                    {
                                      v466 = *v139;
                                      if ( v464 >= 4 )
                                        v462 |= v466 << v465;
                                      else
                                        v463 |= v466 << (v465 - 32);
                                      ++v139;
                                      ++v464;
                                      v465 -= 8;
                                    }
                                    while ( v464 < v168 );
                                    v870 = v463;
                                    HIDWORD(v850) = v462;
                                    v167 = v463 ^ 0xB17A307A;
                                    v467 = v462 ^ 0x42F6B18D;
                                    v865 = v463 ^ 0xB17A307A;
                                    v468 = 0;
                                    v858 = v462 ^ 0x42F6B18D;
                                    if ( (v152 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v468 >= 4 )
                                        {
                                          v467 = __ROL4__(v467, 8);
                                          *v166 = v467;
                                        }
                                        else
                                        {
                                          v167 = __ROL4__(v167, 8);
                                          *v166 = v167;
                                        }
                                        ++v166;
                                        ++v468;
                                      }
                                      while ( v468 < v168 );
                                      v167 = v865;
                                      v467 = v858;
                                    }
                                    v469 = v168 - 4;
                                    if ( v168 - 4 <= 0 )
                                    {
                                      v858 = 0;
                                      v165 = 0;
                                      if ( v469 < 0 )
                                      {
                                        v167 = v167 >> (-8 * v469) << (-8 * v469);
                                        v865 = v167;
                                      }
                                    }
                                    else
                                    {
                                      v165 = v467 >> (8 * (4 - v469)) << (8 * (4 - v469));
                                      v858 = v165;
                                    }
                                    v154 = i;
                                  }
                                  v169 = v152 >> 3;
                                  if ( v152 >> 3 )
                                  {
                                    v170 = HIDWORD(v850);
                                    v171 = v166 + 7;
                                    v172 = v870;
                                    v173 = v139 + 2;
                                    do
                                    {
                                      v174 = *(v173 - 1);
                                      v175 = *(v173 - 2);
                                      v176 = v173[2];
                                      v173 += 8;
                                      v177 = *(v173 - 7) | ((*(v173 - 8) | ((v174 | (v175 << 8)) << 8)) << 8);
                                      v178 = *(v173 - 3) | ((*(v173 - 4) | ((*(v173 - 5) | (v176 << 8)) << 8)) << 8);
                                      v179 = v178 ^ v165;
                                      v180 = v167 ^ v177 ^ (v179 - 19032) ^ 0xC81ECB17;
                                      v181 = (__ROR4__(v180, 7) + 45493 * __ROR4__(v167 ^ v177 ^ (v179 - 19032), 15)) ^ v179;
                                      v182 = (51991 * __ROR4__(v181 - 1313519016, 9) - __ROR4__(v181, 10)) ^ v180;
                                      v183 = (__ROL4__(v182, 5) + 51230 * __ROL4__(v182 ^ 0xCB17, 4)) ^ v181;
                                      v184 = (-937506025 - (v183 ^ 0xB1B54A58)) ^ v182;
                                      v185 = (45493 * (v184 - 19032) - (v184 >> 6)) ^ v183;
                                      v186 = (19032 * (__ROR4__(v185, 15) ^ 0xCB17)) ^ v184;
                                      v187 = (51991 * (__ROR4__(~v186, 3) + 51230)) ^ v185;
                                      v188 = (v187 + 937486993) ^ v186;
                                      v189 = (45493 * (v188 ^ 0xC81E)) ^ __ROR4__(v188, 10) ^ v187;
                                      v190 = __ROR4__(v189, 3) ^ (51991 * __ROL4__(v189 ^ 0x4A58, 6)) ^ v188;
                                      v191 = (19032 * (__ROR4__(v190, 15) - 51230)) ^ v189;
                                      v192 = (v191 >> 15) ^ (19032 * __ROL4__(v191 - 51991, 3)) ^ (v191 >> 1) ^ (19032 * (v191 ^ 0xC81E)) ^ v190;
                                      v193 = (45493 * (v192 - 51991) - (v192 >> 13)) ^ v191;
                                      v194 = __ROR4__(v193, 11) ^ (51991 * __ROR4__(-1313519016 - v193, 9)) ^ v192;
                                      v195 = (v194 + 1313467786) ^ v193;
                                      v196 = (19032 * (v195 ^ 0xB1B5) - __ROR4__(v195, 7)) ^ v194;
                                      v197 = (45493 * __ROL4__(v196 ^ 0xC81E, 4) - __ROR4__(v196, 16)) ^ v195;
                                      v198 = (__ROR4__(v197, 4) + 51991 * __ROR4__(-1313519016 - v197, 10)) ^ v196;
                                      v199 = __ROR4__(v198, 9) ^ (51230 * __ROR4__(v198 + 1313519016, 4)) ^ v197;
                                      v200 = (19032 * __ROL4__(v199 ^ 0xC81ECB17, 8) - __ROL4__(v199, 2)) ^ v198;
                                      v171 += 8;
                                      v201 = (45493 * __ROR4__(-937506025 - v200, 11) - __ROR4__(v200, 12)) ^ v199;
                                      v202 = (v201 >> 8) ^ (51991 * (v201 ^ 0xB1B5)) ^ v200;
                                      v865 = v172 ^ v202;
                                      v172 = v177;
                                      v858 = v170 ^ v202 ^ v201 ^ 0x79AB814F;
                                      v170 = v178;
                                      *(v171 - 12) = v865;
                                      v865 = __ROR4__(v865, 8);
                                      *(v171 - 8) = v858;
                                      v858 = __ROR4__(v858, 8);
                                      *(v171 - 13) = v865;
                                      v865 = __ROR4__(v865, 8);
                                      *(v171 - 9) = v858;
                                      v858 = __ROR4__(v858, 8);
                                      *(v171 - 14) = v865;
                                      v865 = __ROR4__(v865, 8);
                                      *(v171 - 10) = v858;
                                      v858 = __ROR4__(v858, 8);
                                      *(v171 - 15) = v865;
                                      *(v171 - 11) = v858;
                                      v167 = __ROR4__(v865, 8);
                                      v165 = __ROR4__(v858, 8);
                                      v865 = v167;
                                      v858 = v165;
                                      --v169;
                                    }
                                    while ( v169 );
                                    v66 = v895;
                                    v67 = v918;
                                    v154 = i;
                                  }
                                  v203 = v152 + 8;
                                  *(_QWORD *)&v154[v152] = (unsigned __int8)v850;
                                  lpMem = v154;
                                  v1023 = &qword_1806BB098;
                                  v1022 = (__int64 *)(v152 + 8);
                                  v1024 = 8LL;
                                  v1025 = (__int64 *)xmmword_1806BAFF0;
                                  v1026 = 160LL;
                                  v204 = GetProcessHeap();
                                  v205 = HeapAlloc(v204, 8u, 0x30uLL);
                                  v206 = v205;
                                  if ( v205 )
                                  {
                                    *v205 = v203;
                                    v207 = GetProcessHeap();
                                    v208 = HeapAlloc(v207, 8u, v203);
                                    if ( !v208 )
                                      goto LABEL_708;
                                    v209 = i;
                                    *((_QWORD *)v206 + 1) = v208;
                                    memcpy_0(v208, v209, v203);
                                    v206[4] = 160;
                                    v210 = GetProcessHeap();
                                    v211 = HeapAlloc(v210, 8u, 0xA0uLL);
                                    if ( !v211 )
                                      goto LABEL_708;
                                    *((_QWORD *)v206 + 3) = v211;
                                    *v211 = xmmword_1806BAFF0[0];
                                    v211[1] = xmmword_1806BAFF0[1];
                                    v211[2] = xmmword_1806BAFF0[2];
                                    v211[3] = xmmword_1806BAFF0[3];
                                    v211[4] = xmmword_1806BAFF0[4];
                                    v211[5] = xmmword_1806BAFF0[5];
                                    v211[6] = xmmword_1806BAFF0[6];
                                    v211[7] = xmmword_1806BAFF0[7];
                                    v211[8] = xmmword_1806BAFF0[8];
                                    v211[9] = xmmword_1806BAFF0[9];
                                    v206[8] = 8;
                                    v212 = GetProcessHeap();
                                    v213 = HeapAlloc(v212, 8u, 8uLL);
                                    if ( v213 )
                                    {
                                      *((_QWORD *)v206 + 5) = v213;
                                      v214 = 0;
                                      *v213 = qword_1806BB098;
                                      v151 = (__int64 *)v206;
                                    }
                                    else
                                    {
LABEL_708:
                                      v214 = -1073741801;
                                      v470 = (void *)*((_QWORD *)v206 + 1);
                                      if ( v470 )
                                      {
                                        v471 = GetProcessHeap();
                                        HeapFree(v471, 0, v470);
                                        *((_QWORD *)v206 + 1) = 0LL;
                                      }
                                      v472 = (void *)*((_QWORD *)v206 + 3);
                                      if ( v472 )
                                      {
                                        v473 = GetProcessHeap();
                                        HeapFree(v473, 0, v472);
                                        *((_QWORD *)v206 + 3) = 0LL;
                                      }
                                      v474 = (void *)*((_QWORD *)v206 + 5);
                                      if ( v474 )
                                      {
                                        v475 = GetProcessHeap();
                                        HeapFree(v475, 0, v474);
                                        *((_QWORD *)v206 + 5) = 0LL;
                                      }
                                      v476 = GetProcessHeap();
                                      HeapFree(v476, 0, v206);
                                      v151 = v892;
                                    }
                                  }
                                  else
                                  {
                                    v151 = v892;
                                    v214 = -1073741801;
                                  }
                                  if ( v214 >= 0 )
                                  {
                                    v945 = v151;
                                    v151 = 0LL;
                                  }
                                }
                                else
                                {
                                  v214 = -1073741823;
                                }
                                v215 = lpMem;
                                if ( lpMem )
                                {
                                  v216 = GetProcessHeap();
                                  HeapFree(v216, 0, v215);
                                  lpMem = 0LL;
                                }
                                if ( v151 )
                                {
                                  v477 = (void *)v151[1];
                                  if ( v477 )
                                  {
                                    v478 = GetProcessHeap();
                                    HeapFree(v478, 0, v477);
                                    v151[1] = 0LL;
                                  }
                                  v479 = (void *)v151[3];
                                  if ( v479 )
                                  {
                                    v480 = GetProcessHeap();
                                    HeapFree(v480, 0, v479);
                                    v151[3] = 0LL;
                                  }
                                  v481 = (void *)v151[5];
                                  if ( v481 )
                                  {
                                    v482 = GetProcessHeap();
                                    HeapFree(v482, 0, v481);
                                    v151[5] = 0LL;
                                  }
                                  v483 = GetProcessHeap();
                                  HeapFree(v483, 0, v151);
                                }
                                v141 = v869;
                              }
                              else
                              {
                                v214 = -1073741811;
                              }
                              v78 = v214 | 0x10000000;
                              if ( v78 < 0 )
                                goto LABEL_388;
                              v217 = (const void **)v945;
                              v874 = 4;
                              v219 = RtlUIntAdd(4u, *(_DWORD *)v945, &v874);
                              if ( v219 < 0
                                || (v219 = RtlUIntAdd(v874, v218, &v874), v219 < 0)
                                || (v219 = RtlUIntAdd(v874, *((_DWORD *)v217 + 4), &v874), v219 < 0)
                                || (v219 = RtlUIntAdd(v874, 4, &v874), v219 < 0)
                                || (v219 = RtlUIntAdd(v874, *((_DWORD *)v217 + 8), &v874), v219 < 0) )
                              {
                                v220 = v929;
                              }
                              else
                              {
                                v220 = v874;
                                v929 = v874;
                              }
                              if ( v219 >= 0 )
                              {
                                v221 = v220;
                                v222 = GetProcessHeap();
                                v223 = HeapAlloc(v222, 8u, v221);
                                v224 = v223;
                                if ( v223 )
                                {
                                  v894 = v223;
                                  *v223 = *(_DWORD *)v217;
                                  v219 = RtlULongLongAdd((unsigned __int64)v223, 4LL, &v894);
                                  if ( v219 >= 0 )
                                  {
                                    memcpy_0(v894, v217[1], *(unsigned int *)v217);
                                    v219 = RtlULongLongAdd((unsigned __int64)v894, *(unsigned int *)v217, &v894);
                                    if ( v219 >= 0 )
                                    {
                                      v225 = v894;
                                      *(_DWORD *)v894 = *((_DWORD *)v217 + 4);
                                      v219 = RtlULongLongAdd((unsigned __int64)v225, 4LL, &v894);
                                      if ( v219 >= 0 )
                                      {
                                        memcpy_0(v894, v217[3], *((unsigned int *)v217 + 4));
                                        v219 = RtlULongLongAdd(
                                                 (unsigned __int64)v894,
                                                 *((unsigned int *)v217 + 4),
                                                 &v894);
                                        if ( v219 >= 0 )
                                        {
                                          v226 = v894;
                                          *(_DWORD *)v894 = *((_DWORD *)v217 + 8);
                                          v219 = RtlULongLongAdd((unsigned __int64)v226, 4LL, &v894);
                                          if ( v219 >= 0 )
                                          {
                                            memcpy_0(v894, v217[5], *((unsigned int *)v217 + 8));
                                            v219 = RtlULongLongAdd(
                                                     (unsigned __int64)v894,
                                                     *((unsigned int *)v217 + 8),
                                                     &v894);
                                            if ( v219 >= 0 )
                                            {
                                              v141 = v929;
                                              v227 = v224;
                                              *(_QWORD *)&v881[1] = v224;
LABEL_259:
                                              v78 = v219 | 0x10000000;
                                              if ( v78 < 0 )
                                                goto LABEL_388;
                                              v228 = 0LL;
                                              v925 = 8;
                                              v1027 = 0LL;
                                              v1006 = 0;
                                              v229 = 0;
                                              v1028 = 0LL;
                                              v1007 = 0;
                                              v230 = RtlUIntAdd(8u, dwBytes_4, &v925);
                                              v78 = v230 | 0x10000000;
                                              if ( v230 >= 0 )
                                              {
                                                v233 = (v925 + 7) & 0xFFFFFFF8;
                                                if ( v233 < v925 )
                                                {
                                                  v78 = -1073741675;
                                                }
                                                else
                                                {
                                                  v924 = (v925 + 7) & 0xFFFFFFF8;
                                                  v78 = RtlUIntAdd(v233, 8, &v924);
                                                  if ( v78 >= 0 )
                                                    v951 = v924;
                                                }
                                                if ( v78 < 0 )
                                                  goto LABEL_388;
                                                if ( *((_QWORD *)&v852 + 1) == v232 )
                                                {
                                                  v78 = -1073741811;
                                                }
                                                else if ( v231 <= 1 )
                                                {
                                                  v78 = -1073741811;
                                                }
                                                else
                                                {
                                                  v234 = (unsigned int *)*((_QWORD *)&v852 + 1);
                                                  v901 = (unsigned int *)*((_QWORD *)&v852 + 1);
                                                  while ( 1 )
                                                  {
                                                    v235 = *v234;
                                                    v78 = RtlULongLongAdd((unsigned __int64)v234, 4LL, &v901);
                                                    if ( v78 < 0 )
                                                      break;
                                                    v78 = RtlULongLongAdd((unsigned __int64)v901, v235, &v901);
                                                    if ( v78 < 0 )
                                                      break;
                                                    v234 = v901;
                                                    if ( v237 != -1 )
                                                    {
                                                      v78 = RtlULongLongAdd((unsigned __int64)v901, 4LL, &v901);
                                                      if ( v78 >= 0 )
                                                      {
                                                        v1006 = v238;
                                                        if ( v238 )
                                                          v239 = (unsigned __int64)v901;
                                                        else
                                                          v239 = 0LL;
                                                        v1027 = v239;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  v228 = 0LL;
                                                  if ( v78 < 0 )
                                                    goto LABEL_388;
                                                  if ( v236 <= 2 )
                                                  {
                                                    v78 = -1073741811;
                                                  }
                                                  else
                                                  {
                                                    v240 = *((_QWORD *)&v852 + 1);
                                                    v916 = *((_QWORD *)&v852 + 1);
                                                    while ( 1 )
                                                    {
                                                      v78 = RtlULongLongAdd(v240, 4LL, &v916);
                                                      if ( v78 < 0 )
                                                        break;
                                                      v78 = RtlULongLongAdd(v916, v241, &v916);
                                                      if ( v78 < 0 )
                                                        break;
                                                      v240 = v916;
                                                      if ( (unsigned int)(v242 + 1) >= 2 )
                                                      {
                                                        v78 = RtlULongLongAdd(v916, 4LL, &v916);
                                                        if ( v78 >= 0 )
                                                        {
                                                          v1007 = v243;
                                                          v229 = v243;
                                                          if ( v243 )
                                                            v244 = v916;
                                                          else
                                                            v244 = 0LL;
                                                          v1028 = v244;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v78 < 0 )
                                                      goto LABEL_388;
                                                    v873 = 4;
                                                    v78 = RtlUIntAdd(4u, v951, &v873);
                                                    if ( v78 < 0
                                                      || (v78 = RtlUIntAdd(v873, v245, &v873), v78 < 0)
                                                      || (v78 = RtlUIntAdd(v873, v246, &v873), v78 < 0)
                                                      || (v78 = RtlUIntAdd(v873, 4, &v873), v78 < 0)
                                                      || (v78 = RtlUIntAdd(v873, v229, &v873), v78 < 0) )
                                                    {
                                                      v247 = v952;
                                                    }
                                                    else
                                                    {
                                                      v247 = v873;
                                                      v952 = v873;
                                                    }
                                                    if ( v78 < 0 )
                                                      goto LABEL_388;
                                                    if ( v247 > 0x400000 )
                                                    {
                                                      v78 = -2147418113;
                                                      v142 = 0LL;
LABEL_389:
                                                      v352 = v886;
                                                      if ( v886 )
                                                      {
                                                        v353 = GetProcessHeap();
                                                        HeapFree(v353, 0, v352);
                                                      }
                                                      v354 = v945;
                                                      if ( v945 )
                                                      {
                                                        v355 = (void *)*((_QWORD *)v945 + 1);
                                                        if ( v355 )
                                                        {
                                                          v356 = GetProcessHeap();
                                                          HeapFree(v356, 0, v355);
                                                          v354[1] = 0LL;
                                                        }
                                                        v357 = (void *)v354[3];
                                                        if ( v357 )
                                                        {
                                                          v358 = GetProcessHeap();
                                                          HeapFree(v358, 0, v357);
                                                          v354[3] = 0LL;
                                                        }
                                                        v359 = (void *)v354[5];
                                                        if ( v359 )
                                                        {
                                                          v360 = GetProcessHeap();
                                                          HeapFree(v360, 0, v359);
                                                          v354[5] = 0LL;
                                                        }
                                                        v361 = GetProcessHeap();
                                                        HeapFree(v361, 0, v354);
                                                        v945 = 0LL;
                                                      }
                                                      v362 = *(void **)&v881[1];
                                                      if ( *(_QWORD *)&v881[1] )
                                                      {
                                                        v363 = GetProcessHeap();
                                                        HeapFree(v363, 0, v362);
                                                      }
                                                      v364 = v882;
                                                      if ( v882 )
                                                      {
                                                        v365 = GetProcessHeap();
                                                        HeapFree(v365, 0, v364);
                                                      }
                                                      if ( v142 )
                                                      {
                                                        v366 = (void *)v142[1];
                                                        if ( v366 )
                                                        {
                                                          v367 = GetProcessHeap();
                                                          HeapFree(v367, 0, v366);
                                                          v142[1] = 0LL;
                                                        }
                                                        v368 = (void *)v142[3];
                                                        if ( v368 )
                                                        {
                                                          v369 = GetProcessHeap();
                                                          HeapFree(v369, 0, v368);
                                                          v142[3] = 0LL;
                                                        }
                                                        v370 = (void *)v142[5];
                                                        if ( v370 )
                                                        {
                                                          v371 = GetProcessHeap();
                                                          HeapFree(v371, 0, v370);
                                                          v142[5] = 0LL;
                                                        }
                                                        v372 = GetProcessHeap();
                                                        HeapFree(v372, 0, v142);
                                                      }
                                                      v373 = v877;
                                                      if ( v877 )
                                                      {
                                                        v374 = GetProcessHeap();
                                                        HeapFree(v374, 0, v373);
                                                      }
                                                      if ( v78 < 0 )
                                                        goto LABEL_493;
                                                      if ( !(_DWORD)v890 )
                                                      {
                                                        v78 = -1073425151;
                                                        goto LABEL_493;
                                                      }
                                                      if ( *((_QWORD *)&v890 + 1) )
                                                      {
                                                        v896 = *((_QWORD *)&v890 + 1);
                                                        v78 = RtlULongLongAdd(
                                                                *((unsigned __int64 *)&v890 + 1),
                                                                4LL,
                                                                &v896);
                                                        if ( v78 < 0 )
                                                        {
                                                          v376 = v954;
                                                          v377 = v1032;
                                                        }
                                                        else
                                                        {
                                                          v954 = v376;
                                                          if ( v376 )
                                                            v377 = (int *)v896;
                                                          else
                                                            v377 = 0LL;
                                                          v1032 = v377;
                                                        }
                                                        if ( v78 >= 0 )
                                                        {
                                                          if ( v376 != v375 )
                                                            goto LABEL_824;
                                                          v378 = *v377;
                                                          v883 = v378;
                                                          goto LABEL_423;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v78 = -1073741811;
                                                      }
                                                      v378 = v883;
LABEL_423:
                                                      if ( v78 < 0 )
                                                        goto LABEL_493;
                                                      if ( v378 == -805306333 )
                                                      {
                                                        v883 = -2147024774;
                                                      }
                                                      else if ( v378 != -2147024774 )
                                                      {
                                                        v78 = v378;
                                                        if ( v378 < 0 )
                                                          goto LABEL_493;
                                                      }
                                                      if ( (_DWORD)v890 != 6 )
                                                      {
                                                        v78 = -1073425151;
                                                        goto LABEL_493;
                                                      }
                                                      if ( *((_QWORD *)&v890 + 1) )
                                                      {
                                                        v379 = *((_QWORD *)&v890 + 1);
                                                        v909 = (_QWORD *)*((_QWORD *)&v890 + 1);
                                                        do
                                                        {
                                                          v78 = RtlULongLongAdd(v379, 4LL, &v909);
                                                          if ( v78 < 0 )
                                                            goto LABEL_808;
                                                          v78 = RtlULongLongAdd((unsigned __int64)v909, v380, &v909);
                                                          if ( v78 < 0 )
                                                            goto LABEL_808;
                                                          v379 = (unsigned __int64)v909;
                                                        }
                                                        while ( v381 == -1 );
                                                        v78 = RtlULongLongAdd((unsigned __int64)v909, 4LL, &v909);
                                                        if ( v78 < 0 )
                                                        {
LABEL_808:
                                                          v382 = v955;
                                                          v383 = v1033;
                                                          goto LABEL_437;
                                                        }
                                                        v955 = v382;
                                                        if ( v382 )
                                                          v383 = v909;
                                                        else
                                                          v383 = 0LL;
                                                        v1033 = v383;
LABEL_437:
                                                        if ( v78 < 0 )
                                                          goto LABEL_493;
                                                        if ( v382 != 8 )
                                                          goto LABEL_824;
                                                        v1038 = *v383;
                                                      }
                                                      else
                                                      {
                                                        v78 = -1073741811;
                                                      }
                                                      if ( v78 < 0 )
                                                        goto LABEL_493;
                                                      if ( *((_QWORD *)&v890 + 1) )
                                                      {
                                                        v384 = *((_QWORD *)&v890 + 1);
                                                        v908 = (_DWORD *)*((_QWORD *)&v890 + 1);
                                                        do
                                                        {
                                                          v78 = RtlULongLongAdd(v384, 4LL, &v908);
                                                          if ( v78 < 0 )
                                                            goto LABEL_811;
                                                          v78 = RtlULongLongAdd((unsigned __int64)v908, v385, &v908);
                                                          if ( v78 < 0 )
                                                            goto LABEL_811;
                                                          v384 = (unsigned __int64)v908;
                                                        }
                                                        while ( (unsigned int)(v386 + 1) < 2 );
                                                        v78 = RtlULongLongAdd((unsigned __int64)v908, 4LL, &v908);
                                                        if ( v78 < 0 )
                                                        {
LABEL_811:
                                                          v387 = v956;
                                                          v388 = v1034;
                                                          goto LABEL_450;
                                                        }
                                                        v956 = v387;
                                                        if ( v387 )
                                                          v388 = v908;
                                                        else
                                                          v388 = 0LL;
                                                        v1034 = v388;
LABEL_450:
                                                        if ( v78 < 0 )
                                                          goto LABEL_493;
                                                        if ( v387 != 4 )
                                                          goto LABEL_824;
                                                        v961 = *v388;
                                                      }
                                                      else
                                                      {
                                                        v78 = -1073741811;
                                                      }
                                                      if ( v78 < 0 )
                                                        goto LABEL_493;
                                                      if ( !*((_QWORD *)&v890 + 1) )
                                                      {
                                                        v78 = -1073741811;
                                                        goto LABEL_493;
                                                      }
                                                      v389 = (void *)*((_QWORD *)&v890 + 1);
                                                      v907 = (void *)*((_QWORD *)&v890 + 1);
                                                      do
                                                      {
                                                        v78 = RtlULongLongAdd((unsigned __int64)v389, 4LL, &v907);
                                                        if ( v78 < 0 )
                                                          goto LABEL_814;
                                                        v78 = RtlULongLongAdd((unsigned __int64)v907, v390, &v907);
                                                        if ( v78 < 0 )
                                                          goto LABEL_814;
                                                        v389 = v907;
                                                      }
                                                      while ( (unsigned int)(v391 + 1) < 3 );
                                                      v392 = *(_DWORD *)v907;
                                                      v78 = RtlULongLongAdd((unsigned __int64)v907, 4LL, &v907);
                                                      if ( v78 < 0 )
                                                      {
LABEL_814:
                                                        v392 = v957;
                                                        v393 = v1035;
                                                        goto LABEL_463;
                                                      }
                                                      v957 = v392;
                                                      if ( v392 )
                                                        v393 = v907;
                                                      else
                                                        v393 = 0LL;
                                                      v1035 = v393;
LABEL_463:
                                                      if ( v78 < 0 )
                                                        goto LABEL_493;
                                                      v394 = *((_QWORD *)&v890 + 1);
                                                      v906 = (_DWORD *)*((_QWORD *)&v890 + 1);
                                                      do
                                                      {
                                                        v78 = RtlULongLongAdd(v394, 4LL, &v906);
                                                        if ( v78 < 0 )
                                                          goto LABEL_816;
                                                        v78 = RtlULongLongAdd((unsigned __int64)v906, v395, &v906);
                                                        if ( v78 < 0 )
                                                          goto LABEL_816;
                                                        v394 = (unsigned __int64)v906;
                                                      }
                                                      while ( (unsigned int)(v396 + 1) < 4 );
                                                      v78 = RtlULongLongAdd((unsigned __int64)v906, 4LL, &v906);
                                                      if ( v78 < 0 )
                                                      {
LABEL_816:
                                                        v397 = v958;
                                                        v398 = v1036;
                                                        goto LABEL_472;
                                                      }
                                                      v958 = v397;
                                                      if ( v397 )
                                                        v398 = v906;
                                                      else
                                                        v398 = 0LL;
                                                      v1036 = v398;
LABEL_472:
                                                      if ( v78 < 0 )
                                                        goto LABEL_475;
                                                      if ( v397 == 4 )
                                                      {
                                                        v959 = *v398;
LABEL_475:
                                                        if ( v78 >= 0 )
                                                        {
                                                          v399 = (LPVOID)*((_QWORD *)&v890 + 1);
                                                          v886 = (LPVOID)*((_QWORD *)&v890 + 1);
                                                          do
                                                          {
                                                            v78 = RtlULongLongAdd((unsigned __int64)v399, 4LL, &v886);
                                                            if ( v78 < 0 )
                                                              goto LABEL_819;
                                                            v78 = RtlULongLongAdd((unsigned __int64)v886, v400, &v886);
                                                            if ( v78 < 0 )
                                                              goto LABEL_819;
                                                            v399 = v886;
                                                          }
                                                          while ( (unsigned int)(v402 + 1) < 5 );
                                                          v78 = RtlULongLongAdd((unsigned __int64)v886, 4LL, &v886);
                                                          if ( v78 < 0 )
                                                          {
LABEL_819:
                                                            v403 = v960;
                                                            v404 = v1037;
                                                            goto LABEL_484;
                                                          }
                                                          v960 = v403;
                                                          if ( v403 )
                                                            v404 = v886;
                                                          else
                                                            v404 = 0LL;
                                                          v1037 = v404;
LABEL_484:
                                                          if ( v78 < 0 )
                                                          {
                                                            v405 = v923;
LABEL_487:
                                                            if ( v78 >= 0 )
                                                            {
                                                              if ( v1010 == v1038 )
                                                              {
                                                                v934 = v961;
                                                                v937 = v401;
                                                                v915 = v405;
                                                                if ( v401 > 4 )
                                                                {
                                                                  v78 = -2147024774;
                                                                }
                                                                else if ( v392 > 4 )
                                                                {
                                                                  v78 = -2147024774;
                                                                }
                                                                else
                                                                {
                                                                  memcpy_0(v66, v393, v392);
                                                                  if ( v883 )
                                                                    v78 = v883;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v78 = -1073425151;
                                                              }
                                                            }
                                                            goto LABEL_493;
                                                          }
                                                          if ( v403 == 4 )
                                                          {
                                                            v405 = *v404;
                                                            v923 = *v404;
                                                            goto LABEL_487;
                                                          }
                                                          goto LABEL_824;
                                                        }
LABEL_493:
                                                        v68 = v851;
LABEL_494:
                                                        v4 = a2;
                                                        goto LABEL_495;
                                                      }
LABEL_824:
                                                      v78 = -1073741789;
                                                      goto LABEL_493;
                                                    }
                                                    v881[0] = v247;
                                                  }
                                                }
                                              }
                                              if ( v78 < 0 )
                                                goto LABEL_388;
                                              v248 = v881[0];
                                              v249 = 0;
                                              v250 = GetProcessHeap();
                                              v251 = (unsigned int *)HeapAlloc(v250, 8u, v248);
                                              if ( v251 )
                                              {
                                                v252 = v251;
                                                v882 = v251;
                                              }
                                              else
                                              {
                                                v252 = (unsigned int *)v882;
                                                v249 = -1073741801;
                                              }
                                              v78 = v249 | 0x10000000;
                                              if ( v78 < 0 )
                                                goto LABEL_388;
                                              if ( !v227 )
                                              {
                                                v78 = -2147024809;
                                                goto LABEL_388;
                                              }
                                              if ( !v252 )
                                              {
                                                v78 = -2147024809;
                                                goto LABEL_388;
                                              }
                                              v1056 = v881[0];
                                              v1054[0] = v227;
                                              v1055 = v141;
                                              v1054[1] = v252;
                                              v1057 = 0;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                              {
                                                ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
                                                if ( ProcAddress )
                                                {
                                                  v254 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                           134LL,
                                                           v1054);
                                                  v78 = v254 | 0x10000000;
                                                  if ( v254 >= 0 )
                                                  {
                                                    v255 = v1056;
                                                    v881[0] = v1056;
                                                    goto LABEL_305;
                                                  }
LABEL_744:
                                                  v255 = v881[0];
LABEL_305:
                                                  if ( v78 == -805306333 )
                                                  {
                                                    v78 = -2147024774;
                                                    goto LABEL_388;
                                                  }
LABEL_306:
                                                  if ( v78 >= 0 )
                                                  {
                                                    v892 = 0LL;
                                                    if ( v255 < 4 )
                                                    {
                                                      v268 = -1073741762;
                                                      goto LABEL_592;
                                                    }
                                                    v256 = *v252;
                                                    v257 = v252 + 1;
                                                    if ( v252 + 1 >= v252 )
                                                    {
                                                      if ( v255 - 4 < (unsigned int)v256 )
                                                      {
                                                        v268 = -1073741762;
                                                        goto LABEL_592;
                                                      }
                                                      v258 = (unsigned int *)((char *)v257 + v256);
                                                      if ( (unsigned int *)((char *)v257 + v256) >= v257
                                                        && (unsigned int)v256 < 0xFFFFFFFC )
                                                      {
                                                        if ( v255 - ((_DWORD)v256 + 4) < 4 )
                                                        {
                                                          v268 = -1073741762;
                                                          goto LABEL_592;
                                                        }
                                                        v259 = *v258;
                                                        v260 = v258 + 1;
                                                        v898 = v258 + 1;
                                                        if ( v258 + 1 >= v258 )
                                                        {
                                                          v261 = v256 + 8;
                                                          if ( (int)v256 + 8 >= (unsigned int)(v256 + 4) )
                                                          {
                                                            if ( v255 - v261 < (unsigned int)v259 )
                                                            {
                                                              v268 = -1073741762;
                                                              goto LABEL_592;
                                                            }
                                                            v262 = (unsigned int *)((char *)v260 + v259);
                                                            if ( (unsigned int *)((char *)v260 + v259) >= v260 )
                                                            {
                                                              v263 = v259 + v261;
                                                              if ( (unsigned int)v259 + v261 >= v261 )
                                                              {
                                                                if ( v255 - v263 < 4 )
                                                                {
                                                                  v268 = -1073741762;
                                                                  goto LABEL_592;
                                                                }
                                                                v264 = *v262;
                                                                v897 = v262 + 1;
                                                                if ( v262 + 1 >= v262 )
                                                                {
                                                                  v265 = v263 + 4;
                                                                  if ( v263 + 4 >= v263 )
                                                                  {
                                                                    if ( v255 - v265 < (unsigned int)v264 )
                                                                    {
                                                                      v268 = -1073741762;
                                                                      v228 = 0LL;
                                                                      goto LABEL_592;
                                                                    }
                                                                    if ( (unsigned int)v264 + v265 >= v265 )
                                                                    {
                                                                      if ( v255 != (_DWORD)v264 + v265 )
                                                                      {
                                                                        v268 = -1073741762;
                                                                        v228 = 0LL;
                                                                        goto LABEL_592;
                                                                      }
                                                                      if ( (unsigned int)(v256 + v264 + v259) + 12LL != v255 )
                                                                      {
                                                                        v268 = -1073741762;
                                                                        v228 = 0LL;
                                                                        goto LABEL_592;
                                                                      }
                                                                      v266 = GetProcessHeap();
                                                                      v267 = HeapAlloc(v266, 8u, 0x30uLL);
                                                                      if ( !v267 )
                                                                      {
                                                                        v267 = v892;
                                                                        v268 = -1073741801;
                                                                        v228 = 0LL;
                                                                        goto LABEL_335;
                                                                      }
                                                                      v268 = 0;
                                                                      if ( v882 == (LPVOID)-4LL )
                                                                      {
                                                                        *(_DWORD *)v267 = 0;
                                                                        v267[1] = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        *(_DWORD *)v267 = v256;
                                                                        v269 = GetProcessHeap();
                                                                        v270 = HeapAlloc(v269, 8u, (unsigned int)v256);
                                                                        if ( !v270 )
                                                                          goto LABEL_755;
                                                                        v271 = (char *)v882;
                                                                        v267[1] = v270;
                                                                        memcpy_0(v270, v271 + 4, (unsigned int)v256);
                                                                      }
                                                                      v272 = v898;
                                                                      if ( v898 )
                                                                      {
                                                                        *((_DWORD *)v267 + 4) = v259;
                                                                        v273 = GetProcessHeap();
                                                                        v274 = HeapAlloc(v273, 8u, v259);
                                                                        if ( !v274 )
                                                                          goto LABEL_755;
                                                                        v267[3] = v274;
                                                                        v268 = 0;
                                                                        memcpy_0(v274, v272, v259);
                                                                      }
                                                                      else
                                                                      {
                                                                        *((_DWORD *)v267 + 4) = 0;
                                                                        v267[3] = 0LL;
                                                                      }
                                                                      v275 = v897;
                                                                      if ( !v897 )
                                                                      {
                                                                        v228 = 0LL;
                                                                        *((_DWORD *)v267 + 8) = 0;
                                                                        v267[5] = 0LL;
                                                                        goto LABEL_335;
                                                                      }
                                                                      *((_DWORD *)v267 + 8) = v264;
                                                                      v276 = GetProcessHeap();
                                                                      v277 = HeapAlloc(v276, 8u, v264);
                                                                      if ( v277 )
                                                                      {
                                                                        v267[5] = v277;
                                                                        v268 = 0;
                                                                        memcpy_0(v277, v275, v264);
                                                                        v228 = 0LL;
LABEL_335:
                                                                        if ( v268 >= 0 )
                                                                        {
                                                                          v142 = v267;
                                                                          v860 = v267;
                                                                          goto LABEL_337;
                                                                        }
                                                                        if ( v267 )
                                                                        {
                                                                          v492 = (void *)v267[1];
                                                                          if ( v492 )
                                                                          {
                                                                            v493 = GetProcessHeap();
                                                                            HeapFree(v493, 0, v492);
                                                                            v267[1] = 0LL;
                                                                          }
                                                                          v494 = (void *)v267[3];
                                                                          if ( v494 )
                                                                          {
                                                                            v495 = GetProcessHeap();
                                                                            HeapFree(v495, 0, v494);
                                                                            v267[3] = 0LL;
                                                                          }
                                                                          v228 = (void *)v267[5];
                                                                          if ( v228 )
                                                                          {
                                                                            v496 = GetProcessHeap();
                                                                            HeapFree(v496, 0, v228);
                                                                            v228 = 0LL;
                                                                            v267[5] = 0LL;
                                                                          }
                                                                          v497 = GetProcessHeap();
                                                                          HeapFree(v497, 0, v267);
                                                                        }
LABEL_592:
                                                                        v142 = v860;
LABEL_337:
                                                                        v78 = v268 | 0x10000000;
                                                                        if ( v78 < 0 )
                                                                          goto LABEL_389;
                                                                        v943 = v228;
                                                                        v1030 = (unsigned __int64)v228;
                                                                        v278 = (int)v228;
                                                                        if ( v142 )
                                                                        {
                                                                          v279 = (__int64 *)v142[1];
                                                                          v892 = v279;
                                                                          if ( v279 )
                                                                          {
                                                                            if ( *(_DWORD *)v142 )
                                                                            {
                                                                              v280 = *(unsigned int *)v142 - 8LL;
                                                                              v898 = (void *)v280;
                                                                              v281 = (__m128i *)DirectUI::HAlloc((DirectUI *)v280);
                                                                              v896 = (SIZE_T)v281;
                                                                              v283 = v281;
                                                                              if ( v281 )
                                                                              {
                                                                                LOBYTE(v282) = 0;
                                                                                LODWORD(v853) = v282;
                                                                                v284 = (unsigned __int8 *)v279;
                                                                                v285 = v281;
                                                                                v286 = (void *)(v280 & 7);
                                                                                if ( (v280 & 7) != 0 )
                                                                                {
                                                                                  v856 = -1;
                                                                                  v861 = 0;
                                                                                  v850 = 0LL;
                                                                                  v498 = 0;
                                                                                  v499 = 0;
                                                                                  v500 = 56;
                                                                                  do
                                                                                  {
                                                                                    v501 = *v284;
                                                                                    if ( v499 >= 4 )
                                                                                    {
                                                                                      v502 = v850;
                                                                                      v498 |= v501 << v500;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v502 = (v501 << (v500 - 32)) | v850;
                                                                                      LODWORD(v850) = v502;
                                                                                    }
                                                                                    ++v284;
                                                                                    ++v499;
                                                                                    v500 -= 8;
                                                                                  }
                                                                                  while ( v499 < (int)v286 );
                                                                                  HIDWORD(v850) = v498;
                                                                                  v503 = v498 ^ 0x699A899C;
                                                                                  v287 = v502 ^ 0x92F65A5;
                                                                                  v856 = v503;
                                                                                  v861 = v502 ^ 0x92F65A5;
                                                                                  v504 = 0;
                                                                                  if ( (v280 & 7) != 0 )
                                                                                  {
                                                                                    do
                                                                                    {
                                                                                      if ( v504 >= 4 )
                                                                                      {
                                                                                        v503 = __ROL4__(v503, 8);
                                                                                        v285->m128i_i8[0] = v503;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v287 = __ROL4__(v287, 8);
                                                                                        v285->m128i_i8[0] = v287;
                                                                                      }
                                                                                      v285 = (__m128i *)((char *)v285 + 1);
                                                                                      ++v504;
                                                                                    }
                                                                                    while ( v504 < (int)v286 );
                                                                                    v287 = v861;
                                                                                    v503 = v856;
                                                                                  }
                                                                                  v505 = (_DWORD)v286 - 4;
                                                                                  if ( (int)v286 - 4 <= 0 )
                                                                                  {
                                                                                    v856 = 0;
                                                                                    v288 = 0;
                                                                                    if ( v505 < 0 )
                                                                                    {
                                                                                      v287 = v287 >> (-8 * v505) << (-8 * v505);
                                                                                      v861 = v287;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v288 = v503 >> (8 * (4 - v505)) << (8 * (4 - v505));
                                                                                    v856 = v288;
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  v850 = 0xFFFFFFFF00000000uLL;
                                                                                  v287 = 0;
                                                                                  v288 = 0;
                                                                                  v856 = 0;
                                                                                  v861 = 0;
                                                                                }
                                                                                v289 = v280 >> 3;
                                                                                if ( v280 >> 3 )
                                                                                {
                                                                                  v290 = HIDWORD(v850);
                                                                                  v291 = &v285->m128i_i8[7];
                                                                                  v292 = v850;
                                                                                  v293 = v284 + 2;
                                                                                  v294 = v289;
                                                                                  do
                                                                                  {
                                                                                    v295 = *(v293 - 1);
                                                                                    v296 = *(v293 - 2);
                                                                                    v297 = v293[2];
                                                                                    v293 += 8;
                                                                                    v298 = *(v293 - 7) | ((*(v293 - 8) | ((v295 | (v296 << 8)) << 8)) << 8);
                                                                                    v299 = v298 ^ v287;
                                                                                    v300 = *(v293 - 3) | ((*(v293 - 4) | ((*(v293 - 5) | (v297 << 8)) << 8)) << 8);
                                                                                    v301 = v299 ^ v300 ^ v288 ^ 0xAC987321;
                                                                                    v302 = (__ROL4__(v301, 10)
                                                                                          + 4991
                                                                                          * __ROL4__(
                                                                                              v301 + 1419157410,
                                                                                              5)) ^ v299;
                                                                                    v303 = (43881
                                                                                          * __ROR4__(
                                                                                              v302 + 133239679,
                                                                                              9)
                                                                                          - __ROL4__(v302, 2)) ^ v301;
                                                                                    v304 = (24670 * (v303 - 4991)
                                                                                          - (v303 >> 13)) ^ v302;
                                                                                    v305 = (2033
                                                                                          * __ROL4__(v304 ^ 0xAB69, 6)
                                                                                          - __ROL4__(v304, 2)) ^ v303;
                                                                                    v306 = (133239679
                                                                                          - (v305 ^ 0xAB69605E)) ^ v304;
                                                                                    v307 = (43881 * (v306 ^ 0x137F)) ^ __ROR4__(v306, 6) ^ v305;
                                                                                    v308 = (__ROL4__(v307, 2)
                                                                                          + 24670
                                                                                          * __ROR4__(
                                                                                              v307 + 133239679,
                                                                                              15)) ^ v306;
                                                                                    v309 = (2033
                                                                                          * __ROR4__(
                                                                                              v308 + 1419157410,
                                                                                              14)
                                                                                          - __ROL4__(v308, 8)) ^ v307;
                                                                                    v310 = __ROR4__(v309, 10) ^ (4991 * __ROR4__(v309 ^ 0xAB69605E, 12)) ^ v308;
                                                                                    v311 = (v310 >> 10) ^ (43881 * (v310 ^ 0x7F1)) ^ v309;
                                                                                    v312 = (2033
                                                                                          * (__ROR4__(~v311, 5) + 24670)) ^ v310;
                                                                                    v313 = v311 ^ (v312 - 2033) ^ 0xAB69605E;
                                                                                    v314 = ((v313 >> 2)
                                                                                          + 4991
                                                                                          * __ROL4__(
                                                                                              v311 ^ (v312 - 2033) ^ 0xAB6967AF,
                                                                                              2)) ^ v312;
                                                                                    v315 = (__ROL4__(v314, 7)
                                                                                          + 43881
                                                                                          * __ROR4__(
                                                                                              v314 - 133239679,
                                                                                              6)) ^ v313;
                                                                                    v316 = (24670 * (v315 ^ 0x137F)
                                                                                          + __ROR4__(v315, 9)) ^ v314;
                                                                                    v317 = (__ROL4__(v316, 7)
                                                                                          + 2033
                                                                                          * __ROL4__(v316 ^ 0xAB69, 5)) ^ v315;
                                                                                    v318 = v316 ^ v317 ^ 0xAC987321;
                                                                                    v319 = (4991
                                                                                          * (__ROR4__(v318, 3) - 43881)) ^ v317;
                                                                                    v320 = (24670
                                                                                          * __ROR4__(
                                                                                              v319 - 133239679,
                                                                                              1)
                                                                                          - __ROR4__(v319, 6)) ^ v318;
                                                                                    v321 = (__ROL4__(v320, 14)
                                                                                          + 2033
                                                                                          * __ROL4__(
                                                                                              v320 - 1419157410,
                                                                                              3)) ^ v319;
                                                                                    v322 = (4991
                                                                                          * __ROL4__(
                                                                                              v321 - 1419157410,
                                                                                              15)
                                                                                          - __ROR4__(v321, 14)) ^ v320;
                                                                                    v291 += 8;
                                                                                    v323 = (v322 >> 3) ^ (43881 * (v322 ^ 0x605E)) ^ v321;
                                                                                    v856 = v290 ^ v323;
                                                                                    v290 = v300;
                                                                                    v324 = v292 ^ __ROL4__(v323, 2) ^ (24670 * __ROL4__(v323 ^ 0x7F1137F, 4));
                                                                                    v292 = v298;
                                                                                    v286 = (void *)(v324 ^ v322);
                                                                                    v861 = (int)v286;
                                                                                    *(v291 - 12) = (char)v286;
                                                                                    v861 = __ROR4__(v861, 8);
                                                                                    *(v291 - 8) = v856;
                                                                                    v856 = __ROR4__(v856, 8);
                                                                                    *(v291 - 13) = v861;
                                                                                    v861 = __ROR4__(v861, 8);
                                                                                    *(v291 - 9) = v856;
                                                                                    v856 = __ROR4__(v856, 8);
                                                                                    *(v291 - 14) = v861;
                                                                                    v861 = __ROR4__(v861, 8);
                                                                                    *(v291 - 10) = v856;
                                                                                    v856 = __ROR4__(v856, 8);
                                                                                    *(v291 - 15) = v861;
                                                                                    *(v291 - 11) = v856;
                                                                                    v287 = __ROR4__(v861, 8);
                                                                                    v288 = __ROR4__(v856, 8);
                                                                                    v861 = v287;
                                                                                    v856 = v288;
                                                                                    --v294;
                                                                                  }
                                                                                  while ( v294 );
                                                                                  v66 = v895;
                                                                                  v67 = v918;
                                                                                  v280 = (unsigned __int64)v898;
                                                                                  v283 = (__m128i *)v896;
                                                                                  LOBYTE(v282) = (_BYTE)v853;
                                                                                }
                                                                                LODWORD(v228) = 0;
                                                                                v325 = 0LL;
                                                                                if ( v280 )
                                                                                {
                                                                                  if ( v280 >= 0x20 )
                                                                                  {
                                                                                    v326 = 0LL;
                                                                                    v286 = (void *)(v280 - (v280 & 0x1F));
                                                                                    v327 = 0LL;
                                                                                    v328 = v283 + 1;
                                                                                    do
                                                                                    {
                                                                                      v329 = _mm_loadu_si128(v328 - 1);
                                                                                      v325 += 32LL;
                                                                                      v328 += 2;
                                                                                      v326 = _mm_xor_si128(v329, v326);
                                                                                      v330 = _mm_xor_si128(
                                                                                               _mm_loadu_si128(v328 - 2),
                                                                                               v327);
                                                                                      v327 = v330;
                                                                                    }
                                                                                    while ( v325 < (unsigned __int64)v286 );
                                                                                    v331 = _mm_xor_si128(v326, v330);
                                                                                    v332 = _mm_xor_si128(
                                                                                             v331,
                                                                                             _mm_srli_si128(v331, 8));
                                                                                    v333 = _mm_xor_si128(
                                                                                             v332,
                                                                                             _mm_srli_si128(v332, 4));
                                                                                    v334 = _mm_xor_si128(
                                                                                             v333,
                                                                                             _mm_srli_si128(v333, 2));
                                                                                    LOBYTE(v282) = _mm_cvtsi128_si32(_mm_xor_si128(v334, _mm_srli_si128(v334, 1)));
                                                                                  }
                                                                                  for ( ; v325 < v280; ++v325 )
                                                                                    LOBYTE(v282) = v283->m128i_i8[v325] ^ v282;
                                                                                }
                                                                                if ( (unsigned __int8)v282 == *(__int64 *)((char *)v892 + v280) )
                                                                                {
                                                                                  v142 = v860;
                                                                                  v335 = v283;
                                                                                  v1030 = v280;
                                                                                  v877 = v283;
                                                                                  v943 = 0LL;
                                                                                  v887 = v280;
                                                                                  goto LABEL_357;
                                                                                }
                                                                                DirectUI::HFree((DirectUI *)v283, v286);
                                                                                v506 = v943;
                                                                                v142 = v860;
                                                                              }
                                                                              else
                                                                              {
                                                                                v506 = v943;
                                                                                LODWORD(v228) = 0;
                                                                              }
                                                                              v278 = -1073741823;
                                                                              if ( v506 )
                                                                              {
                                                                                v507 = GetProcessHeap();
                                                                                HeapFree(v507, 0, v506);
                                                                                v943 = 0LL;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v278 = -1073741811;
                                                                              LODWORD(v228) = 0;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v278 = -1073741811;
                                                                            LODWORD(v228) = 0;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v278 = -1073741811;
                                                                        }
                                                                        v335 = v877;
LABEL_357:
                                                                        v78 = v278 | 0x10000000;
                                                                        if ( v78 < 0 )
                                                                          goto LABEL_389;
                                                                        v870 = (unsigned int)v228;
                                                                        v944 = v335;
                                                                        if ( v887 >= 4 )
                                                                        {
                                                                          LODWORD(v853) = *v335;
                                                                          v337 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v335,
                                                                                   4LL,
                                                                                   &v944);
                                                                          if ( v337 < 0 )
                                                                            goto LABEL_387;
                                                                          v337 = RtlUIntAdd(0, v336, &v870);
                                                                          if ( v337 < 0 )
                                                                            goto LABEL_387;
                                                                          if ( v887 - v870 >= (unsigned int)v338 )
                                                                          {
                                                                            v339 = *(unsigned int *)v944;
                                                                            v337 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v944,
                                                                                     v338,
                                                                                     &v944);
                                                                            if ( v337 < 0 )
                                                                              goto LABEL_387;
                                                                            v337 = RtlUIntAdd(v341, v340, &v870);
                                                                            if ( v337 < 0 )
                                                                              goto LABEL_387;
                                                                            if ( v887 - v870 >= (unsigned int)v339 )
                                                                            {
                                                                              v337 = RtlUIntAdd(v870, v339, &v870);
                                                                              if ( v337 < 0 )
                                                                                goto LABEL_387;
                                                                              v343 = v944;
                                                                              if ( (unsigned __int64)v887 + v342 >= (unsigned __int64)v944 + v339
                                                                                && v342
                                                                                 + v887
                                                                                 - v339
                                                                                 - (unsigned __int64)v944 < 8 )
                                                                              {
                                                                                v897 = 0LL;
                                                                                v344 = 0LL;
                                                                                v337 = 0;
                                                                                v345 = 0;
                                                                                if ( !v944 )
                                                                                {
LABEL_379:
                                                                                  if ( (_DWORD)v339 )
                                                                                  {
                                                                                    v351 = GetProcessHeap();
                                                                                    v344 = HeapAlloc(v351, 8u, v339);
                                                                                    v897 = v344;
                                                                                    if ( !v344 )
                                                                                    {
                                                                                      v337 = -1073741801;
                                                                                      goto LABEL_385;
                                                                                    }
                                                                                    v337 = 0;
                                                                                  }
                                                                                  if ( v343 )
                                                                                  {
                                                                                    memcpy_0(v344, v343, v339);
                                                                                    v344 = v897;
                                                                                  }
                                                                                  *((_QWORD *)&v890 + 1) = v344;
                                                                                  *(_QWORD *)&v890 = __PAIR64__(v339, v345);
LABEL_385:
                                                                                  if ( v337 < 0
                                                                                    || (_DWORD)v853 == (_DWORD)v890 )
                                                                                  {
                                                                                    goto LABEL_387;
                                                                                  }
                                                                                  goto LABEL_796;
                                                                                }
                                                                                v337 = RtlULongLongAdd(
                                                                                         (unsigned __int64)v944,
                                                                                         (unsigned int)v339,
                                                                                         &v935);
                                                                                if ( v337 < 0 )
                                                                                  goto LABEL_385;
                                                                                v347 = v935;
                                                                                if ( v343 < v935 )
                                                                                {
                                                                                  do
                                                                                  {
                                                                                    v337 = RtlULongLongAdd(
                                                                                             v346,
                                                                                             4LL,
                                                                                             &v936);
                                                                                    if ( v337 < 0 )
                                                                                      goto LABEL_385;
                                                                                    if ( v936 > v349 )
                                                                                      goto LABEL_794;
                                                                                    v337 = RtlUIntAdd(4u, *v348, &v855);
                                                                                    if ( v337 < 0 )
                                                                                      goto LABEL_385;
                                                                                    v953 = (int)v855;
                                                                                    v337 = RtlULongLongAdd(
                                                                                             v350,
                                                                                             (unsigned int)v855,
                                                                                             &v914);
                                                                                    if ( v337 < 0 )
                                                                                      goto LABEL_385;
                                                                                    v346 = (unsigned __int64)v914;
                                                                                    if ( v914 > v347 )
                                                                                      goto LABEL_794;
                                                                                    ++v345;
                                                                                  }
                                                                                  while ( v914 < v347 );
                                                                                }
                                                                                if ( (_QWORD *)v346 == v347 )
                                                                                {
                                                                                  v344 = v897;
                                                                                  goto LABEL_379;
                                                                                }
LABEL_794:
                                                                                v337 = -1073741811;
LABEL_387:
                                                                                v78 = v337 | 0x10000000;
                                                                                goto LABEL_388;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_796:
                                                                        v337 = -1073741762;
                                                                        goto LABEL_387;
                                                                      }
LABEL_755:
                                                                      v268 = -1073741801;
                                                                      v486 = (void *)v267[1];
                                                                      if ( v486 )
                                                                      {
                                                                        v487 = GetProcessHeap();
                                                                        HeapFree(v487, 0, v486);
                                                                        v267[1] = 0LL;
                                                                      }
                                                                      v488 = (void *)v267[3];
                                                                      if ( v488 )
                                                                      {
                                                                        v489 = GetProcessHeap();
                                                                        HeapFree(v489, 0, v488);
                                                                        v267[3] = 0LL;
                                                                      }
                                                                      v228 = (void *)v267[5];
                                                                      if ( v228 )
                                                                      {
                                                                        v490 = GetProcessHeap();
                                                                        HeapFree(v490, 0, v228);
                                                                        v228 = 0LL;
                                                                        v267[5] = 0LL;
                                                                      }
                                                                      v491 = GetProcessHeap();
                                                                      HeapFree(v491, 0, v267);
                                                                      v267 = v892;
                                                                      goto LABEL_335;
                                                                    }
                                                                  }
                                                                }
                                                                v228 = 0LL;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v268 = -1073741675;
                                                    goto LABEL_592;
                                                  }
LABEL_388:
                                                  v142 = v860;
                                                  goto LABEL_389;
                                                }
                                                LastError = GetLastError();
                                                v78 = LastError;
                                                if ( LastError <= 0 )
                                                {
LABEL_740:
                                                  if ( v78 >= 0 )
                                                  {
                                                    v255 = v881[0];
                                                    v78 = -2147467259;
                                                    goto LABEL_306;
                                                  }
                                                  goto LABEL_744;
                                                }
                                              }
                                              else
                                              {
                                                LastError = GetLastError();
                                                v78 = LastError;
                                                if ( LastError <= 0 )
                                                  goto LABEL_740;
                                              }
                                              v78 = (unsigned __int16)LastError | 0x80070000;
                                              goto LABEL_740;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v484 = GetProcessHeap();
                                  HeapFree(v484, 0, v224);
                                }
                                else
                                {
                                  v219 = -1073741801;
                                }
                              }
                              v227 = *(void **)&v881[1];
                              goto LABEL_259;
                            }
                            v115 = (unsigned int)(2 * v989);
                            if ( L"explorer-AlwaysShowRunAsDifferentUser" )
                            {
                              if ( (_DWORD)v115 )
                                goto LABEL_165;
                            }
                            else if ( !(_DWORD)v115 )
                            {
LABEL_165:
                              if ( *((_QWORD *)&v852 + 1) )
                              {
                                v116 = (int *)*((_QWORD *)&v852 + 1);
                                v117 = 0;
                                v990 = (int *)*((_QWORD *)&v852 + 1);
                                if ( v114 )
                                {
                                  while ( 1 )
                                  {
                                    v78 = RtlUIntAdd(4u, *v116, &v996);
                                    if ( v78 < 0 )
                                      break;
                                    v902 = v996;
                                    v78 = RtlULongLongAdd(v118, v996, &v990);
                                    if ( v78 < 0 )
                                      break;
                                    v116 = v990;
                                    if ( ++v117 >= v114 )
                                      goto LABEL_170;
                                  }
                                }
                                else
                                {
LABEL_170:
                                  v78 = RtlULongLongAdd((unsigned __int64)v116, 4LL, &v1071);
                                  if ( v78 >= 0 )
                                  {
                                    if ( (unsigned __int64)v119 + v115 + 4 > *((_QWORD *)&v852 + 1)
                                                                           + (unsigned __int64)DWORD1(v852) )
                                    {
                                      v78 = -1073741789;
                                    }
                                    else
                                    {
                                      v120 = v1071;
                                      *v119 = v115;
                                      memcpy_0(v120, L"explorer-AlwaysShowRunAsDifferentUser", (unsigned int)v115);
                                      v114 = v852 + 1;
                                      LODWORD(v852) = v852 + 1;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                v453 = RtlUIntAdd(4u, v115, &v995);
                                v454 = v902;
                                v78 = v453;
                                if ( v453 >= 0 )
                                  v454 = v995;
                                v902 = v454;
                                if ( v453 >= 0 )
                                {
                                  v455 = RtlUIntAdd(DWORD1(v852), v454, (_DWORD *)&v852 + 1);
                                  v114 = v852;
                                  v78 = v455;
                                  if ( v455 >= 0 )
                                  {
                                    v114 = v852 + 1;
                                    v78 = 0;
                                    LODWORD(v852) = v852 + 1;
                                  }
                                }
                              }
                              goto LABEL_173;
                            }
                            v78 = -1073741811;
                            goto LABEL_173;
                          }
                        }
                      }
                    }
                    else
                    {
                      v78 = -1073741811;
                    }
                    if ( v78 >= 0 )
                      goto LABEL_161;
LABEL_586:
                    v68 = v71;
                    goto LABEL_494;
                  }
                }
              }
            }
            else
            {
              v78 = -1073741811;
            }
            if ( v78 < 0 )
              goto LABEL_586;
            goto LABEL_151;
          }
          v78 = -1073741801;
          v68 = v71;
        }
        else
        {
          v78 = -1073741801;
        }
LABEL_495:
        v406 = (void *)*((_QWORD *)&v852 + 1);
        *(_QWORD *)&v852 = 0LL;
        if ( *((_QWORD *)&v852 + 1) )
        {
          v407 = GetProcessHeap();
          HeapFree(v407, 0, v406);
          *((_QWORD *)&v852 + 1) = 0LL;
        }
        v408 = (void *)*((_QWORD *)&v890 + 1);
        *(_QWORD *)&v890 = 0LL;
        if ( *((_QWORD *)&v890 + 1) )
        {
          v409 = GetProcessHeap();
          HeapFree(v409, 0, v408);
          *((_QWORD *)&v890 + 1) = 0LL;
        }
        if ( v68 )
        {
          v410 = GetProcessHeap();
          HeapFree(v410, 0, v68);
        }
        v411 = v917;
        if ( v917 )
        {
          v412 = GetProcessHeap();
          HeapFree(v412, 0, v411);
        }
        if ( v78 < 0 )
        {
          v66 = v926;
          v413 = v910;
          goto LABEL_506;
        }
        if ( !v915 )
        {
LABEL_505:
          v413 = v934;
          v1053 = v937;
          v67 = 0LL;
          v926 = v66;
LABEL_506:
          if ( v67 )
          {
            LocalFree(v67);
            v66 = v926;
          }
          if ( v78 >= 0 )
          {
            v3 = v919;
            v60 = (const WCHAR *)v949;
            v414 = v927;
            if ( v413 == 4 )
            {
              if ( v66 )
                v415 = (unsigned int *)v66;
              else
                v415 = 0LL;
              v1125 = *v415;
            }
            else
            {
              v414 = -1073418210;
            }
LABEL_513:
            if ( v66 )
            {
              LocalFree(v66);
              v926 = 0LL;
            }
            if ( v414 < 0 || !v1125 )
            {
              v416 = v885;
LABEL_518:
              v1105 = v416;
              v1104 = 19;
              v417 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
                       v3,
                       &PKEY_AppUserModel_RunFlags,
                       &v1104);
              v15 = v417;
              if ( v417 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1A1,
                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v417);
              v5 = v1016;
              goto LABEL_521;
            }
            goto LABEL_1259;
          }
          if ( v78 == -805306316 )
          {
            v78 = -1073418222;
LABEL_1247:
            v3 = v919;
            v60 = (const WCHAR *)v949;
            goto LABEL_1248;
          }
          if ( v78 == -805306139 || v78 == -1073425151 )
          {
            v78 = -1073418201;
            goto LABEL_1247;
          }
          v3 = v919;
          v60 = (const WCHAR *)v949;
          if ( v78 == -805306306 )
          {
            v78 = -1073418200;
            goto LABEL_1248;
          }
LABEL_1255:
          if ( v78 == -2147024774 )
          {
            v414 = -1073418210;
            goto LABEL_513;
          }
LABEL_1248:
          v414 = v78;
          goto LABEL_513;
        }
        v1011 = 160LL;
        v855 = 0LL;
        v871 = 0uLL;
        v508 = 0LL;
        v509 = 0LL;
        v920 = 0uLL;
        v1039 = &unk_1806BB0A0;
        v910 = 0;
        v510 = GetProcessHeap();
        v511 = HeapAlloc(v510, 8u, 0xA0uLL);
        v512 = v511;
        if ( !v511 )
        {
LABEL_1236:
          v839 = (void *)*((_QWORD *)&v871 + 1);
          *(_QWORD *)&v871 = 0LL;
          if ( *((_QWORD *)&v871 + 1) )
          {
            v840 = GetProcessHeap();
            HeapFree(v840, 0, v839);
            *((_QWORD *)&v871 + 1) = 0LL;
          }
          v841 = (void *)*((_QWORD *)&v920 + 1);
          *(_QWORD *)&v920 = 0LL;
          if ( *((_QWORD *)&v920 + 1) )
          {
            v842 = GetProcessHeap();
            HeapFree(v842, 0, v841);
            *((_QWORD *)&v920 + 1) = 0LL;
          }
          if ( v508 )
          {
            v843 = GetProcessHeap();
            HeapFree(v843, 0, v508);
          }
          if ( v509 )
          {
            v844 = GetProcessHeap();
            HeapFree(v844, 0, v509);
          }
          goto LABEL_505;
        }
        memcpy_0(v511, v1039, v1011);
        v513 = (unsigned int)v1011;
        v1040 = &unk_1806BB090;
        v508 = v512;
        v853 = v512;
        v1012 = 8LL;
        v514 = GetProcessHeap();
        v515 = HeapAlloc(v514, 8u, 8uLL);
        v516 = v515;
        if ( !v515 )
          goto LABEL_1234;
        memcpy_0(v515, v1040, v1012);
        v517 = v1012;
        v855 = v516;
        v1041 = __rdtsc();
        LODWORD(v850) = 0;
        if ( (int)RtlUIntAdd(4u, 4, &v962) < 0 )
          goto LABEL_843;
        v911 = v962;
        if ( (int)RtlUIntAdd(0, v962, &v850) < 0 )
          goto LABEL_843;
        if ( (int)RtlUIntAdd(4u, v513, &v963) < 0 )
          goto LABEL_843;
        v911 = v963;
        if ( (int)RtlUIntAdd(v850, v963, &v850) < 0 )
          goto LABEL_843;
        if ( (int)RtlUIntAdd(4u, v517, &v964) < 0 )
          goto LABEL_843;
        v911 = v964;
        if ( (int)RtlUIntAdd(v850, v964, &v850) < 0 )
          goto LABEL_843;
        if ( (int)RtlUIntAdd(4u, 8, &v965) < 0 )
          goto LABEL_843;
        v911 = v965;
        if ( (int)RtlUIntAdd(v850, v965, &v850) < 0 )
          goto LABEL_843;
        DWORD1(v871) = v850;
        v518 = v850;
        v519 = GetProcessHeap();
        v520 = HeapAlloc(v519, 8u, v518);
        v521 = v520;
        if ( !v520 )
          goto LABEL_843;
        *((_QWORD *)&v871 + 1) = v520;
        LODWORD(v871) = 0;
        v922 = 4;
        if ( !&v922 )
          goto LABEL_843;
        if ( (int)RtlULongLongAdd((unsigned __int64)v520, 4LL, &v1074) < 0 )
          goto LABEL_843;
        if ( v521 + 2 > (_DWORD *)((char *)v521 + DWORD1(v871)) )
          goto LABEL_843;
        v524 = v1074;
        *v521 = v522;
        *v524 = v922;
        v525 = v871 + 1;
        LODWORD(v871) = v871 + 1;
        if ( !(_DWORD)v513 )
          goto LABEL_843;
        if ( *((_QWORD *)&v871 + 1) == v523 )
        {
          if ( (int)RtlUIntAdd((int)v523 + 4, v513, &v974) < 0 )
            goto LABEL_843;
          v967 = v974;
          if ( (int)RtlUIntAdd(DWORD1(v871), v974, (_DWORD *)&v871 + 1) < 0 )
            goto LABEL_843;
        }
        else
        {
          v526 = (int *)*((_QWORD *)&v871 + 1);
          v917 = (LPVOID)*((_QWORD *)&v871 + 1);
          if ( v525 )
          {
            while ( (int)RtlUIntAdd(4u, *v526, &v966) >= 0 )
            {
              v967 = v966;
              if ( (int)RtlULongLongAdd(v527, v966, &v917) < 0 )
                break;
              v526 = (int *)v917;
              if ( v529 + 1 >= v528 )
                goto LABEL_848;
            }
            goto LABEL_843;
          }
LABEL_848:
          if ( (int)RtlULongLongAdd((unsigned __int64)v526, 4LL, &v1075) < 0
            || (unsigned __int64)v530 + v513 + 4 > *((_QWORD *)&v871 + 1) + (unsigned __int64)DWORD1(v871) )
          {
            goto LABEL_843;
          }
          v531 = v1075;
          *v530 = v513;
          memcpy_0(v531, v512, v513);
        }
        v532 = v871 + 1;
        LODWORD(v871) = v871 + 1;
        if ( !v517 )
          goto LABEL_843;
        if ( *((_QWORD *)&v871 + 1) )
        {
          v534 = (int *)*((_QWORD *)&v871 + 1);
          v918 = (HLOCAL)*((_QWORD *)&v871 + 1);
          if ( v532 )
          {
            while ( (int)RtlUIntAdd(4u, *v534, &v872) >= 0 )
            {
              v968 = (int)v872;
              if ( (int)RtlULongLongAdd(v535, (unsigned int)v872, &v918) < 0 )
                break;
              v534 = (int *)v918;
              if ( v537 + 1 >= v536 )
                goto LABEL_860;
            }
            goto LABEL_843;
          }
LABEL_860:
          if ( (int)RtlULongLongAdd((unsigned __int64)v534, 4LL, &v1076) < 0
            || (unsigned __int64)v538 + v517 + 4 > *((_QWORD *)&v871 + 1) + (unsigned __int64)DWORD1(v871) )
          {
            goto LABEL_843;
          }
          v539 = v1076;
          *v538 = v517;
          memcpy_0(v539, v516, v517);
          v533 = v871 + 1;
        }
        else
        {
          if ( (int)RtlUIntAdd(4u, v517, &v879) < 0 )
            goto LABEL_843;
          v968 = (int)v879;
          if ( (int)RtlUIntAdd(DWORD1(v871), (int)v879, (_DWORD *)&v871 + 1) < 0 )
            goto LABEL_843;
          v533 = v871 + 1;
        }
        LODWORD(v871) = v533;
        v1013 = v1041;
        if ( !&v1013 )
          goto LABEL_843;
        if ( *((_QWORD *)&v871 + 1) )
        {
          v540 = (int *)*((_QWORD *)&v871 + 1);
          v892 = (__int64 *)*((_QWORD *)&v871 + 1);
          if ( v533 )
          {
            while ( (int)RtlUIntAdd(4u, *v540, &v863) >= 0 )
            {
              v969 = (int)v863;
              if ( (int)RtlULongLongAdd(v541, (unsigned int)v863, &v892) < 0 )
                break;
              v540 = (int *)v892;
              if ( v543 + 1 >= v542 )
                goto LABEL_872;
            }
            goto LABEL_843;
          }
LABEL_872:
          if ( (int)RtlULongLongAdd((unsigned __int64)v540, 4LL, &v1077) < 0
            || (unsigned __int64)(v544 + 3) > *((_QWORD *)&v871 + 1) + (unsigned __int64)DWORD1(v871) )
          {
            goto LABEL_843;
          }
          v545 = v1077;
          *v544 = 8;
          *v545 = v1013;
        }
        else
        {
          if ( (int)RtlUIntAdd(4u, 8, &v864) < 0 )
            goto LABEL_843;
          v969 = (int)v864;
          if ( (int)RtlUIntAdd(DWORD1(v871), (int)v864, (_DWORD *)&v871 + 1) < 0 )
          {
            v508 = v512;
            v509 = v516;
            goto LABEL_1235;
          }
        }
        LODWORD(v871) = v871 + 1;
        if ( (int)RtlUIntAdd(4u, 4, &v854) >= 0 )
        {
          v970 = (int)v854;
          LODWORD(v851) = (_DWORD)v854;
          if ( (int)RtlUIntAdd(v546, 8, &v891) >= 0 )
          {
            v970 = v891;
            if ( (int)RtlUIntAdd(v547, v891, &v851) >= 0 )
            {
              v548 = 0LL;
              v879 = 0LL;
              v549 = 0;
              v948 = 0LL;
              v864 = 0LL;
              HIDWORD(v850) = 0;
              v550 = 0LL;
              v872 = 0LL;
              v551 = 0LL;
              LODWORD(v878) = 0;
              v863 = 0LL;
              v854 = 0LL;
              v889 = 0;
              v1014 = __rdtsc();
              v888 = 8;
              v554 = RtlUIntAdd(8u, SDWORD1(v871), &v888);
              if ( v554 >= 0 )
              {
                v555 = (v888 + 7) & 0xFFFFFFF8;
                if ( v555 >= v888 )
                {
                  v888 = (v888 + 7) & 0xFFFFFFF8;
                  v556 = v555;
                  v557 = GetProcessHeap();
                  v558 = (char *)HeapAlloc(v557, 8u, v556);
                  v559 = v558;
                  if ( v558 )
                  {
                    v946 = v558;
                    *(_DWORD *)v558 = v871;
                    v554 = RtlULongLongAdd((unsigned __int64)v558, 4LL, &v946);
                    if ( v554 < 0
                      || (v561 = v946,
                          *(_DWORD *)v946 = DWORD1(v871),
                          v554 = RtlULongLongAdd((unsigned __int64)v561, v560, &v946),
                          v554 < 0) )
                    {
                      v562 = GetProcessHeap();
                      HeapFree(v562, 0, v559);
                    }
                    else
                    {
                      *(_QWORD *)&v559[v888 - 8] = v1014;
                      memcpy_0(v946, *((const void **)&v871 + 1), DWORD1(v871));
                      v549 = v888;
                      v548 = v559;
                      v879 = v559;
                    }
                  }
                  else
                  {
                    v554 = -1073741801;
                  }
                  v553 = 0LL;
                  v550 = 0LL;
                  v552 = 0LL;
                }
                else
                {
                  v554 = -1073741675;
                }
              }
              v563 = v554 | 0x10000000;
              if ( v563 < 0 )
                goto LABEL_1189;
              v1043 = 0LL;
              v564 = 0LL;
              v1044 = 0LL;
              v1045 = 0LL;
              v1046 = 0LL;
              v997 = 0LL;
              v1042 = 0LL;
              v914 = 0LL;
              v565 = (unsigned __int8 *)v879;
              if ( !v879 )
              {
                v566 = -1073741811;
                v567 = 0LL;
                goto LABEL_950;
              }
              v568 = v549;
              if ( v549 )
              {
                v569 = DirectUI::HAlloc((DirectUI *)(v549 + 8LL));
                i = v569;
                v570 = v569;
                if ( v569 )
                {
                  LOBYTE(v569) = 0;
                  LODWORD(v850) = (_DWORD)v569;
                  v571 = 0LL;
                  if ( v549 >= 0x20uLL )
                  {
                    v572 = 0LL;
                    v573 = 0LL;
                    do
                    {
                      v572 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v565[v571]), v572);
                      v574 = _mm_loadu_si128((const __m128i *)&v565[v571 + 16]);
                      v571 += 32LL;
                      v575 = _mm_xor_si128(v574, v573);
                      v573 = v575;
                    }
                    while ( v571 < v549 - (unsigned __int64)(v549 & 0x1F) );
                    v570 = i;
                    v576 = _mm_xor_si128(v572, v575);
                    v577 = _mm_xor_si128(v576, _mm_srli_si128(v576, 8));
                    v578 = _mm_xor_si128(v577, _mm_srli_si128(v577, 4));
                    v579 = _mm_xor_si128(v578, _mm_srli_si128(v578, 2));
                    LODWORD(v569) = _mm_cvtsi128_si32(_mm_xor_si128(v579, _mm_srli_si128(v579, 1)));
                    LODWORD(v850) = (_DWORD)v569;
                  }
                  if ( v571 < v549 )
                  {
                    do
                      LOBYTE(v569) = v565[v571++] ^ (unsigned __int8)v569;
                    while ( v571 < v549 );
                    LODWORD(v850) = (_DWORD)v569;
                  }
                  v580 = -1;
                  v581 = v565;
                  v859 = -1;
                  v582 = 0;
                  v866 = 0;
                  v583 = v570;
                  v584 = 0;
                  v585 = 0;
                  v586 = v568 & 7;
                  if ( (v568 & 7) == 0 )
                    goto LABEL_918;
                  v587 = 0;
                  v588 = 56;
                  do
                  {
                    v589 = *v581;
                    if ( v587 >= 4 )
                      v584 |= v589 << v588;
                    else
                      v585 |= v589 << (v588 - 32);
                    ++v581;
                    ++v587;
                    v588 -= 8;
                  }
                  while ( v587 < v586 );
                  v570 = i;
                  v582 = v585 ^ 0xB17A307A;
                  v590 = v584 ^ 0x42F6B18D;
                  v866 = v585 ^ 0xB17A307A;
                  v591 = 0;
                  v859 = v584 ^ 0x42F6B18D;
                  if ( (v568 & 7) != 0 )
                  {
                    do
                    {
                      if ( v591 >= 4 )
                      {
                        v590 = __ROL4__(v590, 8);
                        *v583 = v590;
                      }
                      else
                      {
                        v582 = __ROL4__(v582, 8);
                        *v583 = v582;
                      }
                      ++v583;
                      ++v591;
                    }
                    while ( v591 < v586 );
                    v582 = v866;
                    v590 = v859;
                  }
                  v592 = v586 - 4;
                  if ( v586 - 4 <= 0 )
                  {
                    v859 = 0;
                    v580 = 0;
                    if ( v592 >= 0 )
                    {
LABEL_917:
                      LOBYTE(v569) = v850;
LABEL_918:
                      v593 = v568 >> 3;
                      if ( v568 >> 3 )
                      {
                        v594 = v583 + 7;
                        v595 = v581 + 2;
                        do
                        {
                          v596 = *(v595 - 1);
                          v597 = *(v595 - 2);
                          v598 = v595[2];
                          v595 += 8;
                          v599 = *(v595 - 7) | ((*(v595 - 8) | ((v596 | (v597 << 8)) << 8)) << 8);
                          v600 = *(v595 - 3) | ((*(v595 - 4) | ((*(v595 - 5) | (v598 << 8)) << 8)) << 8);
                          v601 = v600 ^ v580;
                          v602 = v582 ^ v599 ^ (v601 - 19032) ^ 0xC81ECB17;
                          v603 = (__ROR4__(v602, 7) + 45493 * __ROR4__(v582 ^ v599 ^ (v601 - 19032), 15)) ^ v601;
                          v604 = (51991 * __ROR4__(v603 - 1313519016, 9) - __ROR4__(v603, 10)) ^ v602;
                          v605 = (__ROL4__(v604, 5) + 51230 * __ROL4__(v604 ^ 0xCB17, 4)) ^ v603;
                          v606 = (-937506025 - (v605 ^ 0xB1B54A58)) ^ v604;
                          v607 = (45493 * (v606 - 19032) - (v606 >> 6)) ^ v605;
                          v608 = (19032 * (__ROR4__(v607, 15) ^ 0xCB17)) ^ v606;
                          v609 = (51991 * (__ROR4__(~v608, 3) + 51230)) ^ v607;
                          v610 = (v609 + 937486993) ^ v608;
                          v611 = (45493 * (v610 ^ 0xC81E)) ^ __ROR4__(v610, 10) ^ v609;
                          v612 = __ROR4__(v611, 3) ^ (51991 * __ROL4__(v611 ^ 0x4A58, 6)) ^ v610;
                          v613 = (19032 * (__ROR4__(v612, 15) - 51230)) ^ v611;
                          v614 = (v613 >> 15) ^ (19032 * __ROL4__(v613 - 51991, 3)) ^ (v613 >> 1) ^ (19032 * (v613 ^ 0xC81E)) ^ v612;
                          v615 = (45493 * (v614 - 51991) - (v614 >> 13)) ^ v613;
                          v616 = __ROR4__(v615, 11) ^ (51991 * __ROR4__(-1313519016 - v615, 9)) ^ v614;
                          v617 = (v616 + 1313467786) ^ v615;
                          v618 = (19032 * (v617 ^ 0xB1B5) - __ROR4__(v617, 7)) ^ v616;
                          v619 = (45493 * __ROL4__(v618 ^ 0xC81E, 4) - __ROR4__(v618, 16)) ^ v617;
                          v620 = (__ROR4__(v619, 4) + 51991 * __ROR4__(-1313519016 - v619, 10)) ^ v618;
                          v621 = __ROR4__(v620, 9) ^ (51230 * __ROR4__(v620 + 1313519016, 4)) ^ v619;
                          v622 = (19032 * __ROL4__(v621 ^ 0xC81ECB17, 8) - __ROL4__(v621, 2)) ^ v620;
                          v594 += 8;
                          v623 = (45493 * __ROR4__(-937506025 - v622, 11) - __ROR4__(v622, 12)) ^ v621;
                          v624 = (v623 >> 8) ^ (51991 * (v623 ^ 0xB1B5)) ^ v622;
                          v866 = v585 ^ v624;
                          v585 = v599;
                          v859 = v584 ^ v624 ^ v623 ^ 0x79AB814F;
                          v584 = v600;
                          *(v594 - 12) = v866;
                          v866 = __ROR4__(v866, 8);
                          *(v594 - 8) = v859;
                          v859 = __ROR4__(v859, 8);
                          *(v594 - 13) = v866;
                          v866 = __ROR4__(v866, 8);
                          *(v594 - 9) = v859;
                          v859 = __ROR4__(v859, 8);
                          *(v594 - 14) = v866;
                          v866 = __ROR4__(v866, 8);
                          *(v594 - 10) = v859;
                          v859 = __ROR4__(v859, 8);
                          *(v594 - 15) = v866;
                          *(v594 - 11) = v859;
                          v582 = __ROR4__(v866, 8);
                          v580 = __ROR4__(v859, 8);
                          v866 = v582;
                          v859 = v580;
                          --v593;
                        }
                        while ( v593 );
                        v66 = v895;
                        v564 = v914;
                        v570 = i;
                        LOBYTE(v569) = v850;
                      }
                      v625 = v568 + 8;
                      *(_QWORD *)&v570[v568] = (unsigned __int8)v569;
                      v997 = v570;
                      v1043 = &qword_1806BB098;
                      v1042 = v568 + 8;
                      v1044 = 8LL;
                      v1045 = xmmword_1806BAFF0;
                      v1046 = 160LL;
                      v626 = GetProcessHeap();
                      v627 = HeapAlloc(v626, 8u, 0x30uLL);
                      v628 = v627;
                      if ( v627 )
                      {
                        *v627 = v625;
                        v629 = GetProcessHeap();
                        v630 = HeapAlloc(v629, 8u, v625);
                        if ( !v630 )
                          goto LABEL_928;
                        v631 = i;
                        *((_QWORD *)v628 + 1) = v630;
                        memcpy_0(v630, v631, v625);
                        v628[4] = 160;
                        v632 = GetProcessHeap();
                        v633 = HeapAlloc(v632, 8u, 0xA0uLL);
                        if ( !v633 )
                          goto LABEL_928;
                        *((_QWORD *)v628 + 3) = v633;
                        *v633 = xmmword_1806BAFF0[0];
                        v633[1] = xmmword_1806BAFF0[1];
                        v633[2] = xmmword_1806BAFF0[2];
                        v633[3] = xmmword_1806BAFF0[3];
                        v633[4] = xmmword_1806BAFF0[4];
                        v633[5] = xmmword_1806BAFF0[5];
                        v633[6] = xmmword_1806BAFF0[6];
                        v633[7] = xmmword_1806BAFF0[7];
                        v633[8] = xmmword_1806BAFF0[8];
                        v633[9] = xmmword_1806BAFF0[9];
                        v628[8] = 8;
                        v634 = GetProcessHeap();
                        v635 = HeapAlloc(v634, 8u, 8uLL);
                        if ( v635 )
                        {
                          *((_QWORD *)v628 + 5) = v635;
                          v567 = 0LL;
                          v566 = 0;
                          *v635 = qword_1806BB098;
                          v564 = v628;
                        }
                        else
                        {
LABEL_928:
                          v566 = -1073741801;
                          v636 = (void *)*((_QWORD *)v628 + 1);
                          if ( v636 )
                          {
                            v637 = GetProcessHeap();
                            HeapFree(v637, 0, v636);
                            *((_QWORD *)v628 + 1) = 0LL;
                          }
                          v638 = (void *)*((_QWORD *)v628 + 3);
                          if ( v638 )
                          {
                            v639 = GetProcessHeap();
                            HeapFree(v639, 0, v638);
                            *((_QWORD *)v628 + 3) = 0LL;
                          }
                          v567 = (void *)*((_QWORD *)v628 + 5);
                          if ( v567 )
                          {
                            v640 = GetProcessHeap();
                            HeapFree(v640, 0, v567);
                            v567 = 0LL;
                            *((_QWORD *)v628 + 5) = 0LL;
                          }
                          v641 = GetProcessHeap();
                          HeapFree(v641, 0, v628);
                        }
                      }
                      else
                      {
                        v566 = -1073741801;
                        v567 = 0LL;
                      }
                      v551 = v863;
                      v553 = v863;
                      v552 = v863;
                      if ( v566 >= 0 )
                      {
                        v948 = v564;
                        v564 = v567;
                      }
                      goto LABEL_939;
                    }
                    v582 = v582 >> (-8 * v592) << (-8 * v592);
                    v866 = v582;
                  }
                  else
                  {
                    v580 = v590 >> (8 * (4 - v592)) << (8 * (4 - v592));
                    v859 = v580;
                  }
                  v570 = i;
                  goto LABEL_917;
                }
                v553 = 0LL;
                v552 = 0LL;
              }
              v566 = -1073741823;
              v567 = 0LL;
LABEL_939:
              v642 = v997;
              if ( v997 )
              {
                v643 = GetProcessHeap();
                HeapFree(v643, 0, v642);
                v553 = v854;
                v552 = v854;
                v997 = v567;
              }
              if ( v564 )
              {
                v644 = (void *)v564[1];
                if ( v644 )
                {
                  v645 = GetProcessHeap();
                  HeapFree(v645, 0, v644);
                  v564[1] = v567;
                }
                v646 = (void *)v564[3];
                if ( v646 )
                {
                  v647 = GetProcessHeap();
                  HeapFree(v647, 0, v646);
                  v564[3] = v567;
                }
                v648 = (void *)v564[5];
                if ( v648 )
                {
                  v649 = GetProcessHeap();
                  HeapFree(v649, 0, v648);
                  v564[5] = v567;
                }
                v650 = GetProcessHeap();
                HeapFree(v650, 0, v564);
                v553 = v854;
                v550 = (unsigned int *)v854;
                v552 = v854;
              }
              else
              {
                v550 = v872;
              }
LABEL_950:
              v563 = v566 | 0x10000000;
              if ( v563 < 0 )
              {
                v548 = v879;
LABEL_1190:
                if ( v548 )
                {
                  v812 = GetProcessHeap();
                  HeapFree(v812, 0, v548);
                  v553 = v854;
                  v552 = v864;
                }
                v813 = v948;
                if ( v948 )
                {
                  v814 = (void *)*((_QWORD *)v948 + 1);
                  if ( v814 )
                  {
                    v815 = GetProcessHeap();
                    HeapFree(v815, 0, v814);
                    v813[1] = v567;
                  }
                  v816 = (void *)v813[3];
                  if ( v816 )
                  {
                    v817 = GetProcessHeap();
                    HeapFree(v817, 0, v816);
                    v813[3] = v567;
                  }
                  v818 = (void *)v813[5];
                  if ( v818 )
                  {
                    v819 = GetProcessHeap();
                    HeapFree(v819, 0, v818);
                    v813[5] = v567;
                  }
                  v820 = GetProcessHeap();
                  HeapFree(v820, 0, v813);
                  v553 = v854;
                  v813 = 0LL;
                  v550 = v872;
                  v552 = v864;
                  v948 = 0LL;
                }
                if ( v552 )
                {
                  v821 = GetProcessHeap();
                  HeapFree(v821, 0, v864);
                  v553 = v854;
                }
                if ( v550 )
                {
                  v822 = GetProcessHeap();
                  HeapFree(v822, 0, v550);
                  v553 = v854;
                }
                if ( v551 )
                {
                  v823 = (void *)v551[1];
                  if ( v823 )
                  {
                    v824 = GetProcessHeap();
                    HeapFree(v824, 0, v823);
                    v551[1] = v813;
                  }
                  v825 = (void *)v551[3];
                  if ( v825 )
                  {
                    v826 = GetProcessHeap();
                    HeapFree(v826, 0, v825);
                    v551[3] = v813;
                  }
                  v827 = (void *)v551[5];
                  if ( v827 )
                  {
                    v828 = GetProcessHeap();
                    HeapFree(v828, 0, v827);
                    v551[5] = v813;
                  }
                  v829 = GetProcessHeap();
                  HeapFree(v829, 0, v551);
                  v553 = v854;
                }
                if ( v553 )
                {
                  v830 = GetProcessHeap();
                  HeapFree(v830, 0, v854);
                }
                if ( v563 >= 0 )
                {
                  if ( (_DWORD)v920 )
                  {
                    v831 = (unsigned int *)*((_QWORD *)&v920 + 1);
                    if ( *((_QWORD *)&v920 + 1) )
                    {
                      v898 = (void *)*((_QWORD *)&v920 + 1);
                      if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v920 + 1), 4LL, &v898) >= 0 )
                      {
                        v835 = (int *)v898;
                        v1031 = v834;
                        if ( !v834 )
                          v835 = (int *)v813;
                        v1065 = v835;
                        if ( v834 == v832 )
                        {
                          v910 = *v835;
                          if ( v910 >= 0 && v833 > 1 )
                          {
                            for ( i = v831;
                                  (int)RtlULongLongAdd((unsigned __int64)v831, 4LL, &i) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)i, *v831, &i) >= 0;
                                  v831 = (unsigned int *)i )
                            {
                              if ( v836 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                {
                                  v838 = i;
                                  v1018 = v837;
                                  if ( !v837 )
                                    v838 = v813;
                                  v1122 = v838;
                                  if ( v837 == 8 )
                                    v1123 = *v838;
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
                v508 = v853;
LABEL_1234:
                v509 = v855;
                goto LABEL_1235;
              }
              v651 = (const void **)v948;
              dwBytes_4 = 4;
              v653 = RtlUIntAdd(4u, *(_DWORD *)v948, &dwBytes_4);
              if ( v653 < 0
                || (v653 = RtlUIntAdd(dwBytes_4, v652, &dwBytes_4), v653 < 0)
                || (v653 = RtlUIntAdd(dwBytes_4, *((_DWORD *)v651 + 4), &dwBytes_4), v653 < 0)
                || (v653 = RtlUIntAdd(dwBytes_4, 4, &dwBytes_4), v653 < 0) )
              {
                v654 = v905;
              }
              else
              {
                v653 = RtlUIntAdd(dwBytes_4, *((_DWORD *)v651 + 8), &dwBytes_4);
                v654 = v905;
                if ( v653 >= 0 )
                  v654 = dwBytes_4;
                v905 = v654;
              }
              if ( v653 >= 0 )
              {
                v655 = v654;
                v656 = GetProcessHeap();
                v657 = HeapAlloc(v656, 8u, v655);
                v658 = v657;
                if ( v657 )
                {
                  v877 = v657;
                  *v657 = *(_DWORD *)v651;
                  v653 = RtlULongLongAdd((unsigned __int64)v657, 4LL, &v877);
                  if ( v653 >= 0 )
                  {
                    memcpy_0(v877, v651[1], *(unsigned int *)v651);
                    v653 = RtlULongLongAdd((unsigned __int64)v877, *(unsigned int *)v651, &v877);
                    if ( v653 >= 0 )
                    {
                      v659 = v877;
                      *(_DWORD *)v877 = *((_DWORD *)v651 + 4);
                      v653 = RtlULongLongAdd((unsigned __int64)v659, 4LL, &v877);
                      if ( v653 >= 0 )
                      {
                        memcpy_0(v877, v651[3], *((unsigned int *)v651 + 4));
                        v653 = RtlULongLongAdd((unsigned __int64)v877, *((unsigned int *)v651 + 4), &v877);
                        if ( v653 >= 0 )
                        {
                          v660 = v877;
                          *(_DWORD *)v877 = *((_DWORD *)v651 + 8);
                          v653 = RtlULongLongAdd((unsigned __int64)v660, 4LL, &v877);
                          if ( v653 >= 0 )
                          {
                            memcpy_0(v877, v651[5], *((unsigned int *)v651 + 8));
                            v653 = RtlULongLongAdd((unsigned __int64)v877, *((unsigned int *)v651 + 8), &v877);
                            if ( v653 >= 0 )
                            {
                              v553 = v854;
                              v552 = v658;
                              v864 = v658;
                              v550 = (unsigned int *)v854;
                              v661 = v905;
                              goto LABEL_972;
                            }
                          }
                        }
                      }
                    }
                  }
                  v662 = GetProcessHeap();
                  HeapFree(v662, 0, v658);
                }
                else
                {
                  v653 = -1073741801;
                }
                v553 = v854;
                v552 = v854;
                v550 = (unsigned int *)v854;
              }
              v661 = HIDWORD(v850);
LABEL_972:
              v563 = v653 | 0x10000000;
              if ( v563 < 0 )
              {
LABEL_1188:
                v548 = v879;
LABEL_1189:
                v567 = 0LL;
                goto LABEL_1190;
              }
              v921 = 8;
              v1047 = 0LL;
              v971 = 0;
              v663 = 0;
              v1048 = 0LL;
              v972 = 0;
              v664 = RtlUIntAdd(8u, (int)v851, &v921);
              v563 = v664 | 0x10000000;
              if ( v664 < 0 )
                goto LABEL_1016;
              v665 = (v921 + 7) & 0xFFFFFFF8;
              if ( v665 >= v921 )
              {
                v940 = (v921 + 7) & 0xFFFFFFF8;
                v666 = RtlUIntAdd(v665, 8, &v940);
                v667 = v939;
                v563 = v666;
                if ( v666 >= 0 )
                  v667 = v940;
                v939 = v667;
              }
              else
              {
                v563 = -1073741675;
              }
              if ( v563 >= 0 )
              {
                if ( !*((_QWORD *)&v871 + 1) || (unsigned int)v871 <= 1 )
                  goto LABEL_1014;
                v668 = (unsigned int *)*((_QWORD *)&v871 + 1);
                v882 = (LPVOID)*((_QWORD *)&v871 + 1);
                while ( 1 )
                {
                  v669 = *v668;
                  v563 = RtlULongLongAdd((unsigned __int64)v668, 4LL, &v882);
                  if ( v563 < 0 )
                    break;
                  v563 = RtlULongLongAdd((unsigned __int64)v882, v669, &v882);
                  if ( v563 < 0 )
                    break;
                  v668 = (unsigned int *)v882;
                  if ( v670 != -1 )
                  {
                    v563 = RtlULongLongAdd((unsigned __int64)v882, 4LL, &v882);
                    if ( v563 >= 0 )
                    {
                      v672 = v882;
                      v971 = v671;
                      if ( !v671 )
                        v672 = 0LL;
                      v1047 = v672;
                    }
                    break;
                  }
                }
                if ( v563 < 0 )
                  goto LABEL_1015;
                if ( (unsigned int)v871 > 2 )
                {
                  v673 = (unsigned int *)*((_QWORD *)&v871 + 1);
                  *(_QWORD *)&v881[1] = *((_QWORD *)&v871 + 1);
                  while ( 1 )
                  {
                    v674 = *v673;
                    v563 = RtlULongLongAdd((unsigned __int64)v673, 4LL, &v881[1]);
                    if ( v563 < 0 )
                      break;
                    v563 = RtlULongLongAdd(*(unsigned __int64 *)&v881[1], v674, &v881[1]);
                    if ( v563 < 0 )
                      break;
                    v673 = *(unsigned int **)&v881[1];
                    if ( (unsigned int)(v676 + 1) >= 2 )
                    {
                      v563 = RtlULongLongAdd(*(unsigned __int64 *)&v881[1], 4LL, &v881[1]);
                      if ( v563 >= 0 )
                      {
                        v678 = *(_QWORD *)&v881[1];
                        v972 = v677;
                        if ( !v677 )
                          v678 = 0LL;
                        v663 = v677;
                        v1048 = v678;
                      }
                      break;
                    }
                  }
                  if ( v563 >= 0 )
                  {
                    v869 = 4;
                    v563 = RtlUIntAdd(4u, v675, &v869);
                    if ( v563 < 0
                      || (v563 = RtlUIntAdd(v869, v679, &v869), v563 < 0)
                      || (v563 = RtlUIntAdd(v869, v680, &v869), v563 < 0)
                      || (v563 = RtlUIntAdd(v869, 4, &v869), v563 < 0) )
                    {
                      v681 = v938;
                    }
                    else
                    {
                      v563 = RtlUIntAdd(v869, v663, &v869);
                      v681 = v938;
                      if ( v563 >= 0 )
                        v681 = v869;
                      v938 = v681;
                    }
                    if ( v563 >= 0 )
                    {
                      v552 = v864;
                      if ( v681 > 0x400000 )
                      {
                        v563 = -2147418113;
LABEL_1012:
                        v553 = v854;
                        v550 = (unsigned int *)v854;
                        goto LABEL_1188;
                      }
                      LODWORD(v878) = v681;
LABEL_1016:
                      if ( v563 < 0 )
                        goto LABEL_1012;
                      v682 = v878;
                      v683 = 0;
                      v684 = GetProcessHeap();
                      v685 = (unsigned int *)HeapAlloc(v684, 8u, v682);
                      if ( v685 )
                      {
                        v550 = v685;
                        v872 = v685;
                      }
                      else
                      {
                        v550 = v872;
                        v683 = -1073741801;
                      }
                      v563 = v683 | 0x10000000;
                      v552 = v864;
                      if ( v563 < 0 )
                      {
LABEL_1187:
                        v553 = v854;
                        goto LABEL_1188;
                      }
                      if ( !v864 || !v550 )
                      {
                        v563 = -2147024809;
                        goto LABEL_1187;
                      }
                      v1060 = v878;
                      v1058[0] = v864;
                      v1059 = v661;
                      v1058[1] = v550;
                      v1061 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (v686 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v687 = ((__int64 (__fastcall *)(__int64, _QWORD *))v686)(134LL, v1058);
                        v688 = v878;
                        v563 = v687 | 0x10000000;
                        if ( v687 >= 0 )
                          v688 = v1060;
                        LODWORD(v878) = v688;
                      }
                      else
                      {
                        v689 = GetLastError();
                        v563 = v689;
                        if ( v689 > 0 )
                          v563 = (unsigned __int16)v689 | 0x80070000;
                        v688 = v878;
                        if ( v563 >= 0 )
                        {
                          v563 = -2147467259;
LABEL_1035:
                          if ( v563 < 0 )
                            goto LABEL_1030;
                          v690 = 0LL;
                          if ( v688 < 4 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1096;
                          }
                          v692 = *v550;
                          v693 = v550 + 1;
                          if ( v550 + 1 < v550 )
                            goto LABEL_1100;
                          if ( v688 - 4 < (unsigned int)v692 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1095;
                          }
                          v694 = (int *)((char *)v693 + v692);
                          v936 = (unsigned __int64)v693 + v692;
                          if ( (unsigned int *)((char *)v693 + v692) < v693 )
                          {
LABEL_1100:
                            v691 = -1073741675;
                            goto LABEL_1095;
                          }
                          if ( (unsigned int)v692 >= 0xFFFFFFFC )
                            goto LABEL_1099;
                          if ( v688 - ((_DWORD)v692 + 4) < 4 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1095;
                          }
                          v695 = (unsigned int)*v694;
                          v696 = v694 + 1;
                          v891 = *v694;
                          if ( v694 + 1 < v694 )
                            goto LABEL_1099;
                          v697 = v692 + 8;
                          if ( (int)v692 + 8 < (unsigned int)(v692 + 4) )
                            goto LABEL_1099;
                          if ( v688 - v697 < (unsigned int)v695 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1095;
                          }
                          v698 = (unsigned int *)((char *)v696 + v695);
                          v896 = v695;
                          if ( (int *)((char *)v696 + v695) < v696 )
                            goto LABEL_1099;
                          v699 = v695 + v697;
                          if ( (unsigned int)v695 + v697 < v697 )
                            goto LABEL_1099;
                          if ( v688 - v699 < 4 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1095;
                          }
                          v700 = *v698;
                          v935 = v698 + 1;
                          if ( v698 + 1 < v698 )
                            goto LABEL_1099;
                          v701 = v699 + 4;
                          if ( v699 + 4 < v699 )
                            goto LABEL_1099;
                          if ( v688 - v701 < (unsigned int)v700 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1095;
                          }
                          if ( (unsigned int)v700 + v701 < v701 )
                          {
LABEL_1099:
                            v691 = -1073741675;
                            goto LABEL_1095;
                          }
                          if ( v688 != (_DWORD)v700 + v701 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1095;
                          }
                          if ( (unsigned int)(v692 + v700 + v695) + 12LL != v688 )
                          {
                            v691 = -1073741762;
                            goto LABEL_1095;
                          }
                          v702 = GetProcessHeap();
                          v703 = HeapAlloc(v702, 8u, 0x30uLL);
                          if ( !v703 )
                          {
                            v691 = -1073741801;
LABEL_1084:
                            if ( v691 >= 0 )
                            {
                              v550 = v872;
                              v551 = v690;
                              v863 = v690;
                              goto LABEL_1096;
                            }
                            if ( v690 )
                            {
                              v721 = (void *)v690[1];
                              if ( v721 )
                              {
                                v722 = GetProcessHeap();
                                HeapFree(v722, 0, v721);
                                v690[1] = 0LL;
                              }
                              v723 = (void *)v690[3];
                              if ( v723 )
                              {
                                v724 = GetProcessHeap();
                                HeapFree(v724, 0, v723);
                                v690[3] = 0LL;
                              }
                              v725 = (void *)v690[5];
                              if ( v725 )
                              {
                                v726 = GetProcessHeap();
                                HeapFree(v726, 0, v725);
                                v690[5] = 0LL;
                              }
                              v727 = GetProcessHeap();
                              HeapFree(v727, 0, v690);
                            }
                            v550 = v872;
LABEL_1095:
                            v551 = v863;
LABEL_1096:
                            v563 = v691 | 0x10000000;
                            if ( v563 < 0 )
                              goto LABEL_1030;
                            v947 = 0LL;
                            v1050 = 0LL;
                            v728 = 0;
                            v891 = 0;
                            if ( v551 )
                            {
                              v729 = v551[1];
                              pcchLength = v729;
                              if ( v729 )
                              {
                                v730 = *(unsigned int *)v551;
                                if ( (_DWORD)v730 )
                                {
                                  v731 = v730 - 8;
                                  v936 = v730 - 8;
                                  v732 = DirectUI::HAlloc((DirectUI *)(v730 - 8));
                                  v935 = v732;
                                  v734 = v732;
                                  if ( v732 )
                                  {
                                    LOBYTE(v733) = 0;
                                    HIDWORD(v850) = v733;
                                    v735 = (unsigned __int8 *)v729;
                                    v736 = v732;
                                    v737 = (void *)(v731 & 7);
                                    if ( (v731 & 7) != 0 )
                                    {
                                      v857 = -1;
                                      v862 = 0;
                                      v738 = 0;
                                      v870 = 0;
                                      v739 = 0;
                                      v740 = 0;
                                      v741 = 56;
                                      do
                                      {
                                        v742 = *v735;
                                        if ( v740 >= 4 )
                                          v738 |= v742 << v741;
                                        else
                                          v739 |= v742 << (v741 - 32);
                                        ++v735;
                                        ++v740;
                                        v741 -= 8;
                                      }
                                      while ( v740 < (int)v737 );
                                      v870 = v739;
                                      v743 = v739 ^ 0x92F65A5;
                                      v744 = v738 ^ 0x699A899C;
                                      v862 = v743;
                                      v857 = v738 ^ 0x699A899C;
                                      v745 = 0;
                                      if ( (v731 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v745 >= 4 )
                                          {
                                            v744 = __ROL4__(v744, 8);
                                            *v736 = v744;
                                          }
                                          else
                                          {
                                            v743 = __ROL4__(v743, 8);
                                            *v736 = v743;
                                          }
                                          ++v736;
                                          ++v745;
                                        }
                                        while ( v745 < (int)v737 );
                                        v743 = v862;
                                        v744 = v857;
                                      }
                                      v746 = (_DWORD)v737 - 4;
                                      if ( (int)v737 - 4 <= 0 )
                                      {
                                        v857 = 0;
                                        v747 = 0;
                                        if ( v746 < 0 )
                                        {
                                          v743 = v743 >> (-8 * v746) << (-8 * v746);
                                          v862 = v743;
                                        }
                                      }
                                      else
                                      {
                                        v747 = v744 >> (8 * (4 - v746)) << (8 * (4 - v746));
                                        v857 = v747;
                                      }
                                      LOBYTE(v733) = BYTE4(v850);
                                    }
                                    else
                                    {
                                      v870 = 0;
                                      v738 = -1;
                                      v747 = 0;
                                      v857 = 0;
                                      v743 = 0;
                                      v862 = 0;
                                    }
                                    if ( v731 >> 3 )
                                    {
                                      v748 = v870;
                                      v749 = v736 + 7;
                                      v750 = v735 + 2;
                                      v751 = v731 >> 3;
                                      do
                                      {
                                        v752 = *(v750 - 1);
                                        v753 = *(v750 - 2);
                                        v754 = v750[2];
                                        v750 += 8;
                                        v755 = *(v750 - 7) | ((*(v750 - 8) | ((v752 | (v753 << 8)) << 8)) << 8);
                                        v756 = v755 ^ v743;
                                        v757 = *(v750 - 3) | ((*(v750 - 4) | ((*(v750 - 5) | (v754 << 8)) << 8)) << 8);
                                        v758 = v756 ^ v757 ^ v747 ^ 0xAC987321;
                                        v759 = (__ROL4__(v758, 10) + 4991 * __ROL4__(v758 + 1419157410, 5)) ^ v756;
                                        v760 = (43881 * __ROR4__(v759 + 133239679, 9) - __ROL4__(v759, 2)) ^ v758;
                                        v761 = (24670 * (v760 - 4991) - (v760 >> 13)) ^ v759;
                                        v762 = (2033 * __ROL4__(v761 ^ 0xAB69, 6) - __ROL4__(v761, 2)) ^ v760;
                                        v763 = (133239679 - (v762 ^ 0xAB69605E)) ^ v761;
                                        v764 = (43881 * (v763 ^ 0x137F)) ^ __ROR4__(v763, 6) ^ v762;
                                        v765 = (__ROL4__(v764, 2) + 24670 * __ROR4__(v764 + 133239679, 15)) ^ v763;
                                        v766 = (2033 * __ROR4__(v765 + 1419157410, 14) - __ROL4__(v765, 8)) ^ v764;
                                        v767 = __ROR4__(v766, 10) ^ (4991 * __ROR4__(v766 ^ 0xAB69605E, 12)) ^ v765;
                                        v768 = (v767 >> 10) ^ (43881 * (v767 ^ 0x7F1)) ^ v766;
                                        v769 = (2033 * (__ROR4__(~v768, 5) + 24670)) ^ v767;
                                        v770 = v768 ^ (v769 - 2033) ^ 0xAB69605E;
                                        v771 = ((v770 >> 2) + 4991 * __ROL4__(v768 ^ (v769 - 2033) ^ 0xAB6967AF, 2)) ^ v769;
                                        v772 = (__ROL4__(v771, 7) + 43881 * __ROR4__(v771 - 133239679, 6)) ^ v770;
                                        v773 = (24670 * (v772 ^ 0x137F) + __ROR4__(v772, 9)) ^ v771;
                                        v774 = (__ROL4__(v773, 7) + 2033 * __ROL4__(v773 ^ 0xAB69, 5)) ^ v772;
                                        v775 = v773 ^ v774 ^ 0xAC987321;
                                        v776 = (4991 * (__ROR4__(v775, 3) - 43881)) ^ v774;
                                        v777 = (24670 * __ROR4__(v776 - 133239679, 1) - __ROR4__(v776, 6)) ^ v775;
                                        v778 = (__ROL4__(v777, 14) + 2033 * __ROL4__(v777 - 1419157410, 3)) ^ v776;
                                        v779 = (4991 * __ROL4__(v778 - 1419157410, 15) - __ROR4__(v778, 14)) ^ v777;
                                        v749 += 8;
                                        v780 = (v779 >> 3) ^ (43881 * (v779 ^ 0x605E)) ^ v778;
                                        v857 = v738 ^ v780;
                                        v738 = v757;
                                        v781 = v748 ^ __ROL4__(v780, 2) ^ (24670 * __ROL4__(v780 ^ 0x7F1137F, 4));
                                        v748 = v755;
                                        v737 = (void *)(v781 ^ v779);
                                        v862 = (unsigned int)v737;
                                        *(v749 - 12) = (_BYTE)v737;
                                        v862 = __ROR4__(v862, 8);
                                        *(v749 - 8) = v857;
                                        v857 = __ROR4__(v857, 8);
                                        *(v749 - 13) = v862;
                                        v862 = __ROR4__(v862, 8);
                                        *(v749 - 9) = v857;
                                        v857 = __ROR4__(v857, 8);
                                        *(v749 - 14) = v862;
                                        v862 = __ROR4__(v862, 8);
                                        *(v749 - 10) = v857;
                                        v857 = __ROR4__(v857, 8);
                                        *(v749 - 15) = v862;
                                        *(v749 - 11) = v857;
                                        v743 = __ROR4__(v862, 8);
                                        v747 = __ROR4__(v857, 8);
                                        v862 = v743;
                                        v857 = v747;
                                        --v751;
                                      }
                                      while ( v751 );
                                      v66 = v895;
                                      v728 = v891;
                                      v731 = v936;
                                      v734 = v935;
                                      LOBYTE(v733) = BYTE4(v850);
                                    }
                                    v782 = 0LL;
                                    if ( v731 )
                                    {
                                      if ( v731 >= 0x20 )
                                      {
                                        v783 = 0LL;
                                        v737 = (void *)(v731 - (v731 & 0x1F));
                                        v784 = 0LL;
                                        do
                                        {
                                          v783 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v734[v782]), v783);
                                          v785 = _mm_loadu_si128((const __m128i *)&v734[v782 + 16]);
                                          v782 += 32LL;
                                          v786 = _mm_xor_si128(v785, v784);
                                          v784 = v786;
                                        }
                                        while ( v782 < (unsigned __int64)v737 );
                                        v787 = _mm_xor_si128(v783, v786);
                                        v788 = _mm_xor_si128(v787, _mm_srli_si128(v787, 8));
                                        v789 = _mm_xor_si128(v788, _mm_srli_si128(v788, 4));
                                        v790 = _mm_xor_si128(v789, _mm_srli_si128(v789, 2));
                                        LOBYTE(v733) = _mm_cvtsi128_si32(_mm_xor_si128(v790, _mm_srli_si128(v790, 1)));
                                      }
                                      for ( ; v782 < v731; ++v782 )
                                        LOBYTE(v733) = v734[v782] ^ v733;
                                    }
                                    if ( (unsigned __int8)v733 == *(_QWORD *)(v731 + pcchLength) )
                                    {
                                      v553 = v734;
                                      v854 = v734;
                                      v551 = v863;
                                      v1050 = v731;
                                      v947 = 0LL;
                                      v889 = v731;
LABEL_1141:
                                      v563 = v728 | 0x10000000;
                                      if ( v563 < 0 )
                                      {
LABEL_1184:
                                        v550 = v872;
                                        v552 = v864;
                                        goto LABEL_1188;
                                      }
                                      HIDWORD(v850) = 0;
                                      v895 = v553;
                                      if ( v889 < 4 )
                                        goto LABEL_1147;
                                      LODWORD(v850) = *v553;
                                      v794 = RtlULongLongAdd((unsigned __int64)v553, 4LL, &v895);
                                      if ( v794 < 0 )
                                        goto LABEL_1183;
                                      v794 = RtlUIntAdd(0, v793, (_DWORD *)&v850 + 1);
                                      if ( v794 < 0 )
                                        goto LABEL_1183;
                                      if ( v889 - HIDWORD(v850) < (unsigned int)v795 )
                                      {
                                        v794 = -1073741762;
LABEL_1183:
                                        v563 = v794 | 0x10000000;
                                        goto LABEL_1184;
                                      }
                                      v796 = *(unsigned int *)v895;
                                      v794 = RtlULongLongAdd((unsigned __int64)v895, v795, &v895);
                                      if ( v794 < 0 )
                                        goto LABEL_1183;
                                      v794 = RtlUIntAdd(v798, v797, (_DWORD *)&v850 + 1);
                                      if ( v794 < 0 )
                                        goto LABEL_1183;
                                      if ( v889 - HIDWORD(v850) < (unsigned int)v796 )
                                      {
                                        v794 = -1073741762;
                                        goto LABEL_1183;
                                      }
                                      v794 = RtlUIntAdd(HIDWORD(v850), v796, (_DWORD *)&v850 + 1);
                                      if ( v794 < 0 )
                                        goto LABEL_1183;
                                      v800 = v895;
                                      if ( (char *)v553 + v889 < (char *)v895 + v796
                                        || v889 + (char *)v553 - (_BYTE *)v895 - v796 >= 8 )
                                      {
LABEL_1147:
                                        v794 = -1073741762;
                                        goto LABEL_1183;
                                      }
                                      v801 = 0;
                                      HIDWORD(v850) = 0;
                                      v802 = 0LL;
                                      v794 = 0;
                                      if ( v895 )
                                      {
                                        v794 = RtlULongLongAdd((unsigned __int64)v895, v796, &v1051);
                                        if ( v794 < 0 )
                                        {
LABEL_1179:
                                          if ( v794 >= 0 && v799 != (_DWORD)v920 )
                                            v794 = -1073741762;
                                          goto LABEL_1182;
                                        }
                                        v804 = v1051;
                                        if ( (unsigned __int64)v800 < v1051 )
                                        {
                                          while ( 1 )
                                          {
                                            v794 = RtlULongLongAdd(v803, 4LL, &v1052);
                                            if ( v794 < 0 )
                                              break;
                                            if ( v1052 > v806 )
                                              goto LABEL_1167;
                                            v807 = RtlUIntAdd(4u, *v805, v973);
                                            v794 = v807;
                                            if ( v807 >= 0 )
                                              v809 = v973[0];
                                            v973[1] = v809;
                                            if ( v807 < 0 )
                                              break;
                                            v794 = RtlULongLongAdd(v808, v809, &v1021);
                                            if ( v794 < 0 )
                                              break;
                                            v803 = v1021;
                                            if ( v1021 > v804 )
                                            {
LABEL_1167:
                                              v553 = v854;
                                              v794 = -1073741811;
                                              goto LABEL_1182;
                                            }
                                            v801 = ++HIDWORD(v850);
                                            if ( v1021 >= v804 )
                                            {
                                              v799 = v850;
                                              goto LABEL_1169;
                                            }
                                          }
                                          v799 = v850;
                                          v553 = v854;
                                          goto LABEL_1179;
                                        }
                                        v801 = 0;
LABEL_1169:
                                        v423 = v803 == v804;
                                        v553 = v854;
                                        if ( !v423 )
                                        {
                                          v794 = -1073741811;
LABEL_1182:
                                          v551 = v863;
                                          goto LABEL_1183;
                                        }
                                      }
                                      if ( (_DWORD)v796 )
                                      {
                                        v810 = GetProcessHeap();
                                        v811 = HeapAlloc(v810, 8u, v796);
                                        v799 = v850;
                                        v802 = v811;
                                        v553 = v854;
                                        if ( !v811 )
                                        {
                                          v794 = -1073741801;
                                          goto LABEL_1179;
                                        }
                                        v794 = 0;
                                        v801 = HIDWORD(v850);
                                      }
                                      if ( v800 )
                                      {
                                        memcpy_0(v802, v800, v796);
                                        v801 = HIDWORD(v850);
                                        v799 = v850;
                                        v553 = v854;
                                      }
                                      *((_QWORD *)&v920 + 1) = v802;
                                      *(_QWORD *)&v920 = __PAIR64__(v796, v801);
                                      goto LABEL_1179;
                                    }
                                    DirectUI::HFree((DirectUI *)v734, v737);
                                  }
                                  v551 = v863;
                                  v791 = v947;
                                  v728 = -1073741823;
                                  if ( v947 )
                                  {
                                    v792 = GetProcessHeap();
                                    HeapFree(v792, 0, v791);
                                    v947 = 0LL;
                                  }
                                }
                                else
                                {
                                  v728 = -1073741811;
                                }
                              }
                              else
                              {
                                v728 = -1073741811;
                              }
                            }
                            else
                            {
                              v728 = -1073741811;
                            }
                            v553 = v854;
                            goto LABEL_1141;
                          }
                          v691 = 0;
                          if ( v872 == (unsigned int *)-4LL )
                          {
                            *(_DWORD *)v703 = 0;
                            v703[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v703 = v692;
                            v704 = GetProcessHeap();
                            v705 = HeapAlloc(v704, 8u, v692);
                            if ( !v705 )
                              goto LABEL_1075;
                            v706 = v872;
                            v703[1] = v705;
                            memcpy_0(v705, v706 + 1, v692);
                          }
                          v707 = (const void *)(v936 + 4);
                          if ( v936 == -4LL )
                          {
                            *((_DWORD *)v703 + 4) = 0;
                            v703[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v703 + 4) = v891;
                            v708 = GetProcessHeap();
                            v709 = HeapAlloc(v708, 8u, v896);
                            if ( !v709 )
                              goto LABEL_1075;
                            v710 = v896;
                            v691 = 0;
                            v703[3] = v709;
                            memcpy_0(v709, v707, v710);
                          }
                          v711 = v935;
                          if ( !v935 )
                          {
                            *((_DWORD *)v703 + 8) = 0;
                            v703[5] = 0LL;
                            goto LABEL_1083;
                          }
                          *((_DWORD *)v703 + 8) = v700;
                          v712 = GetProcessHeap();
                          v713 = HeapAlloc(v712, 8u, v700);
                          if ( v713 )
                          {
                            v703[5] = v713;
                            v691 = 0;
                            memcpy_0(v713, v711, v700);
LABEL_1083:
                            v690 = v703;
                            goto LABEL_1084;
                          }
LABEL_1075:
                          v691 = -1073741801;
                          v714 = (void *)v703[1];
                          if ( v714 )
                          {
                            v715 = GetProcessHeap();
                            HeapFree(v715, 0, v714);
                            v703[1] = 0LL;
                          }
                          v716 = (void *)v703[3];
                          if ( v716 )
                          {
                            v717 = GetProcessHeap();
                            HeapFree(v717, 0, v716);
                            v703[3] = 0LL;
                          }
                          v718 = (void *)v703[5];
                          if ( v718 )
                          {
                            v719 = GetProcessHeap();
                            HeapFree(v719, 0, v718);
                            v703[5] = 0LL;
                          }
                          v720 = GetProcessHeap();
                          HeapFree(v720, 0, v703);
                          goto LABEL_1084;
                        }
                      }
                      if ( v563 == -805306333 )
                      {
                        v563 = -2147024774;
LABEL_1030:
                        v552 = v864;
                        goto LABEL_1187;
                      }
                      goto LABEL_1035;
                    }
                  }
                }
                else
                {
LABEL_1014:
                  v563 = -1073741811;
                }
              }
LABEL_1015:
              v552 = v864;
              goto LABEL_1016;
            }
          }
        }
LABEL_843:
        v508 = v512;
        v509 = v516;
LABEL_1235:
        v4 = a2;
        goto LABEL_1236;
      }
      v1126 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v1126);
      if ( SHCreateItemFromParsingName(v48, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v1126) >= 0 )
      {
        v438 = v1126;
        v1128 = 0LL;
        v1129 = 0LL;
        v1130 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1128);
        v1129 = -1LL;
        v1130 = -1LL;
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v438 + 136LL))(
               v438,
               &PKEY_Keywords,
               &v1128) >= 0 )
        {
          v1100 = 31;
          v1101 = v1128;
          v439 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
                   v3,
                   &PKEY_Keywords,
                   &v1100);
          v15 = v439;
          if ( v439 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x18C,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v439);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1128);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v1126);
    }
  }
LABEL_521:
  if ( v15 < 0 )
    goto LABEL_554;
  v418 = *((unsigned int *)v5 + 14);
  if ( (_DWORD)v418 == -1 || !&v4[v418] )
  {
    v15 = 0;
  }
  else
  {
    v1107 = &v4[v418];
    v1106 = 31;
    v437 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
             v3,
             &PKEY_Link_Arguments,
             &v1106);
    v15 = v437;
    if ( v437 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x157,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v437);
    if ( v15 >= 0 )
      goto LABEL_525;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1AB,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v15);
  }
  if ( v15 < 0 )
    goto LABEL_554;
LABEL_525:
  v1079 = *((_QWORD *)v5 + 10);
  v1078 = 21;
  v419 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
           v3,
           &PKEY_ThumbnailCacheId,
           &v1078);
  v15 = v419;
  if ( v419 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B0,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v419);
  if ( v15 >= 0 )
  {
    v420 = *((_DWORD *)v5 + 19);
    if ( (v420 & 8) != 0 )
    {
      v421 = 1;
    }
    else
    {
      v421 = 0;
      if ( (v420 & 0x800) != 0 )
        v421 = 2;
    }
    v1108 = 19;
    v1109 = v421;
    v422 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
             v3,
             &PKEY_AppUserModel_InstalledBy,
             &v1108);
    v15 = v422;
    if ( v422 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B7,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v422);
    if ( v15 >= 0 )
    {
      v423 = (*((_BYTE *)v5 + 76) & 2) == 0;
      v1110 = 19;
      v1111 = !v423;
      v424 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
               v3,
               &PKEY_AppUserModel_PreventPinning,
               &v1110);
      v15 = v424;
      if ( v424 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1BC,
          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v424);
      if ( v15 >= 0 )
      {
        v425 = *((unsigned int *)v5 + 6);
        if ( (_DWORD)v425 == -1 || (v426 = &v4[v425]) == 0LL )
        {
          v15 = 0;
        }
        else
        {
          v1113 = v426;
          v1112 = 31;
          v427 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
                   v3,
                   &PKEY_ItemNameDisplay,
                   &v1112);
          v15 = v427;
          if ( v427 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x157,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v427);
          if ( v15 >= 0 )
            goto LABEL_541;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1C1,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v15);
        }
        if ( v15 < 0 )
          goto LABEL_554;
LABEL_541:
        v428 = *((unsigned int *)v5 + 9);
        if ( (_DWORD)v428 == -1 || !&v4[v428] )
        {
          v15 = 0;
        }
        else
        {
          v1115 = &v4[v428];
          v1114 = 31;
          v845 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v3->lpVtbl->SetValue)(
                   v3,
                   &PKEY_ItemNameSortOverride,
                   &v1114);
          v15 = v845;
          if ( v845 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x157,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v845);
          if ( v15 >= 0 )
            goto LABEL_544;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1C6,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v15);
        }
        if ( v15 < 0 )
          goto LABEL_554;
LABEL_544:
        v429 = *((unsigned int *)v5 + 15);
        if ( (_DWORD)v429 == -1 || (v430 = &v4[v429]) == 0LL )
        {
          v15 = 0;
        }
        else
        {
          v1116 = 31;
          v1117 = v430;
          v431 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
                   v3,
                   &PKEY_Tile_SuiteDisplayName,
                   &v1116);
          v15 = v431;
          if ( v431 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x157,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v431);
          if ( v15 >= 0 )
            goto LABEL_549;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1CB,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v15);
        }
        if ( v15 < 0 )
          goto LABEL_554;
LABEL_549:
        v432 = *((unsigned int *)v5 + 16);
        if ( (_DWORD)v432 == -1 || !&v4[v432] )
        {
          v15 = 0;
        }
        else
        {
          v1119 = &v4[v432];
          v1118 = 31;
          v846 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
                   v3,
                   &PKEY_Tile_SuiteSortName,
                   &v1118);
          v15 = v846;
          if ( v846 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x157,
              (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v846);
          if ( v15 >= 0 )
          {
LABEL_552:
            v433 = *((unsigned int *)v5 + 7);
            if ( (_DWORD)v433 == -1 || !&v4[v433] )
            {
              v15 = 0;
            }
            else
            {
              v1121 = &v4[v433];
              v1120 = 31;
              v847 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v3->lpVtbl->SetValue)(
                       v3,
                       &PKEY_Tile_DisplayNameLanguage,
                       &v1120);
              v15 = v847;
              if ( v847 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x157,
                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v847);
              if ( v15 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1D5,
                  (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v15);
            }
            goto LABEL_554;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D0,
            (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v15);
        }
        if ( v15 < 0 )
          goto LABEL_554;
        goto LABEL_552;
      }
    }
  }
LABEL_554:
  if ( v1137 )
  {
    if ( v1137 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        (int)v848);
    v434 = (_QWORD *)v1135[0];
    v1137 = 0;
    v435 = *(_QWORD **)v1135[0];
    if ( *(_QWORD *)v1135[0] )
    {
      while ( v435 != v1135 )
      {
        v434 = v435 + 2;
        v1135[0] = v435 + 2;
        v435 = (_QWORD *)v435[2];
        if ( !v435 )
          goto LABEL_560;
      }
      *v434 = v1136;
    }
LABEL_560:
    v1135[0] = 0LL;
  }
  if ( v1134 )
    free(Block);
  return (unsigned int)v15;
}
