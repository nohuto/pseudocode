/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18028B410
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     RtlULongLongAdd @ 0x18003CEB4 (RtlULongLongAdd.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1800B6580 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180127FC0 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x180127FE4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180128000 (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802899C0 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1804B8088 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(
        CImmersiveHotkeyNotification *this,
        Windows::Internal::Shell::Experience::PenWorkspaceVerb verb)
{
  Windows::Internal::Shell::Experience::PenWorkspaceVerb v2; // r15d
  CImmersiveHotkeyNotification *v3; // r14
  unsigned __int8 *v4; // rax
  int v5; // edi
  unsigned int *v6; // r14
  void *v7; // r13
  HANDLE ProcessHeap; // rax
  unsigned int *v9; // rax
  unsigned int *v10; // r11
  unsigned int *v11; // r15
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r14d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  unsigned __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  unsigned int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // eax
  unsigned int v44; // ebx
  HANDLE v45; // rax
  LPVOID v46; // rax
  int v47; // edx
  _DWORD *v48; // r10
  _DWORD *v49; // rcx
  int v50; // eax
  unsigned int v51; // edx
  int v52; // ebx
  unsigned int *v53; // r10
  int v54; // eax
  unsigned __int64 v55; // r10
  unsigned int v56; // r11d
  _DWORD *v57; // r10
  void *v58; // rcx
  __int64 v59; // r12
  int v60; // eax
  unsigned int v61; // edx
  int v62; // ebx
  unsigned int *v63; // r10
  int v64; // eax
  __int64 v65; // rcx
  unsigned __int64 v66; // r10
  unsigned int v67; // r11d
  __int64 v68; // rdx
  unsigned int *v69; // r10
  void *v70; // rcx
  int v71; // eax
  unsigned __int64 v72; // rdx
  int v73; // ebx
  unsigned int *v74; // r10
  int v75; // eax
  unsigned __int64 v76; // r10
  unsigned int v77; // r11d
  _DWORD *v78; // r10
  _QWORD *v79; // rax
  __int64 v80; // rbx
  int v81; // eax
  unsigned int v82; // edx
  int v83; // r11d
  int v84; // esi
  unsigned int *v85; // r10
  int v86; // eax
  unsigned __int64 v87; // r10
  unsigned int v88; // r11d
  _DWORD *v89; // r10
  void *v90; // rcx
  int v91; // eax
  unsigned int v92; // edx
  int v93; // ebx
  unsigned int *v94; // r10
  int v95; // eax
  unsigned __int64 v96; // r10
  unsigned int v97; // r11d
  _DWORD *v98; // r10
  void *v99; // rbx
  HANDLE v100; // rax
  void *v101; // rbx
  HANDLE v102; // rax
  HANDLE v103; // rax
  HANDLE v104; // rax
  unsigned int *v105; // r14
  void *v106; // r13
  HANDLE v107; // rax
  unsigned int *v108; // rax
  unsigned int *v109; // r15
  size_t v110; // rsi
  HANDLE v111; // rax
  void *v112; // rax
  void *v113; // r12
  unsigned int v114; // r14d
  unsigned int v115; // r10d
  unsigned int v116; // r10d
  unsigned int v117; // r10d
  unsigned int v118; // ebx
  HANDLE v119; // rax
  void *v120; // rax
  unsigned __int64 v121; // rdx
  _DWORD *v122; // r10
  _DWORD *v123; // rcx
  int v124; // r10d
  __int64 v125; // r15
  _DWORD *v126; // rcx
  int v127; // eax
  unsigned int v128; // edx
  int v129; // ebx
  unsigned int *v130; // r10
  int v131; // eax
  unsigned __int64 v132; // r10
  unsigned int v133; // r11d
  _DWORD *v134; // r10
  _DWORD *v135; // rcx
  int v136; // eax
  unsigned int v137; // ecx
  unsigned int v138; // r11d
  int v139; // eax
  unsigned int v140; // r11d
  unsigned int v141; // r10d
  int v142; // eax
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // eax
  unsigned int v148; // r10d
  int v149; // eax
  unsigned int v150; // r10d
  unsigned int v151; // eax
  unsigned __int8 *v152; // rbx
  unsigned int v153; // r14d
  unsigned __int8 *v154; // r12
  unsigned int v155; // r15d
  unsigned int *v156; // r13
  int v157; // edi
  unsigned int v158; // eax
  unsigned int v159; // ebx
  HANDLE v160; // rax
  char *v161; // rax
  char *v162; // rbx
  unsigned __int64 v163; // rdx
  void *v164; // rcx
  HANDLE v165; // rax
  _QWORD *v166; // rsi
  int v167; // edi
  unsigned __int64 v168; // rdi
  _BYTE *v169; // rax
  char *v170; // r12
  unsigned __int8 v171; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v173; // r11
  int v174; // ebx
  _BYTE *v175; // r14
  unsigned int v176; // r8d
  int v177; // r13d
  int v178; // r9d
  int v179; // ebx
  int v180; // r10d
  char v181; // r8
  int v182; // eax
  int v183; // eax
  unsigned int v184; // ebx
  int v185; // eax
  unsigned __int64 v186; // r15
  int v187; // esi
  unsigned __int8 *v188; // r12
  _BYTE *v189; // r14
  int v190; // r11d
  int v191; // r10d
  int v192; // eax
  int v193; // r11d
  int v194; // r10d
  int v195; // ebx
  unsigned int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  unsigned int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  unsigned int v217; // ebx
  int v218; // r9d
  unsigned int v219; // edi
  HANDLE v220; // rax
  _DWORD *v221; // rax
  _DWORD *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rax
  HANDLE v225; // rax
  _OWORD *v226; // rax
  HANDLE v227; // rax
  _QWORD *v228; // rax
  void *v229; // r14
  HANDLE v230; // rax
  void *v231; // r14
  HANDLE v232; // rax
  void *v233; // r14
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
  const void **v245; // rsi
  int v246; // edi
  unsigned int v247; // eax
  unsigned int v248; // ebx
  HANDLE v249; // rax
  unsigned __int8 *v250; // rax
  unsigned __int8 *v251; // rbx
  int v252; // eax
  void *v253; // rcx
  int v254; // eax
  void *v255; // rcx
  int v256; // eax
  HANDLE v257; // rax
  unsigned int v258; // ebx
  unsigned int v259; // esi
  int v260; // eax
  unsigned int v261; // ecx
  unsigned int v262; // eax
  int v263; // eax
  unsigned int v264; // r10d
  unsigned int *v265; // rcx
  unsigned int v266; // r14d
  int v267; // r11d
  unsigned int v268; // r11d
  unsigned int *v269; // rax
  bool v270; // zf
  unsigned int v271; // ebx
  int v272; // edi
  HANDLE v273; // rax
  unsigned int *v274; // rax
  unsigned int *v275; // rcx
  unsigned int v276; // r14d
  unsigned int v277; // r10d
  int v278; // r11d
  unsigned int v279; // r11d
  unsigned int *v280; // rax
  unsigned int v281; // eax
  signed int LastError; // eax
  unsigned int v283; // r10d
  FARPROC ProcAddress; // rax
  int v285; // eax
  _QWORD *v286; // rsi
  int v287; // edi
  SIZE_T v288; // r12
  unsigned int v289; // edx
  int v290; // r10d
  unsigned int v291; // edx
  int v292; // r10d
  SIZE_T v293; // r15
  unsigned int v294; // edx
  int v295; // r10d
  const void *v296; // r13
  unsigned int v297; // edx
  int v298; // r10d
  SIZE_T v299; // r14
  unsigned int v300; // edx
  int v301; // r10d
  int v302; // r10d
  HANDLE v303; // rax
  _QWORD *v304; // rax
  _QWORD *v305; // rbx
  HANDLE v306; // rax
  void *v307; // rax
  HANDLE v308; // rax
  void *v309; // rax
  const void *v310; // r15
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r14
  HANDLE v314; // rax
  void *v315; // r14
  HANDLE v316; // rax
  void *v317; // r14
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  unsigned int *v327; // rbx
  int v328; // edi
  unsigned __int8 *v329; // rsi
  unsigned __int64 v330; // r14
  void *v331; // rax
  unsigned int *v332; // r15
  unsigned __int8 v333; // dl
  unsigned __int8 *v334; // r11
  _BYTE *v335; // r12
  int v336; // r8d
  unsigned int v337; // ebx
  int v338; // esi
  int v339; // r10d
  char v340; // r9
  int v341; // eax
  unsigned int v342; // ebx
  unsigned int v343; // esi
  int v344; // eax
  int v345; // eax
  int v346; // esi
  unsigned __int64 v347; // r13
  int v348; // edx
  unsigned __int8 *v349; // r14
  unsigned int v350; // r15d
  _BYTE *v351; // r12
  int v352; // r11d
  int v353; // r10d
  int v354; // eax
  int v355; // r11d
  int v356; // ebx
  int v357; // r10d
  unsigned int v358; // esi
  int v359; // ebx
  unsigned int v360; // esi
  int v361; // ebx
  int v362; // esi
  unsigned int v363; // ebx
  int v364; // esi
  int v365; // ebx
  int v366; // esi
  unsigned int v367; // ebx
  int v368; // esi
  int v369; // ebx
  unsigned int v370; // r9d
  int v371; // ebx
  int v372; // r9d
  int v373; // ebx
  int v374; // r9d
  unsigned int v375; // r8d
  int v376; // r9d
  int v377; // r8d
  int v378; // r9d
  unsigned int v379; // r8d
  int v380; // r9d
  int v381; // ecx
  unsigned __int64 j; // rax
  int v383; // esi
  HANDLE v384; // rax
  int v385; // esi
  unsigned int v386; // edx
  int v387; // edi
  unsigned __int64 v388; // rdx
  SIZE_T v389; // r15
  unsigned int v390; // edx
  __int64 v391; // r10
  void *v392; // r11
  void *v393; // rbx
  void *v394; // r12
  unsigned int v395; // r13d
  void *v396; // r10
  unsigned __int64 v397; // rsi
  unsigned int *v398; // r10
  int v399; // eax
  unsigned __int64 v400; // r10
  unsigned int v401; // r11d
  HANDLE v402; // rax
  void *v403; // rsi
  HANDLE v404; // rax
  _QWORD *v405; // rsi
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  _QWORD *v417; // rsi
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  int v427; // r10d
  int *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r11d
  int v431; // eax
  int v432; // r10d
  int v433; // r10d
  _QWORD *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r11d
  int v437; // eax
  int v438; // r10d
  int v439; // r10d
  _DWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r11d
  int v443; // r10d
  int v444; // r11d
  void *v445; // rsi
  unsigned int *v446; // rcx
  unsigned int v447; // ebx
  int v448; // r10d
  int v449; // r10d
  unsigned int *v450; // rax
  unsigned int v451; // ebx
  unsigned int *v452; // rcx
  unsigned int v453; // r14d
  unsigned int v454; // r11d
  int v455; // r10d
  int v456; // r10d
  _DWORD *v457; // rax
  int v458; // ecx
  unsigned int *v459; // r11
  int v460; // ebx
  unsigned __int64 v461; // r11
  int v462; // eax
  unsigned int v463; // r10d
  int v464; // ebx
  _DWORD *v465; // r11
  void *v466; // rcx
  unsigned int *v467; // r11
  int v468; // ebx
  unsigned __int64 v469; // r11
  int v470; // eax
  unsigned int v471; // r10d
  int v472; // ebx
  unsigned int *v473; // r11
  void *v474; // rcx
  unsigned int *v475; // r11
  int v476; // ebx
  unsigned __int64 v477; // r11
  int v478; // eax
  unsigned int v479; // r10d
  _DWORD *v480; // r11
  _QWORD *v481; // rax
  unsigned int v482; // ecx
  unsigned int v483; // r10d
  unsigned __int8 *v484; // rbx
  unsigned int v485; // r15d
  unsigned int v486; // r13d
  unsigned __int8 *v487; // r12
  int v488; // esi
  unsigned int v489; // eax
  unsigned int v490; // ebx
  HANDLE v491; // rax
  char *v492; // rax
  char *v493; // rbx
  unsigned __int64 v494; // rdx
  LPVOID v495; // rcx
  HANDLE v496; // rax
  int v497; // esi
  _QWORD *v498; // r14
  int v499; // esi
  unsigned __int64 v500; // rsi
  _BYTE *v501; // rax
  char *v502; // r13
  unsigned __int8 v503; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v505; // r15
  int v506; // ebx
  _BYTE *v507; // r11
  unsigned int v508; // r8d
  int v509; // r9d
  int v510; // ebx
  unsigned int v511; // r12d
  int v512; // r10d
  char v513; // r8
  int v514; // eax
  unsigned int v515; // ebx
  int v516; // eax
  int v517; // eax
  unsigned __int64 v518; // r12
  int v519; // r14d
  _BYTE *v520; // rsi
  unsigned int v521; // r13d
  unsigned __int8 *v522; // r15
  int v523; // r11d
  int v524; // r10d
  int v525; // eax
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
  int v551; // r9d
  unsigned int v552; // esi
  HANDLE v553; // rax
  _DWORD *v554; // rax
  _DWORD *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rax
  HANDLE v558; // rax
  _OWORD *v559; // rax
  HANDLE v560; // rax
  _QWORD *v561; // rax
  void *v562; // r15
  HANDLE v563; // rax
  void *v564; // r15
  HANDLE v565; // rax
  void *v566; // r15
  HANDLE v567; // rax
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  HANDLE v577; // rax
  const void **v578; // r14
  int v579; // esi
  unsigned int v580; // eax
  unsigned int v581; // ebx
  HANDLE v582; // rax
  _DWORD *v583; // rax
  void *v584; // rbx
  int v585; // eax
  void *v586; // rcx
  int v587; // eax
  void *v588; // rcx
  int v589; // eax
  HANDLE v590; // rax
  unsigned int v591; // ebx
  unsigned int v592; // r14d
  int v593; // eax
  unsigned int v594; // ecx
  unsigned int v595; // eax
  int v596; // eax
  unsigned int v597; // r10d
  unsigned int *v598; // rcx
  unsigned int v599; // r15d
  int v600; // r11d
  unsigned int v601; // r11d
  unsigned int *v602; // rax
  unsigned int v603; // ebx
  int v604; // esi
  HANDLE v605; // rax
  unsigned __int8 *v606; // rax
  unsigned int *v607; // rcx
  unsigned int v608; // r15d
  unsigned int v609; // r10d
  int v610; // r11d
  unsigned int v611; // r11d
  unsigned int *v612; // rax
  unsigned int v613; // eax
  signed int v614; // eax
  unsigned int v615; // r10d
  FARPROC v616; // rax
  int v617; // eax
  _QWORD *v618; // r14
  int v619; // esi
  SIZE_T v620; // r13
  unsigned int v621; // edx
  int v622; // r10d
  unsigned int v623; // edx
  int v624; // r10d
  SIZE_T v625; // r12
  unsigned int v626; // edx
  int v627; // r10d
  unsigned int v628; // edx
  int v629; // r10d
  SIZE_T v630; // r15
  unsigned int v631; // edx
  int v632; // r10d
  int v633; // r10d
  HANDLE v634; // rax
  _QWORD *v635; // rax
  _QWORD *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rax
  const void *v639; // r13
  HANDLE v640; // rax
  void *v641; // rax
  void *v642; // r12
  HANDLE v643; // rax
  void *v644; // rax
  void *v645; // r15
  HANDLE v646; // rax
  void *v647; // r15
  HANDLE v648; // rax
  void *v649; // r15
  HANDLE v650; // rax
  HANDLE v651; // rax
  void *v652; // rbx
  HANDLE v653; // rax
  void *v654; // rbx
  HANDLE v655; // rax
  void *v656; // rbx
  HANDLE v657; // rax
  HANDLE v658; // rax
  unsigned __int8 *v659; // rbx
  unsigned int v660; // esi
  unsigned __int8 *v661; // r14
  __int64 v662; // r15
  SIZE_T v663; // r15
  void *v664; // rax
  unsigned __int8 *v665; // r12
  unsigned __int8 v666; // dl
  unsigned __int8 *v667; // r10
  _BYTE *v668; // r9
  int v669; // r13d
  int v670; // r8d
  int v671; // r14d
  char v672; // bl
  int v673; // eax
  unsigned int v674; // r14d
  unsigned int v675; // ebx
  int v676; // eax
  int v677; // eax
  int v678; // r14d
  SIZE_T v679; // rax
  int v680; // esi
  _BYTE *v681; // r12
  unsigned __int8 *v682; // r15
  SIZE_T v683; // rdx
  int v684; // r11d
  int v685; // r10d
  int v686; // eax
  int v687; // r11d
  int v688; // ebx
  int v689; // r10d
  unsigned int v690; // r14d
  int v691; // ebx
  unsigned int v692; // r14d
  int v693; // ebx
  int v694; // r14d
  unsigned int v695; // ebx
  int v696; // r14d
  int v697; // ebx
  int v698; // r14d
  unsigned int v699; // ebx
  int v700; // r14d
  int v701; // ebx
  unsigned int v702; // r9d
  int v703; // ebx
  int v704; // r9d
  int v705; // ebx
  int v706; // r9d
  unsigned int v707; // r8d
  int v708; // r9d
  int v709; // r8d
  int v710; // r9d
  unsigned int v711; // r8d
  int v712; // r9d
  int v713; // ecx
  SIZE_T m; // rax
  int v715; // r14d
  HANDLE v716; // rax
  unsigned __int8 *v717; // r14
  unsigned int v718; // edx
  int v719; // esi
  unsigned __int64 v720; // rdx
  unsigned int v721; // r10d
  SIZE_T v722; // r12
  unsigned int v723; // edx
  void *v724; // r11
  const void *v725; // rbx
  void *v726; // r13
  int v727; // r14d
  SIZE_T v728; // r10
  SIZE_T v729; // r14
  unsigned int *v730; // r10
  int v731; // eax
  unsigned __int64 v732; // r10
  unsigned int v733; // r11d
  HANDLE v734; // rax
  void *v735; // r14
  HANDLE v736; // rax
  _QWORD *v737; // r14
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  _QWORD *v749; // r14
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  HANDLE v756; // rax
  unsigned __int8 *v757; // rbx
  HANDLE v758; // rax
  unsigned int *v759; // rbx
  unsigned int v760; // r10d
  int v761; // r11d
  int *v762; // rax
  int v763; // r10d
  int v764; // r10d
  _QWORD *v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  HANDLE v770; // rax
  HANDLE v771; // rax
  int v772; // ebx
  HRESULT v773; // ebx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  int Service; // edi
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rdi
  HRESULT v777; // eax
  unsigned int v778; // edx
  const _TlgProvider_t *v780; // rcx
  HRESULT v781; // eax
  unsigned int v782; // ebx
  unsigned int uAugend; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int puResult[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int *v785; // [rsp+40h] [rbp-C0h]
  void *v786; // [rsp+48h] [rbp-B8h] BYREF
  void *n; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v788; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int uAddend[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 ullAugend; // [rsp+68h] [rbp-98h]
  int v791; // [rsp+70h] [rbp-90h]
  int v792; // [rsp+74h] [rbp-8Ch]
  int v793; // [rsp+78h] [rbp-88h]
  int v794; // [rsp+7Ch] [rbp-84h]
  int v795; // [rsp+80h] [rbp-80h]
  int v796; // [rsp+84h] [rbp-7Ch]
  int v797; // [rsp+88h] [rbp-78h]
  int v798; // [rsp+8Ch] [rbp-74h]
  unsigned int v799; // [rsp+90h] [rbp-70h]
  unsigned __int8 v800; // [rsp+94h] [rbp-6Ch]
  unsigned __int64 psz; // [rsp+98h] [rbp-68h] BYREF
  size_t v802; // [rsp+A0h] [rbp-60h] BYREF
  void *v803; // [rsp+A8h] [rbp-58h]
  unsigned int v804; // [rsp+B0h] [rbp-50h]
  unsigned int v805; // [rsp+B4h] [rbp-4Ch]
  SIZE_T dwBytes; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v807; // [rsp+C0h] [rbp-40h]
  unsigned int v808[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v809; // [rsp+D0h] [rbp-30h]
  SIZE_T v810; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 pullResult; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v812; // [rsp+E8h] [rbp-18h]
  unsigned int v813; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v814; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v815; // [rsp+F4h] [rbp-Ch]
  unsigned int v816; // [rsp+F8h] [rbp-8h]
  LPVOID v817; // [rsp+100h] [rbp+0h]
  unsigned __int64 v818; // [rsp+108h] [rbp+8h]
  LPVOID lpMem; // [rsp+110h] [rbp+10h]
  int v820; // [rsp+118h] [rbp+18h]
  LPVOID v821; // [rsp+120h] [rbp+20h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v822; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v823; // [rsp+130h] [rbp+30h]
  unsigned int v824; // [rsp+134h] [rbp+34h]
  int v825; // [rsp+138h] [rbp+38h]
  unsigned int v826; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v827; // [rsp+140h] [rbp+40h]
  unsigned int v828; // [rsp+148h] [rbp+48h]
  unsigned int v829; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v830; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v831; // [rsp+154h] [rbp+54h]
  int v832; // [rsp+158h] [rbp+58h]
  unsigned int v833; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v834; // [rsp+160h] [rbp+60h]
  unsigned int v835; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v836; // [rsp+168h] [rbp+68h]
  LPVOID v837; // [rsp+170h] [rbp+70h]
  unsigned int *v838; // [rsp+178h] [rbp+78h]
  unsigned __int8 *v839; // [rsp+180h] [rbp+80h]
  unsigned int v840; // [rsp+188h] [rbp+88h]
  int v841; // [rsp+18Ch] [rbp+8Ch]
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+190h] [rbp+90h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+198h] [rbp+98h] BYREF
  Windows::Internal::Shell::Experience::PenWorkspaceVerb v844; // [rsp+1A0h] [rbp+A0h]
  unsigned int dwWindowsInkWorkspaceEnabled; // [rsp+1A4h] [rbp+A4h]
  unsigned int v846; // [rsp+1A8h] [rbp+A8h]
  int allowWindowsInkWorkspace; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v848; // [rsp+1B0h] [rbp+B0h]
  int v849; // [rsp+1B4h] [rbp+B4h]
  unsigned int v850; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v851; // [rsp+1BCh] [rbp+BCh] BYREF
  unsigned int v852; // [rsp+1C0h] [rbp+C0h]
  unsigned int v853; // [rsp+1C4h] [rbp+C4h]
  unsigned __int64 v854; // [rsp+1C8h] [rbp+C8h]
  LPVOID v855; // [rsp+1D0h] [rbp+D0h]
  LPVOID v856; // [rsp+1D8h] [rbp+D8h]
  LPVOID v857; // [rsp+1E0h] [rbp+E0h]
  unsigned int v858; // [rsp+1E8h] [rbp+E8h]
  unsigned int v859; // [rsp+1ECh] [rbp+ECh]
  HRESULT v860; // [rsp+1F0h] [rbp+F0h]
  Windows::Internal::Shell::Experience::PenWorkspaceVerb v861; // [rsp+1F4h] [rbp+F4h] BYREF
  SP<unsigned char,SP_HLOCAL<unsigned char> > v862; // [rsp+1F8h] [rbp+F8h] BYREF
  int v863; // [rsp+200h] [rbp+100h]
  int v864; // [rsp+208h] [rbp+108h]
  unsigned int v865; // [rsp+210h] [rbp+110h]
  unsigned int v866; // [rsp+214h] [rbp+114h]
  unsigned int v867; // [rsp+218h] [rbp+118h]
  int v868; // [rsp+21Ch] [rbp+11Ch]
  int v869; // [rsp+220h] [rbp+120h]
  int v870; // [rsp+224h] [rbp+124h]
  int v871; // [rsp+228h] [rbp+128h]
  int v872; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v873; // [rsp+230h] [rbp+130h]
  LPVOID v874; // [rsp+238h] [rbp+138h]
  int v875; // [rsp+240h] [rbp+140h]
  int v876; // [rsp+244h] [rbp+144h]
  LPVOID v877; // [rsp+248h] [rbp+148h]
  int v878; // [rsp+250h] [rbp+150h]
  unsigned int v879; // [rsp+258h] [rbp+158h]
  unsigned int v880; // [rsp+25Ch] [rbp+15Ch]
  unsigned int v881; // [rsp+260h] [rbp+160h]
  unsigned int v882; // [rsp+264h] [rbp+164h]
  unsigned int v883; // [rsp+268h] [rbp+168h]
  unsigned int *v884; // [rsp+270h] [rbp+170h]
  unsigned __int64 v885; // [rsp+278h] [rbp+178h]
  size_t v886; // [rsp+280h] [rbp+180h]
  size_t v887; // [rsp+288h] [rbp+188h]
  unsigned __int64 v888; // [rsp+290h] [rbp+190h]
  unsigned int *v889; // [rsp+298h] [rbp+198h]
  void *m_p; // [rsp+2A0h] [rbp+1A0h]
  CWRLObjectWithGITSite *v891; // [rsp+2A8h] [rbp+1A8h]
  size_t Size; // [rsp+2B0h] [rbp+1B0h]
  size_t v893; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v894; // [rsp+2C0h] [rbp+1C0h]
  int v895; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v896; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v897; // [rsp+2D8h] [rbp+1D8h]
  __int64 v898; // [rsp+2E0h] [rbp+1E0h]
  unsigned int *v899; // [rsp+2E8h] [rbp+1E8h]
  __int64 v900; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v901; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v902; // [rsp+300h] [rbp+200h]
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  int *v904; // [rsp+310h] [rbp+210h]
  _QWORD *v905; // [rsp+318h] [rbp+218h]
  _DWORD *v906; // [rsp+320h] [rbp+220h]
  void *v907; // [rsp+328h] [rbp+228h]
  unsigned int *v908; // [rsp+330h] [rbp+230h]
  _DWORD *v909; // [rsp+338h] [rbp+238h]
  __int64 v910; // [rsp+340h] [rbp+240h]
  void *v911; // [rsp+348h] [rbp+248h]
  void *v912; // [rsp+350h] [rbp+250h]
  unsigned __int64 v913; // [rsp+358h] [rbp+258h]
  unsigned __int64 v914; // [rsp+360h] [rbp+260h]
  int v915; // [rsp+368h] [rbp+268h]
  SIZE_T v916; // [rsp+370h] [rbp+270h]
  __int64 *v917; // [rsp+378h] [rbp+278h]
  __int64 v918; // [rsp+380h] [rbp+280h]
  unsigned int *v919; // [rsp+388h] [rbp+288h]
  __int64 v920; // [rsp+390h] [rbp+290h]
  unsigned int *v921; // [rsp+398h] [rbp+298h]
  unsigned int *v922; // [rsp+3A0h] [rbp+2A0h]
  void *Src; // [rsp+3A8h] [rbp+2A8h]
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+3B0h] [rbp+2B0h] BYREF
  unsigned int v925; // [rsp+3B8h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2C0h] BYREF
  void *v927; // [rsp+3C8h] [rbp+2C8h]
  unsigned __int64 v928; // [rsp+3D0h] [rbp+2D0h]
  _QWORD v929[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  unsigned int v930; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v931; // [rsp+3ECh] [rbp+2ECh]
  int v932; // [rsp+3F0h] [rbp+2F0h]
  _QWORD v933[2]; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned int v934; // [rsp+408h] [rbp+308h]
  unsigned int v935; // [rsp+40Ch] [rbp+30Ch]
  int v936; // [rsp+410h] [rbp+310h]
  _QWORD *v937; // [rsp+418h] [rbp+318h]
  __int64 v938; // [rsp+420h] [rbp+320h]
  int *v939; // [rsp+428h] [rbp+328h]
  Microsoft::WRL::Wrappers::HStringReference v940; // [rsp+430h] [rbp+330h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+450h] [rbp+350h] BYREF
  void *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v844 = verb;
  v862.m_p = 0LL;
  v2 = verb;
  v860 = 0;
  v3 = this;
  v841 = 0;
  v822.m_p = 0LL;
  v832 = 0;
  v891 = this;
  dwWindowsInkWorkspaceEnabled = 1;
  v840 = 0;
  v4 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v822, v4);
  m_p = v822.m_p;
  if ( !v822.m_p )
  {
    v5 = -2147024882;
LABEL_1019:
    v772 = v825;
    goto LABEL_1020;
  }
  v849 = 0;
  v6 = 0LL;
  v820 = 0;
  v7 = 0LL;
  *(_QWORD *)uAddend = 0LL;
  ullAugend = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v818 = 0LL;
  lpMem = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v809 = -1;
  v10 = 0LL;
  v11 = v9;
  if ( !v9 )
  {
    v5 = -1073741801;
    goto LABEL_143;
  }
  memcpy_0(v9, Src, Size);
  v12 = (unsigned int)Size;
  v6 = v11;
  v785 = v11;
  v927 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v893 = 8LL;
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v10 = 0LL;
  v15 = v14;
  if ( !v14 )
  {
    v5 = -1073741801;
    goto LABEL_143;
  }
  memcpy_0(v14, v927, v893);
  v16 = v893;
  v7 = v15;
  n = v15;
  v885 = __rdtsc();
  uAugend = 0;
  v17 = RtlUIntAdd(4u, 4u, puResult);
  v18 = v807;
  v5 = v17;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v807 = v18;
  if ( v17 < 0 )
    goto LABEL_25;
  v19 = RtlUIntAdd(0, v18, &uAugend);
  v5 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_25;
  v21 = RtlUIntAdd(v20, v12, puResult);
  v5 = v21;
  if ( v21 >= 0 )
    v22 = puResult[0];
  v807 = v22;
  if ( v21 < 0 )
    goto LABEL_25;
  v23 = RtlUIntAdd(uAugend, v22, &uAugend);
  v5 = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_25;
  v25 = RtlUIntAdd(v24, v16, puResult);
  v5 = v25;
  if ( v25 >= 0 )
    v26 = puResult[0];
  v807 = v26;
  if ( v25 < 0 )
    goto LABEL_25;
  v27 = RtlUIntAdd(uAugend, v26, &uAugend);
  v5 = v27 | 0x10000000;
  if ( v27 < 0 )
    goto LABEL_25;
  v29 = RtlUIntAdd(v28, 8u, puResult);
  v5 = v29;
  if ( v29 >= 0 )
    v30 = puResult[0];
  v807 = v30;
  if ( v29 < 0 || (v31 = RtlUIntAdd(uAugend, v30, &uAugend), v5 = v31 | 0x10000000, v31 < 0) )
  {
LABEL_25:
    v6 = v11;
    v10 = 0LL;
    goto LABEL_143;
  }
  if ( (int)StringCchLengthW(L"WindowsInkWorkspace-Enabled", v32, &psz) < 0 )
  {
    v5 = -1073741762;
    goto LABEL_25;
  }
  v33 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
  v5 = v33;
  if ( v33 >= 0 )
    v34 = puResult[0];
  v807 = v34;
  if ( v33 < 0 )
    goto LABEL_25;
  v35 = RtlUIntAdd(uAugend, v34, &uAugend);
  v5 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_25;
  v37 = RtlUIntAdd(v36, v36, puResult);
  v5 = v37;
  if ( v37 >= 0 )
    v38 = puResult[0];
  v807 = v38;
  if ( v37 < 0 )
    goto LABEL_25;
  v39 = RtlUIntAdd(uAugend, v38, &uAugend);
  v5 = v39 | 0x10000000;
  if ( v39 < 0 )
    goto LABEL_25;
  v41 = RtlUIntAdd(v40, v40, puResult);
  v5 = v41;
  if ( v41 >= 0 )
    v42 = puResult[0];
  v807 = v42;
  if ( v41 < 0 )
    goto LABEL_25;
  v43 = RtlUIntAdd(uAugend, v42, &uAugend);
  v5 = v43 | 0x10000000;
  if ( v43 < 0 )
    goto LABEL_25;
  uAddend[1] = uAugend;
  v44 = uAugend;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  v10 = 0LL;
  if ( !v46 )
  {
    v5 = -1073741801;
LABEL_40:
    v6 = v11;
    goto LABEL_143;
  }
  ullAugend = (unsigned __int64)v46;
  uAddend[0] = 0;
  v863 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v46, 4uLL, &pullResult);
  if ( v5 >= 0 )
  {
    if ( v48 + 2 > (_DWORD *)((char *)v48 + uAddend[1]) )
    {
LABEL_43:
      v5 = -1073741789;
      goto LABEL_40;
    }
    v49 = (_DWORD *)pullResult;
    *v48 = v47;
    *v49 = v863;
    ++uAddend[0];
  }
  if ( v5 < 0 )
    goto LABEL_40;
  if ( (_DWORD)v12 )
  {
    if ( (unsigned int *)ullAugend == v10 )
    {
      v50 = RtlUIntAdd(4u, v12, puResult);
      v51 = v828;
      v5 = v50;
      if ( v50 >= 0 )
        v51 = puResult[0];
      v828 = v51;
      if ( v50 >= 0 )
      {
        v5 = RtlUIntAdd(uAddend[1], v51, &uAddend[1]);
        if ( v5 >= 0 )
        {
          ++uAddend[0];
          goto LABEL_64;
        }
      }
    }
    else
    {
      v52 = (int)v10;
      v53 = (unsigned int *)ullAugend;
      v788 = (LPVOID)ullAugend;
      if ( uAddend[0] <= (unsigned int)v10 )
      {
LABEL_59:
        v5 = RtlULongLongAdd((unsigned __int64)v53, 4uLL, &pullResult);
        if ( v5 < 0 )
          goto LABEL_63;
        if ( (unsigned __int64)v57 + v12 + 4 > ullAugend + uAddend[1] )
          goto LABEL_43;
        v58 = (void *)pullResult;
        *v57 = v12;
        memcpy_0(v58, v11, v12);
        ++uAddend[0];
      }
      else
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, puResult);
          v5 = v54;
          if ( v54 >= 0 )
            v56 = puResult[0];
          v828 = v56;
          if ( v54 < 0 )
            break;
          v5 = RtlULongLongAdd(v55, v56, (unsigned __int64 *)&v788);
          if ( v5 < 0 )
            break;
          v53 = (unsigned int *)v788;
          if ( ++v52 >= uAddend[0] )
            goto LABEL_59;
        }
      }
      v10 = 0LL;
    }
  }
  else
  {
    v5 = -1073741811;
  }
LABEL_63:
  if ( v5 < 0 )
    goto LABEL_40;
LABEL_64:
  if ( !v16 )
  {
    v5 = -1073741811;
    goto LABEL_82;
  }
  if ( (unsigned int *)ullAugend != v10 )
  {
    v62 = (int)v10;
    v63 = (unsigned int *)ullAugend;
    v788 = (LPVOID)ullAugend;
    if ( uAddend[0] > (unsigned int)v10 )
    {
      while ( 1 )
      {
        v64 = RtlUIntAdd(4u, *v63, puResult);
        v5 = v64;
        if ( v64 >= 0 )
          v67 = puResult[0];
        v826 = v67;
        if ( v64 < 0 )
          break;
        v5 = RtlULongLongAdd(v66, v67, (unsigned __int64 *)&v788);
        if ( v5 < 0 )
          goto LABEL_81;
        v63 = (unsigned int *)v788;
        if ( ++v62 >= uAddend[0] )
          goto LABEL_78;
      }
      v10 = 0LL;
      v59 = v65;
      goto LABEL_86;
    }
LABEL_78:
    v5 = RtlULongLongAdd((unsigned __int64)v63, 4uLL, &pullResult);
    if ( v5 < 0 )
    {
      v59 = v68;
      goto LABEL_86;
    }
    if ( (unsigned __int64)v69 + v16 + 4 > ullAugend + uAddend[1] )
      goto LABEL_43;
    v70 = (void *)pullResult;
    *v69 = v16;
    memcpy_0(v70, v15, v16);
    ++uAddend[0];
LABEL_81:
    v10 = 0LL;
LABEL_82:
    v59 = 4LL;
    goto LABEL_86;
  }
  v59 = 4LL;
  v60 = RtlUIntAdd(4u, v16, puResult);
  v61 = v826;
  v5 = v60;
  if ( v60 >= 0 )
    v61 = puResult[0];
  v826 = v61;
  if ( v60 >= 0 )
  {
    v5 = RtlUIntAdd(uAddend[1], v61, &uAddend[1]);
    if ( v5 >= 0 )
    {
      ++uAddend[0];
      goto LABEL_87;
    }
  }
LABEL_86:
  if ( v5 < 0 )
    goto LABEL_40;
LABEL_87:
  v928 = v885;
  if ( (unsigned int *)ullAugend == v10 )
  {
    v71 = RtlUIntAdd(v59, 8u, puResult);
    v72 = v824;
    v5 = v71;
    if ( v71 >= 0 )
      v72 = puResult[0];
    v824 = v72;
    if ( v71 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v72, &uAddend[1]);
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_104;
      }
    }
  }
  else
  {
    v73 = (int)v10;
    v74 = (unsigned int *)ullAugend;
    v788 = (LPVOID)ullAugend;
    if ( uAddend[0] <= (unsigned int)v10 )
    {
LABEL_99:
      v5 = RtlULongLongAdd((unsigned __int64)v74, v59, &pullResult);
      if ( v5 >= 0 )
      {
        if ( (unsigned __int64)(v78 + 3) > ullAugend + uAddend[1] )
          goto LABEL_43;
        v79 = (_QWORD *)pullResult;
        *v78 = 8;
        *v79 = v928;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v75 = RtlUIntAdd(v59, *v74, puResult);
        v5 = v75;
        if ( v75 >= 0 )
          v77 = puResult[0];
        v824 = v77;
        if ( v75 < 0 )
          break;
        v5 = RtlULongLongAdd(v76, v77, (unsigned __int64 *)&v788);
        if ( v5 < 0 )
          break;
        v74 = (unsigned int *)v788;
        if ( ++v73 >= uAddend[0] )
          goto LABEL_99;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_40;
LABEL_104:
  if ( (int)StringCchLengthW(L"WindowsInkWorkspace-Enabled", v72, (unsigned __int64 *)&v788) < 0 )
  {
    v5 = -1073741762;
    goto LABEL_40;
  }
  v5 = RtlULongLongAdd((unsigned __int64)v788, 1uLL, (unsigned __int64 *)&v788);
  if ( v5 >= 0 )
  {
    v80 = (unsigned int)(2 * (_DWORD)v788);
    if ( (_DWORD)v80 )
    {
      if ( (unsigned int *)ullAugend == v10 )
      {
        v81 = RtlUIntAdd(v59, v80, puResult);
        v82 = v823;
        v5 = v81;
        if ( v81 >= 0 )
          v82 = puResult[0];
        v823 = v82;
        if ( v81 >= 0 )
        {
          v5 = RtlUIntAdd(uAddend[1], v82, &uAddend[1]);
          if ( v5 >= 0 )
          {
            ++uAddend[0];
            v5 = v83;
          }
        }
      }
      else
      {
        v84 = (int)v10;
        v85 = (unsigned int *)ullAugend;
        v788 = (LPVOID)ullAugend;
        if ( uAddend[0] <= (unsigned int)v10 )
        {
LABEL_120:
          v5 = RtlULongLongAdd((unsigned __int64)v85, v59, &pullResult);
          if ( v5 >= 0 )
          {
            if ( (unsigned __int64)v89 + v80 + 4 <= ullAugend + uAddend[1] )
            {
              v90 = (void *)pullResult;
              *v89 = v80;
              memcpy_0(v90, L"WindowsInkWorkspace-Enabled", (unsigned int)v80);
              ++uAddend[0];
            }
            else
            {
              v5 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v86 = RtlUIntAdd(v59, *v85, puResult);
            v5 = v86;
            if ( v86 >= 0 )
              v88 = puResult[0];
            v823 = v88;
            if ( v86 < 0 )
              break;
            v5 = RtlULongLongAdd(v87, v88, (unsigned __int64 *)&v788);
            if ( v5 < 0 )
              break;
            v85 = (unsigned int *)v788;
            if ( ++v84 >= uAddend[0] )
              goto LABEL_120;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
    }
    v10 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_142;
  v864 = v832;
  if ( (unsigned int *)ullAugend == v10 )
  {
    v91 = RtlUIntAdd(v59, v59, puResult);
    v92 = v836;
    v5 = v91;
    if ( v91 >= 0 )
      v92 = puResult[0];
    v836 = v92;
    if ( v91 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v92, &uAddend[1]);
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_174;
      }
    }
  }
  else
  {
    v93 = (int)v10;
    v94 = (unsigned int *)ullAugend;
    v788 = (LPVOID)ullAugend;
    if ( uAddend[0] <= (unsigned int)v10 )
    {
LABEL_139:
      v5 = RtlULongLongAdd((unsigned __int64)v94, v59, &pullResult);
      if ( v5 >= 0 )
      {
        if ( (unsigned __int64)(v98 + 2) > ullAugend + uAddend[1] )
          goto LABEL_141;
        v126 = (_DWORD *)pullResult;
        *v98 = v59;
        *v126 = v864;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v95 = RtlUIntAdd(v59, *v94, puResult);
        v5 = v95;
        if ( v95 >= 0 )
          v97 = puResult[0];
        v836 = v97;
        if ( v95 < 0 )
          break;
        v5 = RtlULongLongAdd(v96, v97, (unsigned __int64 *)&v788);
        if ( v5 < 0 )
          break;
        v94 = (unsigned int *)v788;
        if ( ++v93 >= uAddend[0] )
          goto LABEL_139;
      }
      v10 = 0LL;
    }
  }
  if ( v5 < 0 )
    goto LABEL_142;
LABEL_174:
  v827 = v59;
  if ( (unsigned int *)ullAugend == v10 )
  {
    v127 = RtlUIntAdd(v59, v59, puResult);
    v128 = v831;
    v5 = v127;
    if ( v127 >= 0 )
      v128 = puResult[0];
    v831 = v128;
    if ( v127 >= 0 )
    {
      v5 = RtlUIntAdd(uAddend[1], v128, &uAddend[1]);
      if ( v5 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_191;
      }
    }
    goto LABEL_190;
  }
  v129 = (int)v10;
  v130 = (unsigned int *)ullAugend;
  v788 = (LPVOID)ullAugend;
  if ( uAddend[0] > (unsigned int)v10 )
  {
    while ( 1 )
    {
      v131 = RtlUIntAdd(v59, *v130, puResult);
      v5 = v131;
      if ( v131 >= 0 )
        v133 = puResult[0];
      v831 = v133;
      if ( v131 < 0 )
        break;
      v5 = RtlULongLongAdd(v132, v133, (unsigned __int64 *)&v788);
      if ( v5 < 0 )
        break;
      v130 = (unsigned int *)v788;
      if ( ++v129 >= uAddend[0] )
        goto LABEL_186;
    }
    v10 = 0LL;
    goto LABEL_190;
  }
LABEL_186:
  v5 = RtlULongLongAdd((unsigned __int64)v130, v59, &pullResult);
  if ( v5 >= 0 )
  {
    if ( (unsigned __int64)(v134 + 2) <= ullAugend + uAddend[1] )
    {
      v135 = (_DWORD *)pullResult;
      *v134 = v59;
      *v135 = v827;
      ++uAddend[0];
      goto LABEL_190;
    }
LABEL_141:
    v5 = -1073741789;
    goto LABEL_142;
  }
LABEL_190:
  if ( v5 < 0 )
    goto LABEL_142;
LABEL_191:
  v136 = RtlUIntAdd(v59, v59, puResult);
  v138 = v812;
  v5 = v136;
  if ( v136 >= 0 )
    v138 = puResult[0];
  v812 = v138;
  if ( v136 < 0 )
    goto LABEL_216;
  uAugend = v138;
  v139 = RtlUIntAdd(v137, 8u, puResult);
  v141 = v140;
  v5 = v139;
  if ( v139 >= 0 )
    v141 = puResult[0];
  v812 = v141;
  if ( v139 < 0 )
  {
LABEL_216:
    v10 = 0LL;
LABEL_217:
    v151 = v827;
    goto LABEL_218;
  }
  v142 = RtlUIntAdd(v140, v141, &uAugend);
  v10 = 0LL;
  v5 = v142;
  if ( v142 < 0 )
    goto LABEL_217;
  v143 = RtlUIntAdd(v59, v59, puResult);
  v5 = v143;
  if ( v143 >= 0 )
    v144 = puResult[0];
  v812 = v144;
  if ( v143 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v144, &uAugend);
  if ( v5 < 0 )
    goto LABEL_217;
  v145 = RtlUIntAdd(v59, v59, puResult);
  v5 = v145;
  if ( v145 >= 0 )
    v146 = puResult[0];
  v812 = v146;
  if ( v145 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v146, &uAugend);
  if ( v5 < 0 )
    goto LABEL_217;
  v147 = RtlUIntAdd(v59, v59, puResult);
  v5 = v147;
  if ( v147 >= 0 )
    v148 = puResult[0];
  v812 = v148;
  if ( v147 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v148, &uAugend);
  if ( v5 < 0 )
    goto LABEL_217;
  v149 = RtlUIntAdd(v59, v59, puResult);
  v5 = v149;
  if ( v149 >= 0 )
    v150 = puResult[0];
  v812 = v150;
  if ( v149 < 0 )
    goto LABEL_217;
  v5 = RtlUIntAdd(uAugend, v150, &uAugend);
  v151 = v827;
  if ( v5 >= 0 )
    v151 = uAugend;
LABEL_218:
  v808[0] = v151;
  if ( v5 < 0 )
    goto LABEL_142;
  v152 = (unsigned __int8 *)v10;
  v856 = v10;
  v817 = v10;
  v153 = (unsigned int)v10;
  v154 = (unsigned __int8 *)v10;
  v821 = v10;
  v155 = (unsigned int)v10;
  uAugend = (unsigned int)v10;
  v156 = v10;
  v788 = v10;
  v804 = (unsigned int)v10;
  v837 = v10;
  psz = (unsigned __int64)v10;
  v815 = (unsigned int)v10;
  v894 = __rdtsc();
  v813 = 8;
  v157 = RtlUIntAdd(8u, uAddend[1], &v813);
  if ( v157 >= 0 )
  {
    v158 = (v813 + 7) & 0xFFFFFFF8;
    if ( v158 >= v813 )
    {
      v813 = (v813 + 7) & 0xFFFFFFF8;
      v159 = v158;
      v160 = GetProcessHeap();
      v161 = (char *)HeapAlloc(v160, 8u, v159);
      v10 = 0LL;
      v162 = v161;
      if ( v161 )
      {
        *(_DWORD *)v161 = uAddend[0];
        v786 = v161;
        v157 = RtlULongLongAdd((unsigned __int64)v161, 4uLL, (unsigned __int64 *)&v786);
        if ( v157 >= 0 )
        {
          v164 = v786;
          *(_DWORD *)v786 = uAddend[1];
          v157 = RtlULongLongAdd((unsigned __int64)v164, v163, (unsigned __int64 *)&v786);
          if ( v157 >= 0 )
          {
            *(_QWORD *)&v162[v813 - 8] = v894;
            memcpy_0(v786, (const void *)ullAugend, uAddend[1]);
            v153 = v813;
            v10 = 0LL;
            v817 = v162;
            v162 = 0LL;
          }
        }
        if ( v162 )
        {
          v165 = GetProcessHeap();
          HeapFree(v165, 0, v162);
          v10 = 0LL;
        }
        v152 = (unsigned __int8 *)v817;
      }
      else
      {
        v157 = -1073741801;
        v152 = v154;
      }
    }
    else
    {
      v157 = -1073741675;
    }
  }
  v5 = v157 | 0x10000000;
  if ( v5 < 0 )
    goto LABEL_506;
  v897 = (__int64 *)v10;
  v166 = v10;
  v898 = (__int64)v10;
  v899 = v10;
  v900 = (__int64)v10;
  v874 = v10;
  v896 = (SIZE_T)v10;
  v786 = v10;
  if ( v152 )
  {
    v168 = v153;
    if ( v153
      && (dwBytes = v153 + 8LL,
          v169 = DirectUI::HAlloc(dwBytes),
          v10 = 0LL,
          *(_QWORD *)puResult = v169,
          (v170 = v169) != 0LL) )
    {
      v171 = 0;
      for ( i = 0LL; i < v153; ++i )
        v171 ^= v152[i];
      v173 = v152;
      v174 = -1;
      v798 = 0;
      v793 = -1;
      v795 = 0;
      v175 = v169;
      v176 = 0;
      v177 = 0;
      v178 = v168 & 7;
      if ( (v168 & 7) != 0 )
      {
        v179 = 0;
        v180 = 0;
        v795 = 0;
        v181 = 56;
        do
        {
          v182 = *v173;
          if ( v180 >= 4 )
            v177 |= v182 << v181;
          else
            v179 |= v182 << (v181 - 32);
          ++v180;
          v181 -= 8;
          ++v173;
        }
        while ( v180 < v178 );
        v795 = v179;
        v183 = 0;
        v176 = v179 ^ 0xB17A307A;
        v184 = v177 ^ 0x42F6B18D;
        v798 = v176;
        v793 = v177 ^ 0x42F6B18D;
        if ( (v168 & 7) != 0 )
        {
          do
          {
            if ( v183 >= 4 )
            {
              v184 = __ROL4__(v184, 8);
              *v175 = v184;
            }
            else
            {
              v176 = __ROL4__(v176, 8);
              *v175 = v176;
            }
            ++v183;
            ++v175;
          }
          while ( v183 < v178 );
          v176 = v798;
          v184 = v793;
        }
        v185 = v178 - 4;
        if ( v178 - 4 <= 0 )
        {
          v174 = 0;
          v793 = 0;
          if ( v185 < 0 )
          {
            v176 = v176 >> (-8 * v185) << (-8 * v185);
            v798 = v176;
          }
        }
        else
        {
          v174 = v184 >> (8 * (4 - v185)) << (8 * (4 - v185));
          v793 = v174;
        }
      }
      v186 = v168 >> 3;
      if ( v168 >> 3 )
      {
        v187 = v795;
        v188 = v173 + 2;
        v189 = v175 + 7;
        do
        {
          v190 = *(v188 - 1) | (*(v188 - 2) << 8);
          v191 = v188[2] << 8;
          v192 = *v188;
          v188 += 8;
          v193 = *(v188 - 7) | ((v192 | (v190 << 8)) << 8);
          v194 = *(v188 - 3) | ((*(v188 - 4) | ((*(v188 - 5) | v191) << 8)) << 8);
          v195 = v194 ^ v174;
          v196 = v176 ^ v193 ^ (v195 - 19032) ^ 0xC81ECB17;
          v197 = (__ROR4__(v196, 7) + 45493 * __ROR4__(v176 ^ v193 ^ (v195 - 19032), 15)) ^ v195;
          v198 = (51991 * __ROR4__(v197 - 1313519016, 9) - __ROR4__(v197, 10)) ^ v196;
          v199 = (__ROL4__(v198, 5) + 51230 * __ROL4__(v198 ^ 0xCB17, 4)) ^ v197;
          v200 = (-937506025 - (v199 ^ 0xB1B54A58)) ^ v198;
          v201 = (45493 * (v200 - 19032) - (v200 >> 6)) ^ v199;
          v202 = (19032 * (__ROR4__(v201, 15) ^ 0xCB17)) ^ v200;
          v203 = (51991 * (__ROR4__(~v202, 3) + 51230)) ^ v201;
          v204 = (v203 + 937486993) ^ v202;
          v205 = (45493 * (v204 ^ 0xC81E)) ^ __ROR4__(v204, 10) ^ v203;
          v206 = __ROR4__(v205, 3) ^ (51991 * __ROL4__(v205 ^ 0x4A58, 6)) ^ v204;
          v207 = (19032 * (__ROR4__(v206, 15) - 51230)) ^ v205;
          v208 = (v207 >> 15) ^ (19032 * __ROL4__(v207 - 51991, 3)) ^ (v207 >> 1) ^ (19032 * (v207 ^ 0xC81E)) ^ v206;
          v209 = (45493 * (v208 - 51991) - (v208 >> 13)) ^ v207;
          v210 = __ROR4__(v209, 11) ^ (51991 * __ROR4__(-1313519016 - v209, 9)) ^ v208;
          v211 = (v210 + 1313467786) ^ v209;
          v212 = (19032 * (v211 ^ 0xB1B5) - __ROR4__(v211, 7)) ^ v210;
          v213 = (45493 * __ROL4__(v212 ^ 0xC81E, 4) - __ROR4__(v212, 16)) ^ v211;
          v214 = (__ROR4__(v213, 4) + 51991 * __ROR4__(-1313519016 - v213, 10)) ^ v212;
          v215 = __ROR4__(v214, 9) ^ (51230 * __ROR4__(v214 + 1313519016, 4)) ^ v213;
          v216 = (19032 * __ROL4__(v215 ^ 0xC81ECB17, 8) - __ROL4__(v215, 2)) ^ v214;
          v217 = (45493 * __ROR4__(-937506025 - v216, 11) - __ROR4__(v216, 12)) ^ v215;
          v218 = (v217 >> 8) ^ (51991 * (v217 ^ 0xB1B5)) ^ v216;
          v798 = v187 ^ v218;
          v187 = v193;
          v793 = v177 ^ v218 ^ v217 ^ 0x79AB814F;
          v177 = v194;
          *(v189 - 4) = v798;
          v798 = __ROR4__(v798, 8);
          *v189 = v793;
          v189 += 8;
          v793 = __ROR4__(v793, 8);
          *(v189 - 13) = v798;
          v798 = __ROR4__(v798, 8);
          *(v189 - 9) = v793;
          v793 = __ROR4__(v793, 8);
          *(v189 - 14) = v798;
          v798 = __ROR4__(v798, 8);
          *(v189 - 10) = v793;
          v793 = __ROR4__(v793, 8);
          *(v189 - 15) = v798;
          *(v189 - 11) = v793;
          v176 = __ROR4__(v798, 8);
          v174 = __ROR4__(v793, 8);
          v798 = v176;
          v793 = v174;
          --v186;
        }
        while ( v186 );
        v166 = v786;
        v170 = *(char **)puResult;
      }
      *(_QWORD *)&v170[v168] = v171;
      v219 = dwBytes;
      v896 = dwBytes;
      v874 = v170;
      v897 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v898 = 8LL;
      v899 = (unsigned int *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v900 = 160LL;
      v220 = GetProcessHeap();
      v221 = HeapAlloc(v220, 8u, 0x30uLL);
      v10 = 0LL;
      v222 = v221;
      if ( v221 )
      {
        *v221 = v219;
        v223 = GetProcessHeap();
        v224 = HeapAlloc(v223, 8u, v219);
        v10 = 0LL;
        if ( !v224 )
          goto LABEL_260;
        *((_QWORD *)v222 + 1) = v224;
        memcpy_0(v224, v170, v219);
        v222[4] = 160;
        v225 = GetProcessHeap();
        v226 = HeapAlloc(v225, 8u, 0xA0uLL);
        v10 = 0LL;
        if ( !v226 )
          goto LABEL_260;
        *((_QWORD *)v222 + 3) = v226;
        *v226 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v226[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v226[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v226[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v226[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v226[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v226[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v226[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v226[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v226[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v222[8] = 8;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, 8uLL);
        v10 = 0LL;
        if ( v228 )
        {
          *((_QWORD *)v222 + 5) = v228;
          v166 = v222;
          *v228 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v167 = 0;
          v222 = 0LL;
        }
        else
        {
LABEL_260:
          v167 = -1073741801;
        }
        if ( v222 )
        {
          v229 = (void *)*((_QWORD *)v222 + 1);
          if ( v229 )
          {
            v230 = GetProcessHeap();
            HeapFree(v230, 0, v229);
            *((_QWORD *)v222 + 1) = 0LL;
          }
          v231 = (void *)*((_QWORD *)v222 + 3);
          if ( v231 )
          {
            v232 = GetProcessHeap();
            HeapFree(v232, 0, v231);
            *((_QWORD *)v222 + 3) = 0LL;
          }
          v233 = (void *)*((_QWORD *)v222 + 5);
          if ( v233 )
          {
            v234 = GetProcessHeap();
            HeapFree(v234, 0, v233);
            *((_QWORD *)v222 + 5) = 0LL;
          }
          v235 = GetProcessHeap();
          HeapFree(v235, 0, v222);
          v10 = 0LL;
        }
      }
      else
      {
        v167 = -1073741801;
      }
      v155 = uAugend;
      v156 = (unsigned int *)v788;
      if ( v167 >= 0 )
      {
        v856 = v166;
        v166 = 0LL;
      }
    }
    else
    {
      v167 = -1073741823;
    }
    v236 = v874;
    if ( v874 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      v10 = 0LL;
      v874 = 0LL;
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
      v10 = 0LL;
    }
    v154 = (unsigned __int8 *)v821;
  }
  else
  {
    v167 = -1073741811;
  }
  v5 = v167 | 0x10000000;
  if ( v5 < 0 )
    goto LABEL_506;
  v245 = (const void **)v856;
  uAugend = 4;
  v246 = RtlUIntAdd(4u, *(_DWORD *)v856, &uAugend);
  if ( v246 < 0
    || (v246 = RtlUIntAdd(uAugend, 4u, &uAugend), v246 < 0)
    || (v246 = RtlUIntAdd(uAugend, *((_DWORD *)v245 + 4), &uAugend), v246 < 0)
    || (v246 = RtlUIntAdd(uAugend, 4u, &uAugend), v246 < 0) )
  {
    v247 = v829;
  }
  else
  {
    v246 = RtlUIntAdd(uAugend, *((_DWORD *)v245 + 8), &uAugend);
    v247 = v829;
    if ( v246 >= 0 )
      v247 = uAugend;
    v829 = v247;
  }
  if ( v246 >= 0 )
  {
    v248 = v247;
    v249 = GetProcessHeap();
    v250 = (unsigned __int8 *)HeapAlloc(v249, 8u, v248);
    v10 = 0LL;
    v251 = v250;
    if ( v250 )
    {
      *(_DWORD *)v250 = *(_DWORD *)v245;
      *(_QWORD *)puResult = v250;
      v246 = RtlULongLongAdd((unsigned __int64)v250, 4uLL, (unsigned __int64 *)puResult);
      if ( v246 >= 0 )
      {
        memcpy_0(*(void **)puResult, v245[1], *(unsigned int *)v245);
        v252 = RtlULongLongAdd(*(unsigned __int64 *)puResult, *(unsigned int *)v245, (unsigned __int64 *)puResult);
        v10 = 0LL;
        v246 = v252;
        if ( v252 >= 0 )
        {
          v253 = *(void **)puResult;
          **(_DWORD **)puResult = *((_DWORD *)v245 + 4);
          v246 = RtlULongLongAdd((unsigned __int64)v253, 4uLL, (unsigned __int64 *)puResult);
          if ( v246 >= 0 )
          {
            memcpy_0(*(void **)puResult, v245[3], *((unsigned int *)v245 + 4));
            v254 = RtlULongLongAdd(
                     *(unsigned __int64 *)puResult,
                     *((unsigned int *)v245 + 4),
                     (unsigned __int64 *)puResult);
            v10 = 0LL;
            v246 = v254;
            if ( v254 >= 0 )
            {
              v255 = *(void **)puResult;
              **(_DWORD **)puResult = *((_DWORD *)v245 + 8);
              v246 = RtlULongLongAdd((unsigned __int64)v255, 4uLL, (unsigned __int64 *)puResult);
              if ( v246 >= 0 )
              {
                memcpy_0(*(void **)puResult, v245[5], *((unsigned int *)v245 + 8));
                v256 = RtlULongLongAdd(
                         *(unsigned __int64 *)puResult,
                         *((unsigned int *)v245 + 8),
                         (unsigned __int64 *)puResult);
                v10 = 0LL;
                v246 = v256;
                if ( v256 >= 0 )
                {
                  v155 = v829;
                  v154 = v251;
                  v821 = v251;
                  v251 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v251 )
      {
        v257 = GetProcessHeap();
        HeapFree(v257, 0, v251);
        v10 = 0LL;
      }
    }
    else
    {
      v246 = -1073741801;
    }
  }
  v5 = v246 | 0x10000000;
  if ( v5 < 0 )
    goto LABEL_506;
  v258 = (unsigned int)v10;
  v901 = v10;
  v865 = (unsigned int)v10;
  v259 = (unsigned int)v10;
  v902 = v10;
  v866 = (unsigned int)v10;
  v830 = 8;
  v260 = RtlUIntAdd(8u, v808[0], &v830);
  v5 = v260 | 0x10000000;
  if ( v260 >= 0 )
  {
    v262 = (v830 + 7) & 0xFFFFFFF8;
    if ( v262 >= v830 )
    {
      v850 = (v830 + 7) & 0xFFFFFFF8;
      v263 = RtlUIntAdd(v262, v261, &v850);
      v264 = v846;
      v5 = v263;
      if ( v263 >= 0 )
        v264 = v850;
      v846 = v264;
    }
    else
    {
      v5 = -1073741675;
    }
    if ( v5 < 0 )
      goto LABEL_506;
    if ( (unsigned int *)ullAugend == v10 || uAddend[0] <= 1 )
    {
      v5 = -1073741811;
    }
    else
    {
      v265 = (unsigned int *)ullAugend;
      v786 = (void *)ullAugend;
      do
      {
        v266 = *v265;
        v5 = RtlULongLongAdd((unsigned __int64)v265, 4uLL, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          goto LABEL_326;
        v5 = RtlULongLongAdd((unsigned __int64)v786, v266, (unsigned __int64 *)&v786);
        if ( v5 < 0 )
          goto LABEL_326;
        v265 = (unsigned int *)v786;
      }
      while ( v267 == -1 );
      v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
      if ( v5 < 0 )
      {
LABEL_326:
        v10 = 0LL;
        goto LABEL_327;
      }
      v269 = (unsigned int *)v786;
      v270 = v268 == 0;
      v258 = v268;
      v10 = 0LL;
      if ( v270 )
        v269 = 0LL;
      v865 = v258;
      v901 = v269;
LABEL_327:
      if ( v5 >= 0 )
      {
        if ( uAddend[0] > 2 )
        {
          v275 = (unsigned int *)ullAugend;
          v786 = (void *)ullAugend;
          do
          {
            v276 = *v275;
            v5 = RtlULongLongAdd((unsigned __int64)v275, 4uLL, (unsigned __int64 *)&v786);
            if ( v5 < 0 )
              goto LABEL_341;
            v5 = RtlULongLongAdd((unsigned __int64)v786, v276, (unsigned __int64 *)&v786);
            if ( v5 < 0 )
              goto LABEL_341;
            v275 = (unsigned int *)v786;
          }
          while ( (unsigned int)(v278 + 1) < 2 );
          v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
          if ( v5 < 0 )
          {
LABEL_341:
            v10 = 0LL;
            goto LABEL_342;
          }
          v280 = (unsigned int *)v786;
          v259 = v279;
          v866 = v279;
          if ( !v279 )
            v280 = 0LL;
          v10 = 0LL;
          v902 = v280;
LABEL_342:
          if ( v5 < 0 )
            goto LABEL_506;
          uAugend = 4;
          v5 = RtlUIntAdd(4u, v277, &uAugend);
          if ( v5 < 0
            || (v5 = RtlUIntAdd(uAugend, 4u, &uAugend), v5 < 0)
            || (v5 = RtlUIntAdd(uAugend, v258, &uAugend), v5 < 0)
            || (v5 = RtlUIntAdd(uAugend, 4u, &uAugend), v5 < 0) )
          {
            v281 = v848;
          }
          else
          {
            v5 = RtlUIntAdd(uAugend, v259, &uAugend);
            v281 = v848;
            if ( v5 >= 0 )
              v281 = uAugend;
            v848 = v281;
          }
          if ( v5 < 0 )
            goto LABEL_506;
          if ( v281 > 0x400000 )
          {
            v5 = -2147418113;
            goto LABEL_506;
          }
          v804 = v281;
        }
        else
        {
          v5 = -1073741811;
        }
      }
    }
  }
  if ( v5 < 0 )
    goto LABEL_506;
  v271 = v804;
  v272 = (int)v10;
  v273 = GetProcessHeap();
  v274 = (unsigned int *)HeapAlloc(v273, 8u, v271);
  v10 = 0LL;
  if ( v274 )
  {
    v156 = v274;
    v788 = v274;
  }
  else
  {
    v272 = -1073741801;
  }
  v5 = v272 | 0x10000000;
  if ( v5 < 0 )
    goto LABEL_506;
  if ( v154 && v156 )
  {
    v931 = v804;
    v929[0] = v154;
    v930 = v155;
    v929[1] = v156;
    v932 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v929);
      v283 = v804;
      v5 = v285 | 0x10000000;
      if ( v285 >= 0 )
        v283 = v931;
      v804 = v283;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      if ( v5 >= 0 )
        v5 = -2147467259;
      v283 = v804;
    }
    v10 = 0LL;
    if ( v5 == -805306333 )
    {
      v5 = -2147024774;
      goto LABEL_506;
    }
    if ( v5 < 0 )
      goto LABEL_506;
    uAugend = 0;
    v286 = 0LL;
    *(_QWORD *)puResult = v156;
    if ( v283 < 4 )
      goto LABEL_374;
    v288 = *v156;
    v287 = RtlULongLongAdd((unsigned __int64)v156, 4uLL, (unsigned __int64 *)puResult);
    if ( v287 < 0 || (v287 = RtlUIntAdd(0, v289, &uAugend), v287 < 0) )
    {
LABEL_427:
      v5 = v287 | 0x10000000;
      if ( v5 < 0 )
        goto LABEL_506;
      v327 = v10;
      v838 = v10;
      v328 = (int)v10;
      v884 = v10;
      if ( !v837
        || (v329 = (unsigned __int8 *)*((_QWORD *)v837 + 1), (*(_QWORD *)v808 = v329) == 0LL)
        || *(_DWORD *)v837 == (_DWORD)v10 )
      {
        v328 = -1073741811;
        goto LABEL_469;
      }
      if ( !*(_DWORD *)v837 )
        goto LABEL_466;
      v330 = *(unsigned int *)v837 - 8LL;
      dwBytes = v330;
      v331 = DirectUI::HAlloc(v330);
      v10 = 0LL;
      v786 = v331;
      v332 = (unsigned int *)v331;
      if ( !v331 )
      {
        v327 = v838;
        goto LABEL_466;
      }
      v333 = 0;
      v800 = 0;
      v334 = v329;
      v335 = v331;
      v336 = v330 & 7;
      if ( (v330 & 7) != 0 )
      {
        v791 = -1;
        v796 = 0;
        v337 = 0;
        uAugend = 0;
        v338 = 0;
        v795 = 0;
        v339 = 0;
        v340 = 56;
        do
        {
          v341 = *v334;
          if ( v339 >= 4 )
            v338 |= v341 << v340;
          else
            v337 |= v341 << (v340 - 32);
          ++v339;
          v340 -= 8;
          ++v334;
        }
        while ( v339 < v336 );
        uAugend = v337;
        v795 = v338;
        v342 = v337 ^ 0x92F65A5;
        v343 = v338 ^ 0x699A899C;
        v796 = v342;
        v344 = 0;
        v791 = v343;
        if ( (v330 & 7) != 0 )
        {
          do
          {
            if ( v344 >= 4 )
            {
              v343 = __ROL4__(v343, 8);
              *v335 = v343;
            }
            else
            {
              v342 = __ROL4__(v342, 8);
              *v335 = v342;
            }
            ++v344;
            ++v335;
          }
          while ( v344 < v336 );
          v342 = v796;
          v343 = v791;
        }
        v345 = v336 - 4;
        if ( v336 - 4 > 0 )
        {
          v346 = v343 >> (8 * (4 - v345)) << (8 * (4 - v345));
          v791 = v346;
          goto LABEL_452;
        }
        v791 = 0;
        v346 = 0;
        if ( v345 >= 0 )
        {
LABEL_452:
          v347 = v330 >> 3;
          if ( v330 >> 3 )
          {
            v348 = v795;
            v349 = v334 + 2;
            v350 = uAugend;
            v351 = v335 + 7;
            do
            {
              v352 = *(v349 - 1) | (*(v349 - 2) << 8);
              v353 = v349[2] << 8;
              v354 = *v349;
              v349 += 8;
              v355 = *(v349 - 7) | ((v354 | (v352 << 8)) << 8);
              v356 = v355 ^ v342;
              v357 = *(v349 - 3) | ((*(v349 - 4) | ((*(v349 - 5) | v353) << 8)) << 8);
              v358 = v356 ^ v357 ^ v346 ^ 0xAC987321;
              v359 = (__ROL4__(v358, 10) + 4991 * __ROL4__(v358 + 1419157410, 5)) ^ v356;
              v360 = (43881 * __ROR4__(v359 + 133239679, 9) - __ROL4__(v359, 2)) ^ v358;
              v361 = (24670 * (v360 - 4991) - (v360 >> 13)) ^ v359;
              v362 = (2033 * __ROL4__(v361 ^ 0xAB69, 6) - __ROL4__(v361, 2)) ^ v360;
              v363 = (133239679 - (v362 ^ 0xAB69605E)) ^ v361;
              v364 = (43881 * (v363 ^ 0x137F)) ^ __ROR4__(v363, 6) ^ v362;
              v365 = (__ROL4__(v364, 2) + 24670 * __ROR4__(v364 + 133239679, 15)) ^ v363;
              v366 = (2033 * __ROR4__(v365 + 1419157410, 14) - __ROL4__(v365, 8)) ^ v364;
              v367 = __ROR4__(v366, 10) ^ (4991 * __ROR4__(v366 ^ 0xAB69605E, 12)) ^ v365;
              v368 = (v367 >> 10) ^ (43881 * (v367 ^ 0x7F1)) ^ v366;
              v369 = (2033 * (__ROR4__(~v368, 5) + 24670)) ^ v367;
              v370 = v368 ^ (v369 - 2033) ^ 0xAB69605E;
              v371 = ((v370 >> 2) + 4991 * __ROL4__(v368 ^ (v369 - 2033) ^ 0xAB6967AF, 2)) ^ v369;
              v372 = (__ROL4__(v371, 7) + 43881 * __ROR4__(v371 - 133239679, 6)) ^ v370;
              v373 = (24670 * (v372 ^ 0x137F) + __ROR4__(v372, 9)) ^ v371;
              v374 = (__ROL4__(v373, 7) + 2033 * __ROL4__(v373 ^ 0xAB69, 5)) ^ v372;
              v375 = v373 ^ v374 ^ 0xAC987321;
              v376 = (4991 * (__ROR4__(v375, 3) - 43881)) ^ v374;
              v377 = (24670 * __ROR4__(v376 - 133239679, 1) - __ROR4__(v376, 6)) ^ v375;
              v378 = (__ROL4__(v377, 14) + 2033 * __ROL4__(v377 - 1419157410, 3)) ^ v376;
              v379 = (4991 * __ROL4__(v378 - 1419157410, 15) - __ROR4__(v378, 14)) ^ v377;
              v380 = (v379 >> 3) ^ (43881 * (v379 ^ 0x605E)) ^ v378;
              v791 = v348 ^ v380;
              v348 = v357;
              v381 = v350 ^ __ROL4__(v380, 2) ^ (24670 * __ROL4__(v380 ^ 0x7F1137F, 4));
              v350 = v355;
              v796 = v381 ^ v379;
              *(v351 - 4) = v381 ^ v379;
              v796 = __ROR4__(v796, 8);
              *v351 = v791;
              v351 += 8;
              v791 = __ROR4__(v791, 8);
              *(v351 - 13) = v796;
              v796 = __ROR4__(v796, 8);
              *(v351 - 9) = v791;
              v791 = __ROR4__(v791, 8);
              *(v351 - 14) = v796;
              v796 = __ROR4__(v796, 8);
              *(v351 - 10) = v791;
              v791 = __ROR4__(v791, 8);
              *(v351 - 15) = v796;
              *(v351 - 11) = v791;
              v342 = __ROR4__(v796, 8);
              v346 = __ROR4__(v791, 8);
              v796 = v342;
              v791 = v346;
              --v347;
            }
            while ( v347 );
            v333 = v800;
            v330 = dwBytes;
            v332 = (unsigned int *)v786;
          }
          v10 = 0LL;
          for ( j = 0LL; j < v330; ++j )
            v333 ^= *((_BYTE *)v332 + j);
          if ( v333 == *(_QWORD *)(v330 + *(_QWORD *)v808) )
          {
            v327 = v332;
            v884 = (unsigned int *)v330;
            v838 = v332;
            v332 = 0LL;
            v383 = v328;
          }
          else
          {
            v327 = v838;
            v383 = -1073425151;
          }
          if ( v332 )
          {
            DirectUI::HFree(v332);
            v327 = v838;
            v10 = 0LL;
          }
          if ( v383 >= 0 )
          {
            psz = (unsigned __int64)v327;
            v327 = 0LL;
            v838 = 0LL;
            v815 = (unsigned int)v884;
            goto LABEL_467;
          }
LABEL_466:
          v328 = -1073741823;
LABEL_467:
          if ( v327 )
          {
            v384 = GetProcessHeap();
            HeapFree(v384, 0, v327);
            v10 = 0LL;
            v838 = 0LL;
          }
LABEL_469:
          v5 = v328 | 0x10000000;
          if ( v5 < 0 )
            goto LABEL_506;
          uAugend = (unsigned int)v10;
          v786 = (void *)psz;
          if ( v815 >= 4 )
          {
            v385 = *(_DWORD *)psz;
            v795 = *(_DWORD *)psz;
            v387 = RtlULongLongAdd(psz, 4uLL, (unsigned __int64 *)&v786);
            if ( v387 < 0 )
              goto LABEL_505;
            v387 = RtlUIntAdd(0, v386, &uAugend);
            if ( v387 < 0 )
              goto LABEL_505;
            if ( v815 - uAugend >= 4 )
            {
              v389 = *(unsigned int *)v786;
              v387 = RtlULongLongAdd((unsigned __int64)v786, v388, (unsigned __int64 *)&v786);
              if ( v387 < 0 )
                goto LABEL_505;
              v387 = RtlUIntAdd(uAugend, v390, &uAugend);
              if ( v387 < 0 )
                goto LABEL_505;
              if ( v815 - uAugend >= (unsigned int)v389 )
              {
                v387 = RtlUIntAdd(uAugend, v389, &uAugend);
                if ( v387 < 0 )
                  goto LABEL_505;
                v393 = v786;
                if ( v391 + (unsigned __int64)v815 >= (unsigned __int64)v786 + v389
                  && v815 + v391 - v389 - (unsigned __int64)v786 < 8 )
                {
                  v394 = v392;
                  v387 = (int)v392;
                  v395 = (unsigned int)v392;
                  if ( !v786 )
                  {
LABEL_493:
                    if ( (_DWORD)v389 )
                    {
                      v402 = GetProcessHeap();
                      v394 = HeapAlloc(v402, 8u, v389);
                      if ( !v394 )
                      {
                        v387 = -1073741801;
                        goto LABEL_502;
                      }
                      v387 = 0;
                    }
                    if ( v393 )
                      memcpy_0(v394, v393, v389);
                    lpMem = v394;
                    v818 = __PAIR64__(v389, v395);
LABEL_502:
                    if ( v387 < 0 || v385 == (_DWORD)v818 )
                      goto LABEL_505;
                    goto LABEL_504;
                  }
                  v387 = RtlULongLongAdd((unsigned __int64)v786, (unsigned int)v389, &dwBytes);
                  if ( v387 < 0 )
                    goto LABEL_502;
                  v397 = dwBytes;
                  if ( (unsigned __int64)v393 < dwBytes )
                  {
                    while ( 1 )
                    {
                      v387 = RtlULongLongAdd((unsigned __int64)v396, 4uLL, &dwBytes);
                      if ( v387 < 0 )
                        break;
                      if ( dwBytes > v397 )
                        goto LABEL_496;
                      v399 = RtlUIntAdd(4u, *v398, puResult);
                      v387 = v399;
                      if ( v399 >= 0 )
                        v401 = puResult[0];
                      v867 = v401;
                      if ( v399 < 0 )
                        break;
                      v387 = RtlULongLongAdd(v400, v401, (unsigned __int64 *)&v786);
                      if ( v387 < 0 )
                        break;
                      v396 = v786;
                      if ( (unsigned __int64)v786 > v397 )
                        goto LABEL_496;
                      ++v395;
                      if ( (unsigned __int64)v786 >= v397 )
                        goto LABEL_491;
                    }
                    v385 = v795;
                    goto LABEL_502;
                  }
LABEL_491:
                  if ( v396 == (void *)v397 )
                  {
                    v385 = v795;
                    goto LABEL_493;
                  }
LABEL_496:
                  v387 = -1073741811;
LABEL_505:
                  v5 = v387 | 0x10000000;
                  v10 = 0LL;
                  goto LABEL_506;
                }
              }
            }
          }
LABEL_504:
          v387 = -1073741762;
          goto LABEL_505;
        }
        v342 = v342 >> (-8 * v345) << (-8 * v345);
      }
      else
      {
        v795 = -1;
        v346 = 0;
        uAugend = 0;
        v342 = 0;
        v791 = 0;
      }
      v796 = v342;
      goto LABEL_452;
    }
    if ( v290 - uAugend < (unsigned int)v288 )
      goto LABEL_374;
    v786 = *(void **)puResult;
    v287 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v288, (unsigned __int64 *)puResult);
    if ( v287 < 0 )
      goto LABEL_427;
    v287 = RtlUIntAdd(uAugend, v291, &uAugend);
    if ( v287 < 0 )
      goto LABEL_427;
    if ( v292 - uAugend < 4 )
      goto LABEL_374;
    v293 = (unsigned int)**(_DWORD **)puResult;
    v287 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v287 < 0 )
      goto LABEL_427;
    v287 = RtlUIntAdd(uAugend, v294, &uAugend);
    if ( v287 < 0 )
      goto LABEL_427;
    if ( v295 - uAugend < (unsigned int)v293 )
      goto LABEL_374;
    v296 = *(const void **)puResult;
    v287 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v293, (unsigned __int64 *)puResult);
    if ( v287 < 0 )
      goto LABEL_427;
    v287 = RtlUIntAdd(uAugend, v297, &uAugend);
    if ( v287 < 0 )
      goto LABEL_427;
    if ( v298 - uAugend < 4 )
      goto LABEL_374;
    v299 = (unsigned int)**(_DWORD **)puResult;
    v287 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v287 < 0 )
      goto LABEL_427;
    v287 = RtlUIntAdd(uAugend, v300, &uAugend);
    if ( v287 < 0 )
      goto LABEL_427;
    if ( v301 - uAugend < (unsigned int)v299 )
      goto LABEL_374;
    v287 = RtlUIntAdd(uAugend, v299, &uAugend);
    if ( v287 < 0 )
      goto LABEL_427;
    if ( v302 != uAugend || (unsigned int)(v288 + v299 + v293) + 12LL != v302 )
    {
LABEL_374:
      v287 = -1073741762;
      goto LABEL_427;
    }
    v303 = GetProcessHeap();
    v304 = HeapAlloc(v303, 8u, 0x30uLL);
    v10 = 0LL;
    v305 = v304;
    if ( !v304 )
    {
      v287 = -1073741801;
LABEL_417:
      if ( v287 >= 0 )
      {
        v837 = v286;
        v286 = 0LL;
      }
      if ( v286 )
      {
        v320 = (void *)v286[1];
        if ( v320 )
        {
          v321 = GetProcessHeap();
          HeapFree(v321, 0, v320);
          v286[1] = 0LL;
        }
        v322 = (void *)v286[3];
        if ( v322 )
        {
          v323 = GetProcessHeap();
          HeapFree(v323, 0, v322);
          v286[3] = 0LL;
        }
        v324 = (void *)v286[5];
        if ( v324 )
        {
          v325 = GetProcessHeap();
          HeapFree(v325, 0, v324);
          v286[5] = 0LL;
        }
        v326 = GetProcessHeap();
        HeapFree(v326, 0, v286);
        v10 = 0LL;
      }
      goto LABEL_427;
    }
    v287 = 0;
    if ( v786 )
    {
      *(_DWORD *)v304 = v288;
      v306 = GetProcessHeap();
      v307 = HeapAlloc(v306, 8u, v288);
      v10 = 0LL;
      if ( !v307 )
      {
LABEL_397:
        v287 = -1073741801;
        goto LABEL_409;
      }
      v305[1] = v307;
      memcpy_0(v307, v786, v288);
      v10 = 0LL;
    }
    else
    {
      *(_DWORD *)v304 = 0;
      v304[1] = 0LL;
    }
    if ( v296 )
    {
      *((_DWORD *)v305 + 4) = v293;
      v308 = GetProcessHeap();
      v309 = HeapAlloc(v308, 8u, v293);
      v10 = 0LL;
      if ( !v309 )
        goto LABEL_397;
      v305[3] = v309;
      v287 = 0;
      memcpy_0(v309, v296, v293);
      v10 = 0LL;
    }
    else
    {
      *((_DWORD *)v305 + 4) = 0;
      v305[3] = 0LL;
    }
    v310 = *(const void **)puResult;
    if ( *(_QWORD *)puResult )
    {
      *((_DWORD *)v305 + 8) = v299;
      v311 = GetProcessHeap();
      v312 = HeapAlloc(v311, 8u, v299);
      v10 = 0LL;
      if ( !v312 )
        goto LABEL_397;
      v305[5] = v312;
      v287 = 0;
      memcpy_0(v312, v310, v299);
      v10 = 0LL;
    }
    else
    {
      *((_DWORD *)v305 + 8) = 0;
      v305[5] = 0LL;
    }
    v286 = v305;
    v305 = 0LL;
LABEL_409:
    if ( v305 )
    {
      v313 = (void *)v305[1];
      if ( v313 )
      {
        v314 = GetProcessHeap();
        HeapFree(v314, 0, v313);
        v305[1] = 0LL;
      }
      v315 = (void *)v305[3];
      if ( v315 )
      {
        v316 = GetProcessHeap();
        HeapFree(v316, 0, v315);
        v305[3] = 0LL;
      }
      v317 = (void *)v305[5];
      if ( v317 )
      {
        v318 = GetProcessHeap();
        HeapFree(v318, 0, v317);
        v305[5] = 0LL;
      }
      v319 = GetProcessHeap();
      HeapFree(v319, 0, v305);
      v10 = 0LL;
    }
    goto LABEL_417;
  }
  v5 = -2147024809;
LABEL_506:
  v403 = v817;
  if ( v817 )
  {
    v404 = GetProcessHeap();
    HeapFree(v404, 0, v403);
    v10 = 0LL;
  }
  v405 = v856;
  if ( v856 )
  {
    v406 = (void *)*((_QWORD *)v856 + 1);
    if ( v406 )
    {
      v407 = GetProcessHeap();
      HeapFree(v407, 0, v406);
      v405[1] = 0LL;
    }
    v408 = (void *)v405[3];
    if ( v408 )
    {
      v409 = GetProcessHeap();
      HeapFree(v409, 0, v408);
      v405[3] = 0LL;
    }
    v410 = (void *)v405[5];
    if ( v410 )
    {
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v410);
      v405[5] = 0LL;
    }
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v405);
    v10 = 0LL;
    v856 = 0LL;
  }
  v413 = v821;
  if ( v821 )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v413);
    v10 = 0LL;
  }
  v415 = v788;
  if ( v788 )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v415);
    v10 = 0LL;
  }
  v417 = v837;
  if ( v837 )
  {
    v418 = (void *)*((_QWORD *)v837 + 1);
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v417[1] = 0LL;
    }
    v420 = (void *)v417[3];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v417[3] = 0LL;
    }
    v422 = (void *)v417[5];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v417[5] = 0LL;
    }
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v417);
    v10 = 0LL;
  }
  v425 = (void *)psz;
  if ( psz )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
    v10 = 0LL;
  }
  if ( v5 < 0 )
    goto LABEL_533;
  if ( !(_DWORD)v818 )
  {
LABEL_532:
    v5 = -1073425151;
    goto LABEL_533;
  }
  if ( lpMem == v10 || (unsigned int)v818 <= (unsigned int)v10 )
  {
    v5 = -1073741811;
  }
  else
  {
    psz = (unsigned __int64)lpMem;
    v5 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, &psz);
    if ( v5 < 0 )
    {
      v427 = v868;
      v428 = v904;
    }
    else
    {
      v428 = (int *)psz;
      v868 = v427;
      if ( !v427 )
        v428 = (int *)v10;
      v904 = v428;
    }
    if ( v5 < 0 )
      goto LABEL_533;
    if ( v427 != 4 )
      goto LABEL_544;
    v820 = *v428;
  }
  if ( v5 < 0 )
    goto LABEL_533;
  v5 = v820;
  if ( v820 == -805306333 )
    v5 = -2147024774;
  v820 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
  {
LABEL_533:
    v7 = n;
    goto LABEL_142;
  }
  if ( (_DWORD)v818 != 6 )
    goto LABEL_532;
  if ( lpMem == v10 )
  {
    v5 = -1073741811;
    goto LABEL_567;
  }
  v429 = lpMem;
  v786 = lpMem;
  do
  {
    v5 = RtlULongLongAdd((unsigned __int64)v429, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
    {
      v10 = 0LL;
      goto LABEL_563;
    }
    v431 = RtlULongLongAdd((unsigned __int64)v786, v430, (unsigned __int64 *)&v786);
    v10 = 0LL;
    v5 = v431;
    if ( v431 < 0 )
      goto LABEL_563;
    v429 = v786;
  }
  while ( v432 == -1 );
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_563:
    v433 = v869;
    v434 = v905;
    goto LABEL_564;
  }
  v434 = v786;
  v869 = v433;
  if ( !v433 )
    v434 = v10;
  v905 = v434;
LABEL_564:
  if ( v5 < 0 )
    goto LABEL_533;
  if ( v433 != 8 )
  {
LABEL_544:
    v5 = -1073741789;
    goto LABEL_533;
  }
  v910 = *v434;
LABEL_567:
  if ( v5 < 0 )
    goto LABEL_533;
  if ( lpMem == v10 )
  {
    v5 = -1073741811;
    goto LABEL_583;
  }
  v435 = lpMem;
  v786 = lpMem;
  while ( 2 )
  {
    v5 = RtlULongLongAdd((unsigned __int64)v435, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
    {
      v10 = 0LL;
      goto LABEL_579;
    }
    v437 = RtlULongLongAdd((unsigned __int64)v786, v436, (unsigned __int64 *)&v786);
    v10 = 0LL;
    v5 = v437;
    if ( v437 < 0 )
      goto LABEL_579;
    v435 = v786;
    if ( (unsigned int)(v438 + 1) < 2 )
      continue;
    break;
  }
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_579:
    v439 = v870;
    v440 = v906;
    goto LABEL_580;
  }
  v440 = v786;
  v870 = v439;
  if ( !v439 )
    v440 = v10;
  v906 = v440;
LABEL_580:
  if ( v5 < 0 )
    goto LABEL_533;
  if ( v439 != 4 )
    goto LABEL_544;
  v876 = *v440;
LABEL_583:
  if ( v5 < 0 )
    goto LABEL_533;
  if ( lpMem == v10 )
  {
    v5 = -1073741811;
    goto LABEL_533;
  }
  v441 = lpMem;
  v786 = lpMem;
  do
  {
    v5 = RtlULongLongAdd((unsigned __int64)v441, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
      goto LABEL_594;
    v5 = RtlULongLongAdd((unsigned __int64)v786, v442, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
      goto LABEL_594;
    v441 = v786;
  }
  while ( (unsigned int)(v443 + 1) < 3 );
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_594:
    v445 = v907;
    goto LABEL_595;
  }
  v445 = v786;
  v871 = v444;
  if ( !v444 )
    v445 = 0LL;
  v907 = v445;
LABEL_595:
  if ( v5 < 0 )
    goto LABEL_608;
  v446 = (unsigned int *)lpMem;
  v786 = lpMem;
  do
  {
    v447 = *v446;
    v5 = RtlULongLongAdd((unsigned __int64)v446, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
      goto LABEL_604;
    v5 = RtlULongLongAdd((unsigned __int64)v786, v447, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
      goto LABEL_604;
    v446 = (unsigned int *)v786;
  }
  while ( (unsigned int)(v448 + 1) < 4 );
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_604:
    v449 = v872;
    v450 = v908;
    goto LABEL_605;
  }
  v450 = (unsigned int *)v786;
  v872 = v449;
  if ( !v449 )
    v450 = 0LL;
  v908 = v450;
LABEL_605:
  if ( v5 < 0 )
  {
    v451 = v873;
  }
  else
  {
    if ( v449 != 4 )
      goto LABEL_607;
    v451 = *v450;
    v873 = *v450;
  }
  if ( v5 < 0 )
    goto LABEL_608;
  v452 = (unsigned int *)lpMem;
  v786 = lpMem;
  do
  {
    v453 = *v452;
    v5 = RtlULongLongAdd((unsigned __int64)v452, 4uLL, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
      goto LABEL_620;
    v5 = RtlULongLongAdd((unsigned __int64)v786, v453, (unsigned __int64 *)&v786);
    if ( v5 < 0 )
      goto LABEL_620;
    v452 = (unsigned int *)v786;
  }
  while ( (unsigned int)(v455 + 1) < 5 );
  v5 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v786);
  if ( v5 < 0 )
  {
LABEL_620:
    v456 = v875;
    v457 = v909;
    goto LABEL_621;
  }
  v457 = v786;
  v875 = v456;
  if ( !v456 )
    v457 = 0LL;
  v909 = v457;
LABEL_621:
  if ( v5 < 0 )
  {
    v458 = v849;
LABEL_625:
    if ( v5 < 0 )
      goto LABEL_608;
    if ( v885 != v910 )
    {
      v5 = -1073425151;
      goto LABEL_608;
    }
    v841 = v876;
    v840 = v451;
    v832 = v458;
    if ( v451 > 4 || v454 > 4 )
    {
      v5 = -2147024774;
      goto LABEL_608;
    }
    memcpy_0(m_p, v445, v454);
    v10 = 0LL;
    if ( v820 )
      v5 = v820;
    goto LABEL_533;
  }
  if ( v456 == 4 )
  {
    v458 = *v457;
    v849 = *v457;
    goto LABEL_625;
  }
LABEL_607:
  v5 = -1073741789;
LABEL_608:
  v7 = n;
  v10 = 0LL;
LABEL_142:
  v6 = v785;
LABEL_143:
  *(_QWORD *)uAddend = 0LL;
  v99 = (void *)ullAugend;
  if ( ullAugend )
  {
    v100 = GetProcessHeap();
    HeapFree(v100, 0, v99);
    v10 = 0LL;
    ullAugend = 0LL;
  }
  v818 = 0LL;
  v101 = lpMem;
  if ( lpMem )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v101);
    v10 = 0LL;
    lpMem = 0LL;
  }
  if ( v6 )
  {
    v103 = GetProcessHeap();
    HeapFree(v103, 0, v6);
    v10 = 0LL;
  }
  if ( v7 )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v7);
    v10 = 0LL;
  }
  if ( v5 < 0 )
  {
    v3 = (CImmersiveHotkeyNotification *)v891;
    v2 = v844;
    goto LABEL_1019;
  }
  if ( v832 == (_DWORD)v10 )
    goto LABEL_1016;
  v825 = (int)v10;
  v802 = 0LL;
  v105 = v10;
  v803 = 0LL;
  v106 = v10;
  v854 = 0LL;
  v855 = 0LL;
  v911 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v886 = 160LL;
  v107 = GetProcessHeap();
  v108 = (unsigned int *)HeapAlloc(v107, 8u, 0xA0uLL);
  v10 = 0LL;
  v109 = v108;
  if ( !v108 )
    goto LABEL_1008;
  memcpy_0(v108, v911, v886);
  v110 = (unsigned int)v886;
  v105 = v109;
  v785 = v109;
  v912 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v887 = 8LL;
  v111 = GetProcessHeap();
  v112 = HeapAlloc(v111, 8u, 8uLL);
  v10 = 0LL;
  v113 = v112;
  if ( !v112 )
    goto LABEL_1008;
  memcpy_0(v112, v912, v887);
  v114 = v887;
  v106 = v113;
  v786 = v113;
  v913 = __rdtsc();
  uAugend = 0;
  if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
    goto LABEL_643;
  v833 = puResult[0];
  if ( (int)RtlUIntAdd(0, puResult[0], &uAugend) < 0 )
    goto LABEL_643;
  if ( (int)RtlUIntAdd(v115, v110, puResult) < 0 )
    goto LABEL_643;
  v833 = puResult[0];
  if ( (int)RtlUIntAdd(uAugend, puResult[0], &uAugend) < 0 )
    goto LABEL_643;
  if ( (int)RtlUIntAdd(v116, v114, puResult) < 0 )
    goto LABEL_643;
  v833 = puResult[0];
  if ( (int)RtlUIntAdd(uAugend, puResult[0], &uAugend) < 0 )
    goto LABEL_643;
  if ( (int)RtlUIntAdd(v117, (int)v10 + 8, puResult) < 0 )
    goto LABEL_643;
  v833 = puResult[0];
  if ( (int)RtlUIntAdd(uAugend, puResult[0], &uAugend) < 0 )
    goto LABEL_643;
  HIDWORD(v802) = uAugend;
  v118 = uAugend;
  v119 = GetProcessHeap();
  v120 = HeapAlloc(v119, 8u, v118);
  v10 = 0LL;
  if ( !v120 )
    goto LABEL_643;
  v803 = v120;
  LODWORD(v802) = 0;
  v878 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v120, 4uLL, &pullResult) < 0
    || v122 + 2 > (_DWORD *)((char *)v122 + HIDWORD(v802)) )
  {
    goto LABEL_643;
  }
  v123 = (_DWORD *)pullResult;
  *v122 = v121;
  *v123 = v878;
  v124 = v802 + 1;
  LODWORD(v802) = v802 + 1;
  if ( !(_DWORD)v110 )
  {
    v464 = -1073741811;
LABEL_645:
    if ( v464 >= 0 )
    {
      v125 = 4LL;
LABEL_647:
      if ( v114 )
      {
        if ( v803 == v10 )
        {
          if ( (int)RtlUIntAdd(v125, v114, puResult) < 0 )
            goto LABEL_1007;
          v880 = puResult[0];
          if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) < 0 )
            goto LABEL_1007;
          v124 = v802 + 1;
          LODWORD(v802) = v802 + 1;
          goto LABEL_661;
        }
        v467 = (unsigned int *)v803;
        psz = (unsigned __int64)v803;
        v468 = 0;
        if ( v124 )
        {
          while ( (int)RtlUIntAdd(v125, *v467, puResult) >= 0 )
          {
            v880 = puResult[0];
            v470 = RtlULongLongAdd(v469, puResult[0], &psz);
            v10 = 0LL;
            if ( v470 < 0 )
              goto LABEL_1007;
            v467 = (unsigned int *)psz;
            if ( ++v468 >= v471 )
              goto LABEL_656;
          }
          goto LABEL_1006;
        }
LABEL_656:
        v472 = RtlULongLongAdd((unsigned __int64)v467, v125, &pullResult);
        if ( v472 < 0 || (char *)v473 + v114 + 4 > (char *)v803 + HIDWORD(v802) )
          goto LABEL_1006;
        v474 = (void *)pullResult;
        *v473 = v114;
        memcpy_0(v474, v113, v114);
        v124 = v802 + 1;
        LODWORD(v802) = v802 + 1;
        v10 = 0LL;
      }
      else
      {
        v472 = -1073741811;
      }
      if ( v472 < 0 )
        goto LABEL_1007;
LABEL_661:
      v914 = v913;
      if ( v803 == v10 )
      {
        if ( (int)RtlUIntAdd(v125, 8u, puResult) < 0 )
          goto LABEL_1007;
        v881 = puResult[0];
        if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) < 0 )
          goto LABEL_1007;
        LODWORD(v802) = v802 + 1;
LABEL_672:
        if ( (int)RtlUIntAdd(v125, v125, puResult) < 0 )
          goto LABEL_1007;
        v882 = puResult[0];
        if ( (int)RtlUIntAdd(v482, 8u, v808) < 0 )
          goto LABEL_1007;
        v882 = v808[0];
        if ( (int)RtlUIntAdd(v483, v808[0], puResult) < 0 )
          goto LABEL_1007;
        v484 = (unsigned __int8 *)v10;
        v857 = v10;
        v817 = v10;
        v485 = (unsigned int)v10;
        psz = (unsigned __int64)v10;
        v486 = (unsigned int)v10;
        v808[0] = (unsigned int)v10;
        v487 = (unsigned __int8 *)v10;
        v821 = v10;
        v805 = (unsigned int)v10;
        v837 = v10;
        v822.m_p = (unsigned __int8 *)v10;
        v816 = (unsigned int)v10;
        v888 = __rdtsc();
        v814 = 8;
        v488 = RtlUIntAdd(8u, HIDWORD(v802), &v814);
        if ( v488 >= 0 )
        {
          v489 = (v814 + 7) & 0xFFFFFFF8;
          if ( v489 >= v814 )
          {
            v814 = (v814 + 7) & 0xFFFFFFF8;
            v490 = v489;
            v491 = GetProcessHeap();
            v492 = (char *)HeapAlloc(v491, 8u, v490);
            v10 = 0LL;
            v493 = v492;
            if ( v492 )
            {
              *(_DWORD *)v492 = v802;
              v788 = v492;
              v488 = RtlULongLongAdd((unsigned __int64)v492, 4uLL, (unsigned __int64 *)&v788);
              if ( v488 >= 0 )
              {
                v495 = v788;
                *(_DWORD *)v788 = HIDWORD(v802);
                v488 = RtlULongLongAdd((unsigned __int64)v495, v494, (unsigned __int64 *)&v788);
                if ( v488 >= 0 )
                {
                  *(_QWORD *)&v493[v814 - 8] = v888;
                  memcpy_0(v788, v803, HIDWORD(v802));
                  v485 = v814;
                  v10 = 0LL;
                  v817 = v493;
                  v493 = 0LL;
                }
              }
              if ( v493 )
              {
                v496 = GetProcessHeap();
                HeapFree(v496, 0, v493);
                v10 = 0LL;
              }
              v484 = (unsigned __int8 *)v817;
            }
            else
            {
              v488 = -1073741801;
              v484 = v487;
            }
          }
          else
          {
            v488 = -1073741675;
          }
        }
        v497 = v488 | 0x10000000;
        if ( v497 < 0 )
          goto LABEL_961;
        v917 = (__int64 *)v10;
        v498 = v10;
        v918 = (__int64)v10;
        v919 = v10;
        v920 = (__int64)v10;
        v877 = v10;
        v916 = (SIZE_T)v10;
        dwBytes = (SIZE_T)v10;
        if ( v484 )
        {
          v500 = v485;
          v788 = (LPVOID)v485;
          if ( v485 && (v810 = v485 + 8LL, v501 = DirectUI::HAlloc(v810), v10 = 0LL, n = v501, (v502 = v501) != 0LL) )
          {
            v503 = 0;
            for ( k = 0LL; k < v485; ++k )
              v503 ^= v484[k];
            v505 = v484;
            v506 = -1;
            v799 = 0;
            v794 = -1;
            v795 = 0;
            v507 = v501;
            uAugend = 0;
            v508 = 0;
            v509 = v500 & 7;
            if ( (v500 & 7) != 0 )
            {
              v795 = 0;
              v510 = 0;
              uAugend = 0;
              v511 = 0;
              v512 = 0;
              v513 = 56;
              do
              {
                v514 = *v505;
                if ( v512 >= 4 )
                  v510 |= v514 << v513;
                else
                  v511 |= v514 << (v513 - 32);
                ++v512;
                v513 -= 8;
                ++v505;
              }
              while ( v512 < v509 );
              uAugend = v511;
              v795 = v510;
              v515 = v510 ^ 0x42F6B18D;
              v508 = v511 ^ 0xB17A307A;
              v794 = v515;
              v799 = v511 ^ 0xB17A307A;
              v516 = 0;
              if ( (v500 & 7) != 0 )
              {
                do
                {
                  if ( v516 >= 4 )
                  {
                    v515 = __ROL4__(v515, 8);
                    *v507 = v515;
                  }
                  else
                  {
                    v508 = __ROL4__(v508, 8);
                    *v507 = v508;
                  }
                  ++v516;
                  ++v507;
                }
                while ( v516 < v509 );
                v508 = v799;
                v515 = v794;
              }
              v517 = v509 - 4;
              if ( v509 - 4 <= 0 )
              {
                v794 = 0;
                v506 = 0;
                if ( v517 < 0 )
                {
                  v508 = v508 >> (-8 * v517) << (-8 * v517);
                  v799 = v508;
                }
              }
              else
              {
                v506 = v515 >> (8 * (4 - v517)) << (8 * (4 - v517));
                v794 = v506;
              }
            }
            v518 = v500 >> 3;
            if ( v500 >> 3 )
            {
              v519 = v795;
              v520 = v507 + 7;
              v521 = uAugend;
              v522 = v505 + 2;
              do
              {
                v523 = *(v522 - 1) | (*(v522 - 2) << 8);
                v524 = v522[2] << 8;
                v525 = *v522;
                v522 += 8;
                v526 = *(v522 - 7) | ((v525 | (v523 << 8)) << 8);
                v527 = *(v522 - 3) | ((*(v522 - 4) | ((*(v522 - 5) | v524) << 8)) << 8);
                v528 = v527 ^ v506;
                v529 = v508 ^ v526 ^ (v528 - 19032) ^ 0xC81ECB17;
                v530 = (__ROR4__(v529, 7) + 45493 * __ROR4__(v508 ^ v526 ^ (v528 - 19032), 15)) ^ v528;
                v531 = (51991 * __ROR4__(v530 - 1313519016, 9) - __ROR4__(v530, 10)) ^ v529;
                v532 = (__ROL4__(v531, 5) + 51230 * __ROL4__(v531 ^ 0xCB17, 4)) ^ v530;
                v533 = (-937506025 - (v532 ^ 0xB1B54A58)) ^ v531;
                v534 = (45493 * (v533 - 19032) - (v533 >> 6)) ^ v532;
                v535 = (19032 * (__ROR4__(v534, 15) ^ 0xCB17)) ^ v533;
                v536 = (51991 * (__ROR4__(~v535, 3) + 51230)) ^ v534;
                v537 = (v536 + 937486993) ^ v535;
                v538 = (45493 * (v537 ^ 0xC81E)) ^ __ROR4__(v537, 10) ^ v536;
                v539 = __ROR4__(v538, 3) ^ (51991 * __ROL4__(v538 ^ 0x4A58, 6)) ^ v537;
                v540 = (19032 * (__ROR4__(v539, 15) - 51230)) ^ v538;
                v541 = (v540 >> 15) ^ (19032 * __ROL4__(v540 - 51991, 3)) ^ (v540 >> 1) ^ (19032 * (v540 ^ 0xC81E)) ^ v539;
                v542 = (45493 * (v541 - 51991) - (v541 >> 13)) ^ v540;
                v543 = __ROR4__(v542, 11) ^ (51991 * __ROR4__(-1313519016 - v542, 9)) ^ v541;
                v544 = (v543 + 1313467786) ^ v542;
                v545 = (19032 * (v544 ^ 0xB1B5) - __ROR4__(v544, 7)) ^ v543;
                v546 = (45493 * __ROL4__(v545 ^ 0xC81E, 4) - __ROR4__(v545, 16)) ^ v544;
                v547 = (__ROR4__(v546, 4) + 51991 * __ROR4__(-1313519016 - v546, 10)) ^ v545;
                v548 = __ROR4__(v547, 9) ^ (51230 * __ROR4__(v547 + 1313519016, 4)) ^ v546;
                v549 = (19032 * __ROL4__(v548 ^ 0xC81ECB17, 8) - __ROL4__(v548, 2)) ^ v547;
                v550 = (45493 * __ROR4__(-937506025 - v549, 11) - __ROR4__(v549, 12)) ^ v548;
                v551 = (v550 >> 8) ^ (51991 * (v550 ^ 0xB1B5)) ^ v549;
                v799 = v521 ^ v551;
                v521 = v526;
                v794 = v519 ^ v551 ^ v550 ^ 0x79AB814F;
                v519 = v527;
                *(v520 - 4) = v799;
                v799 = __ROR4__(v799, 8);
                *v520 = v794;
                v520 += 8;
                v794 = __ROR4__(v794, 8);
                *(v520 - 13) = v799;
                v799 = __ROR4__(v799, 8);
                *(v520 - 9) = v794;
                v794 = __ROR4__(v794, 8);
                *(v520 - 14) = v799;
                v799 = __ROR4__(v799, 8);
                *(v520 - 10) = v794;
                v794 = __ROR4__(v794, 8);
                *(v520 - 15) = v799;
                *(v520 - 11) = v794;
                v508 = __ROR4__(v799, 8);
                v506 = __ROR4__(v794, 8);
                v799 = v508;
                v794 = v506;
                --v518;
              }
              while ( v518 );
              v498 = (_QWORD *)dwBytes;
              v500 = (unsigned __int64)v788;
              v502 = (char *)n;
            }
            *(_QWORD *)&v502[v500] = v503;
            v552 = v810;
            v916 = v810;
            v877 = v502;
            v917 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v918 = 8LL;
            v920 = 160LL;
            v919 = (unsigned int *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v553 = GetProcessHeap();
            v554 = HeapAlloc(v553, 8u, 0x30uLL);
            v10 = 0LL;
            v555 = v554;
            if ( v554 )
            {
              *v554 = v552;
              v556 = GetProcessHeap();
              v557 = HeapAlloc(v556, 8u, v552);
              v10 = 0LL;
              if ( !v557 )
                goto LABEL_716;
              *((_QWORD *)v555 + 1) = v557;
              memcpy_0(v557, v502, v552);
              v555[4] = 160;
              v558 = GetProcessHeap();
              v559 = HeapAlloc(v558, 8u, 0xA0uLL);
              v10 = 0LL;
              if ( !v559 )
                goto LABEL_716;
              *((_QWORD *)v555 + 3) = v559;
              *v559 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v559[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v559[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v559[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v559[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v559[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v559[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v559[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v559[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v559[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              v555[8] = 8;
              v560 = GetProcessHeap();
              v561 = HeapAlloc(v560, 8u, 8uLL);
              v10 = 0LL;
              if ( v561 )
              {
                *((_QWORD *)v555 + 5) = v561;
                v498 = v555;
                *v561 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v499 = 0;
                v555 = 0LL;
              }
              else
              {
LABEL_716:
                v499 = -1073741801;
              }
              if ( v555 )
              {
                v562 = (void *)*((_QWORD *)v555 + 1);
                if ( v562 )
                {
                  v563 = GetProcessHeap();
                  HeapFree(v563, 0, v562);
                  *((_QWORD *)v555 + 1) = 0LL;
                }
                v564 = (void *)*((_QWORD *)v555 + 3);
                if ( v564 )
                {
                  v565 = GetProcessHeap();
                  HeapFree(v565, 0, v564);
                  *((_QWORD *)v555 + 3) = 0LL;
                }
                v566 = (void *)*((_QWORD *)v555 + 5);
                if ( v566 )
                {
                  v567 = GetProcessHeap();
                  HeapFree(v567, 0, v566);
                  *((_QWORD *)v555 + 5) = 0LL;
                }
                v568 = GetProcessHeap();
                HeapFree(v568, 0, v555);
                v10 = 0LL;
              }
            }
            else
            {
              v499 = -1073741801;
            }
            v487 = (unsigned __int8 *)v821;
            if ( v499 >= 0 )
            {
              v857 = v498;
              v498 = 0LL;
            }
          }
          else
          {
            v499 = -1073741823;
          }
          v569 = v877;
          if ( v877 )
          {
            v570 = GetProcessHeap();
            HeapFree(v570, 0, v569);
            v10 = 0LL;
            v877 = 0LL;
          }
          if ( v498 )
          {
            v571 = (void *)v498[1];
            if ( v571 )
            {
              v572 = GetProcessHeap();
              HeapFree(v572, 0, v571);
              v498[1] = 0LL;
            }
            v573 = (void *)v498[3];
            if ( v573 )
            {
              v574 = GetProcessHeap();
              HeapFree(v574, 0, v573);
              v498[3] = 0LL;
            }
            v575 = (void *)v498[5];
            if ( v575 )
            {
              v576 = GetProcessHeap();
              HeapFree(v576, 0, v575);
              v498[5] = 0LL;
            }
            v577 = GetProcessHeap();
            HeapFree(v577, 0, v498);
            v10 = 0LL;
          }
          v486 = v808[0];
        }
        else
        {
          v499 = -1073741811;
        }
        v497 = v499 | 0x10000000;
        if ( v497 < 0 )
          goto LABEL_961;
        v578 = (const void **)v857;
        uAugend = 4;
        v579 = RtlUIntAdd(4u, *(_DWORD *)v857, &uAugend);
        if ( v579 < 0
          || (v579 = RtlUIntAdd(uAugend, 4u, &uAugend), v579 < 0)
          || (v579 = RtlUIntAdd(uAugend, *((_DWORD *)v578 + 4), &uAugend), v579 < 0)
          || (v579 = RtlUIntAdd(uAugend, 4u, &uAugend), v579 < 0) )
        {
          v580 = v834;
        }
        else
        {
          v579 = RtlUIntAdd(uAugend, *((_DWORD *)v578 + 8), &uAugend);
          v580 = v834;
          if ( v579 >= 0 )
            v580 = uAugend;
          v834 = v580;
        }
        if ( v579 >= 0 )
        {
          v581 = v580;
          v582 = GetProcessHeap();
          v583 = HeapAlloc(v582, 8u, v581);
          v10 = 0LL;
          v584 = v583;
          if ( v583 )
          {
            *v583 = *(_DWORD *)v578;
            n = v583;
            v579 = RtlULongLongAdd((unsigned __int64)v583, 4uLL, (unsigned __int64 *)&n);
            if ( v579 >= 0 )
            {
              memcpy_0(n, v578[1], *(unsigned int *)v578);
              v585 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v578, (unsigned __int64 *)&n);
              v10 = 0LL;
              v579 = v585;
              if ( v585 >= 0 )
              {
                v586 = n;
                *(_DWORD *)n = *((_DWORD *)v578 + 4);
                v579 = RtlULongLongAdd((unsigned __int64)v586, 4uLL, (unsigned __int64 *)&n);
                if ( v579 >= 0 )
                {
                  memcpy_0(n, v578[3], *((unsigned int *)v578 + 4));
                  v587 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v578 + 4), (unsigned __int64 *)&n);
                  v10 = 0LL;
                  v579 = v587;
                  if ( v587 >= 0 )
                  {
                    v588 = n;
                    *(_DWORD *)n = *((_DWORD *)v578 + 8);
                    v579 = RtlULongLongAdd((unsigned __int64)v588, 4uLL, (unsigned __int64 *)&n);
                    if ( v579 >= 0 )
                    {
                      memcpy_0(n, v578[5], *((unsigned int *)v578 + 8));
                      v589 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v578 + 8), (unsigned __int64 *)&n);
                      v10 = 0LL;
                      v579 = v589;
                      if ( v589 >= 0 )
                      {
                        v486 = v834;
                        psz = (unsigned __int64)v584;
                        v584 = 0LL;
                      }
                    }
                  }
                }
              }
            }
            if ( v584 )
            {
              v590 = GetProcessHeap();
              HeapFree(v590, 0, v584);
              v10 = 0LL;
            }
          }
          else
          {
            v579 = -1073741801;
          }
        }
        v497 = v579 | 0x10000000;
        if ( v497 < 0 )
          goto LABEL_961;
        v591 = (unsigned int)v10;
        v921 = v10;
        v883 = (unsigned int)v10;
        v592 = (unsigned int)v10;
        v922 = v10;
        v858 = (unsigned int)v10;
        v835 = 8;
        v593 = RtlUIntAdd(8u, puResult[0], &v835);
        v497 = v593 | 0x10000000;
        if ( v593 >= 0 )
        {
          v595 = (v835 + 7) & 0xFFFFFFF8;
          if ( v595 >= v835 )
          {
            v851 = (v835 + 7) & 0xFFFFFFF8;
            v596 = RtlUIntAdd(v595, v594, &v851);
            v597 = v852;
            v497 = v596;
            if ( v596 >= 0 )
              v597 = v851;
            v852 = v597;
          }
          else
          {
            v497 = -1073741675;
          }
          if ( v497 < 0 )
            goto LABEL_961;
          if ( v803 == v10 || (unsigned int)v802 <= 1 )
          {
            v497 = -1073741811;
          }
          else
          {
            v598 = (unsigned int *)v803;
            n = v803;
            do
            {
              v599 = *v598;
              v497 = RtlULongLongAdd((unsigned __int64)v598, 4uLL, (unsigned __int64 *)&n);
              if ( v497 < 0 )
                goto LABEL_782;
              v497 = RtlULongLongAdd((unsigned __int64)n, v599, (unsigned __int64 *)&n);
              if ( v497 < 0 )
                goto LABEL_782;
              v598 = (unsigned int *)n;
            }
            while ( v600 == -1 );
            v497 = RtlULongLongAdd((unsigned __int64)n, 4uLL, (unsigned __int64 *)&n);
            if ( v497 < 0 )
            {
LABEL_782:
              v10 = 0LL;
              goto LABEL_783;
            }
            v602 = (unsigned int *)n;
            v270 = v601 == 0;
            v591 = v601;
            v10 = 0LL;
            if ( v270 )
              v602 = 0LL;
            v883 = v591;
            v921 = v602;
LABEL_783:
            if ( v497 >= 0 )
            {
              if ( (unsigned int)v802 > 2 )
              {
                v607 = (unsigned int *)v803;
                n = v803;
                do
                {
                  v608 = *v607;
                  v497 = RtlULongLongAdd((unsigned __int64)v607, 4uLL, (unsigned __int64 *)&n);
                  if ( v497 < 0 )
                    goto LABEL_797;
                  v497 = RtlULongLongAdd((unsigned __int64)n, v608, (unsigned __int64 *)&n);
                  if ( v497 < 0 )
                    goto LABEL_797;
                  v607 = (unsigned int *)n;
                }
                while ( (unsigned int)(v610 + 1) < 2 );
                v497 = RtlULongLongAdd((unsigned __int64)n, 4uLL, (unsigned __int64 *)&n);
                if ( v497 < 0 )
                {
LABEL_797:
                  v10 = 0LL;
                  goto LABEL_798;
                }
                v612 = (unsigned int *)n;
                v592 = v611;
                v858 = v611;
                if ( !v611 )
                  v612 = 0LL;
                v10 = 0LL;
                v922 = v612;
LABEL_798:
                if ( v497 < 0 )
                  goto LABEL_961;
                uAugend = 4;
                v497 = RtlUIntAdd(4u, v609, &uAugend);
                if ( v497 < 0
                  || (v497 = RtlUIntAdd(uAugend, 4u, &uAugend), v497 < 0)
                  || (v497 = RtlUIntAdd(uAugend, v591, &uAugend), v497 < 0)
                  || (v497 = RtlUIntAdd(uAugend, 4u, &uAugend), v497 < 0) )
                {
                  v613 = v853;
                }
                else
                {
                  v497 = RtlUIntAdd(uAugend, v592, &uAugend);
                  v613 = v853;
                  if ( v497 >= 0 )
                    v613 = uAugend;
                  v853 = v613;
                }
                if ( v497 < 0 )
                  goto LABEL_961;
                if ( v613 > 0x400000 )
                {
                  v497 = -2147418113;
                  goto LABEL_961;
                }
                v805 = v613;
              }
              else
              {
                v497 = -1073741811;
              }
            }
          }
        }
        if ( v497 < 0 )
          goto LABEL_961;
        v603 = v805;
        v604 = (int)v10;
        v605 = GetProcessHeap();
        v606 = (unsigned __int8 *)HeapAlloc(v605, 8u, v603);
        v10 = 0LL;
        if ( v606 )
        {
          v487 = v606;
          v821 = v606;
        }
        else
        {
          v604 = -1073741801;
        }
        v497 = v604 | 0x10000000;
        if ( v497 < 0 )
          goto LABEL_961;
        if ( psz && v487 )
        {
          v933[0] = psz;
          v935 = v805;
          v934 = v486;
          v933[1] = v487;
          v936 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v616 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v617 = ((__int64 (__fastcall *)(__int64, _QWORD *))v616)(134LL, v933);
            v615 = v805;
            v497 = v617 | 0x10000000;
            if ( v617 >= 0 )
              v615 = v935;
            v805 = v615;
          }
          else
          {
            v614 = GetLastError();
            v497 = v614;
            if ( v614 > 0 )
              v497 = (unsigned __int16)v614 | 0x80070000;
            if ( v497 >= 0 )
              v497 = -2147467259;
            v615 = v805;
          }
          v10 = 0LL;
          if ( v497 == -805306333 )
          {
            v497 = -2147024774;
            goto LABEL_961;
          }
          if ( v497 < 0 )
            goto LABEL_961;
          uAugend = 0;
          v618 = 0LL;
          n = v487;
          if ( v615 < 4 )
            goto LABEL_830;
          v620 = *(unsigned int *)v487;
          v619 = RtlULongLongAdd((unsigned __int64)v487, 4uLL, (unsigned __int64 *)&n);
          if ( v619 < 0 || (v619 = RtlUIntAdd(0, v621, &uAugend), v619 < 0) )
          {
LABEL_883:
            v497 = v619 | 0x10000000;
            if ( v497 < 0 )
              goto LABEL_961;
            v659 = (unsigned __int8 *)v10;
            v839 = (unsigned __int8 *)v10;
            v660 = (unsigned int)v10;
            v889 = v10;
            puResult[0] = (unsigned int)v10;
            if ( !v837
              || (v661 = (unsigned __int8 *)*((_QWORD *)v837 + 1), (n = v661) == 0LL)
              || *(_DWORD *)v837 == (_DWORD)v10 )
            {
              v660 = -1073741811;
              goto LABEL_925;
            }
            v662 = *(unsigned int *)v837;
            v808[0] = (unsigned int)v10;
            if ( !v662 )
              goto LABEL_922;
            v663 = v662 - 8;
            dwBytes = v663;
            v664 = DirectUI::HAlloc(v663);
            v10 = 0LL;
            v788 = v664;
            v665 = (unsigned __int8 *)v664;
            if ( !v664 )
            {
              v659 = v839;
              goto LABEL_922;
            }
            v666 = 0;
            v800 = 0;
            v667 = v661;
            v668 = v664;
            v669 = 0;
            v670 = v663 & 7;
            if ( (v663 & 7) != 0 )
            {
              v797 = 0;
              v792 = -1;
              v671 = 0;
              v809 = 0;
              v672 = 56;
              do
              {
                v673 = *v667;
                if ( (int)v10 >= 4 )
                  v671 |= v673 << v672;
                else
                  v669 |= v673 << (v672 - 32);
                LODWORD(v10) = (_DWORD)v10 + 1;
                v672 -= 8;
                ++v667;
              }
              while ( (int)v10 < v670 );
              v809 = v671;
              v674 = v671 ^ 0x699A899C;
              v10 = 0LL;
              v792 = v674;
              v675 = v669 ^ 0x92F65A5;
              v676 = 0;
              v797 = v669 ^ 0x92F65A5;
              if ( (v663 & 7) != 0 )
              {
                do
                {
                  if ( v676 >= 4 )
                  {
                    v674 = __ROL4__(v674, 8);
                    *v668 = v674;
                  }
                  else
                  {
                    v675 = __ROL4__(v675, 8);
                    *v668 = v675;
                  }
                  ++v676;
                  ++v668;
                }
                while ( v676 < v670 );
                v675 = v797;
                v674 = v792;
              }
              v677 = v670 - 4;
              if ( v670 - 4 > 0 )
              {
                v678 = v674 >> (8 * (4 - v677)) << (8 * (4 - v677));
                v792 = v678;
                goto LABEL_908;
              }
              v792 = 0;
              v678 = 0;
              if ( v677 >= 0 )
              {
LABEL_908:
                v679 = v663 >> 3;
                if ( v663 >> 3 )
                {
                  v680 = v809;
                  v681 = v668 + 7;
                  v682 = v667 + 2;
                  v683 = v679;
                  do
                  {
                    v684 = *(v682 - 1) | (*(v682 - 2) << 8);
                    v685 = v682[2] << 8;
                    v686 = *v682;
                    v682 += 8;
                    v687 = *(v682 - 7) | ((v686 | (v684 << 8)) << 8);
                    v688 = v687 ^ v675;
                    v689 = *(v682 - 3) | ((*(v682 - 4) | ((*(v682 - 5) | v685) << 8)) << 8);
                    v690 = v688 ^ v689 ^ v678 ^ 0xAC987321;
                    v691 = (__ROL4__(v690, 10) + 4991 * __ROL4__(v690 + 1419157410, 5)) ^ v688;
                    v692 = (43881 * __ROR4__(v691 + 133239679, 9) - __ROL4__(v691, 2)) ^ v690;
                    v693 = (24670 * (v692 - 4991) - (v692 >> 13)) ^ v691;
                    v694 = (2033 * __ROL4__(v693 ^ 0xAB69, 6) - __ROL4__(v693, 2)) ^ v692;
                    v695 = (133239679 - (v694 ^ 0xAB69605E)) ^ v693;
                    v696 = (43881 * (v695 ^ 0x137F)) ^ __ROR4__(v695, 6) ^ v694;
                    v697 = (__ROL4__(v696, 2) + 24670 * __ROR4__(v696 + 133239679, 15)) ^ v695;
                    v698 = (2033 * __ROR4__(v697 + 1419157410, 14) - __ROL4__(v697, 8)) ^ v696;
                    v699 = __ROR4__(v698, 10) ^ (4991 * __ROR4__(v698 ^ 0xAB69605E, 12)) ^ v697;
                    v700 = (v699 >> 10) ^ (43881 * (v699 ^ 0x7F1)) ^ v698;
                    v701 = (2033 * (__ROR4__(~v700, 5) + 24670)) ^ v699;
                    v702 = v700 ^ (v701 - 2033) ^ 0xAB69605E;
                    v703 = ((v702 >> 2) + 4991 * __ROL4__(v700 ^ (v701 - 2033) ^ 0xAB6967AF, 2)) ^ v701;
                    v704 = (__ROL4__(v703, 7) + 43881 * __ROR4__(v703 - 133239679, 6)) ^ v702;
                    v705 = (24670 * (v704 ^ 0x137F) + __ROR4__(v704, 9)) ^ v703;
                    v706 = (__ROL4__(v705, 7) + 2033 * __ROL4__(v705 ^ 0xAB69, 5)) ^ v704;
                    v707 = v705 ^ v706 ^ 0xAC987321;
                    v708 = (4991 * (__ROR4__(v707, 3) - 43881)) ^ v706;
                    v709 = (24670 * __ROR4__(v708 - 133239679, 1) - __ROR4__(v708, 6)) ^ v707;
                    v710 = (__ROL4__(v709, 14) + 2033 * __ROL4__(v709 - 1419157410, 3)) ^ v708;
                    v711 = (4991 * __ROL4__(v710 - 1419157410, 15) - __ROR4__(v710, 14)) ^ v709;
                    v712 = (v711 >> 3) ^ (43881 * (v711 ^ 0x605E)) ^ v710;
                    v792 = v680 ^ v712;
                    v680 = v689;
                    v713 = v669 ^ __ROL4__(v712, 2) ^ (24670 * __ROL4__(v712 ^ 0x7F1137F, 4));
                    v669 = v687;
                    v797 = v713 ^ v711;
                    *(v681 - 4) = v713 ^ v711;
                    v797 = __ROR4__(v797, 8);
                    *v681 = v792;
                    v681 += 8;
                    v792 = __ROR4__(v792, 8);
                    *(v681 - 13) = v797;
                    v797 = __ROR4__(v797, 8);
                    *(v681 - 9) = v792;
                    v792 = __ROR4__(v792, 8);
                    *(v681 - 14) = v797;
                    v797 = __ROR4__(v797, 8);
                    *(v681 - 10) = v792;
                    v792 = __ROR4__(v792, 8);
                    *(v681 - 15) = v797;
                    *(v681 - 11) = v792;
                    v675 = __ROR4__(v797, 8);
                    v678 = __ROR4__(v792, 8);
                    v797 = v675;
                    v792 = v678;
                    --v683;
                  }
                  while ( v683 );
                  v666 = v800;
                  v10 = 0LL;
                  v660 = puResult[0];
                  v663 = dwBytes;
                  v665 = (unsigned __int8 *)v788;
                }
                for ( m = 0LL; m < v663; ++m )
                  v666 ^= v665[m];
                if ( v666 == *(_QWORD *)((char *)n + v663) )
                {
                  v715 = v808[0];
                  v659 = v665;
                  v839 = v665;
                  v665 = 0LL;
                  v889 = (unsigned int *)v663;
                }
                else
                {
                  v659 = v839;
                  v715 = -1073425151;
                }
                if ( v665 )
                {
                  DirectUI::HFree(v665);
                  v659 = v839;
                  v10 = 0LL;
                }
                if ( v715 >= 0 )
                {
                  v822.m_p = v659;
                  v659 = 0LL;
                  v839 = 0LL;
                  v816 = (unsigned int)v889;
                  goto LABEL_923;
                }
LABEL_922:
                v660 = -1073741823;
LABEL_923:
                if ( v659 )
                {
                  v716 = GetProcessHeap();
                  HeapFree(v716, 0, v659);
                  v10 = 0LL;
                  v839 = 0LL;
                }
LABEL_925:
                v497 = v660 | 0x10000000;
                if ( v497 < 0 )
                  goto LABEL_961;
                v717 = v822.m_p;
                uAugend = (unsigned int)v10;
                v788 = v822.m_p;
                if ( v816 >= 4 )
                {
                  v808[0] = *(_DWORD *)v822.m_p;
                  v719 = RtlULongLongAdd((unsigned __int64)v822.m_p, 4uLL, (unsigned __int64 *)&v788);
                  if ( v719 < 0 )
                    goto LABEL_960;
                  v719 = RtlUIntAdd(0, v718, &uAugend);
                  if ( v719 < 0 )
                    goto LABEL_960;
                  if ( v816 - uAugend >= v721 )
                  {
                    v722 = *(unsigned int *)v788;
                    v719 = RtlULongLongAdd((unsigned __int64)v788, v720, (unsigned __int64 *)&v788);
                    if ( v719 < 0 )
                      goto LABEL_960;
                    v719 = RtlUIntAdd(uAugend, v723, &uAugend);
                    if ( v719 < 0 )
                      goto LABEL_960;
                    if ( v816 - uAugend >= (unsigned int)v722 )
                    {
                      v719 = RtlUIntAdd(uAugend, v722, &uAugend);
                      if ( v719 < 0 )
                        goto LABEL_960;
                      v725 = v788;
                      if ( &v717[v816] >= (unsigned __int8 *)((char *)v788 + v722)
                        && (unsigned __int64)&v717[v816 - v722 - (_QWORD)v788] < 8 )
                      {
                        v809 = (int)v724;
                        v726 = v724;
                        v719 = (int)v724;
                        v727 = (int)v724;
                        if ( !v788 )
                        {
LABEL_949:
                          if ( (_DWORD)v722 )
                          {
                            v734 = GetProcessHeap();
                            v726 = HeapAlloc(v734, 8u, v722);
                            if ( !v726 )
                            {
                              v719 = -1073741801;
                              goto LABEL_957;
                            }
                            v719 = 0;
                          }
                          if ( v725 )
                            memcpy_0(v726, v725, v722);
                          v855 = v726;
                          v854 = __PAIR64__(v722, v727);
LABEL_957:
                          if ( v719 < 0 || v808[0] == (_DWORD)v854 )
                            goto LABEL_960;
                          goto LABEL_959;
                        }
                        v719 = RtlULongLongAdd((unsigned __int64)v788, (unsigned int)v722, &v810);
                        if ( v719 < 0 )
                          goto LABEL_957;
                        v729 = v810;
                        if ( (unsigned __int64)v725 < v810 )
                        {
                          do
                          {
                            v719 = RtlULongLongAdd(v728, 4uLL, &v810);
                            if ( v719 < 0 )
                              goto LABEL_960;
                            if ( v810 > v729 )
                              goto LABEL_952;
                            v731 = RtlUIntAdd(4u, *v730, puResult);
                            v719 = v731;
                            if ( v731 >= 0 )
                              v733 = puResult[0];
                            v859 = v733;
                            if ( v731 < 0 )
                              goto LABEL_960;
                            v719 = RtlULongLongAdd(v732, v733, &dwBytes);
                            if ( v719 < 0 )
                              goto LABEL_960;
                            v728 = dwBytes;
                            if ( dwBytes > v729 )
                              goto LABEL_952;
                            ++v809;
                          }
                          while ( dwBytes < v729 );
                        }
                        if ( v728 == v729 )
                        {
                          v727 = v809;
                          goto LABEL_949;
                        }
LABEL_952:
                        v719 = -1073741811;
LABEL_960:
                        v497 = v719 | 0x10000000;
                        v10 = 0LL;
                        goto LABEL_961;
                      }
                    }
                  }
                }
LABEL_959:
                v719 = -1073741762;
                goto LABEL_960;
              }
              v675 = v675 >> (-8 * v677) << (-8 * v677);
            }
            else
            {
              v678 = 0;
              v792 = 0;
              v675 = 0;
            }
            v797 = v675;
            goto LABEL_908;
          }
          if ( v622 - uAugend < (unsigned int)v620 )
            goto LABEL_830;
          v788 = n;
          v619 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v620, (unsigned __int64 *)&n);
          if ( v619 < 0 )
            goto LABEL_883;
          v619 = RtlUIntAdd(uAugend, v623, &uAugend);
          if ( v619 < 0 )
            goto LABEL_883;
          if ( v624 - uAugend < 4 )
            goto LABEL_830;
          v625 = *(unsigned int *)n;
          v619 = RtlULongLongAdd((unsigned __int64)n, 4uLL, (unsigned __int64 *)&n);
          if ( v619 < 0 )
            goto LABEL_883;
          v619 = RtlUIntAdd(uAugend, v626, &uAugend);
          if ( v619 < 0 )
            goto LABEL_883;
          if ( v627 - uAugend < (unsigned int)v625 )
            goto LABEL_830;
          dwBytes = (SIZE_T)n;
          v619 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v625, (unsigned __int64 *)&n);
          if ( v619 < 0 )
            goto LABEL_883;
          v619 = RtlUIntAdd(uAugend, v628, &uAugend);
          if ( v619 < 0 )
            goto LABEL_883;
          if ( v629 - uAugend < 4 )
            goto LABEL_830;
          v630 = *(unsigned int *)n;
          v619 = RtlULongLongAdd((unsigned __int64)n, 4uLL, (unsigned __int64 *)&n);
          if ( v619 < 0 )
            goto LABEL_883;
          v619 = RtlUIntAdd(uAugend, v631, &uAugend);
          if ( v619 < 0 )
            goto LABEL_883;
          if ( v632 - uAugend < (unsigned int)v630 )
            goto LABEL_830;
          v619 = RtlUIntAdd(uAugend, v630, &uAugend);
          if ( v619 < 0 )
            goto LABEL_883;
          if ( v633 != uAugend || (unsigned int)(v620 + v630 + v625) + 12LL != v633 )
          {
LABEL_830:
            v619 = -1073741762;
            goto LABEL_883;
          }
          v634 = GetProcessHeap();
          v635 = HeapAlloc(v634, 8u, 0x30uLL);
          v10 = 0LL;
          v636 = v635;
          if ( !v635 )
          {
            v619 = -1073741801;
LABEL_873:
            if ( v619 >= 0 )
            {
              v837 = v618;
              v618 = 0LL;
            }
            if ( v618 )
            {
              v652 = (void *)v618[1];
              if ( v652 )
              {
                v653 = GetProcessHeap();
                HeapFree(v653, 0, v652);
                v618[1] = 0LL;
              }
              v654 = (void *)v618[3];
              if ( v654 )
              {
                v655 = GetProcessHeap();
                HeapFree(v655, 0, v654);
                v618[3] = 0LL;
              }
              v656 = (void *)v618[5];
              if ( v656 )
              {
                v657 = GetProcessHeap();
                HeapFree(v657, 0, v656);
                v618[5] = 0LL;
              }
              v658 = GetProcessHeap();
              HeapFree(v658, 0, v618);
              v10 = 0LL;
            }
            goto LABEL_883;
          }
          v619 = 0;
          if ( v788 )
          {
            *(_DWORD *)v635 = v620;
            v637 = GetProcessHeap();
            v638 = HeapAlloc(v637, 8u, v620);
            v10 = 0LL;
            if ( !v638 )
            {
LABEL_853:
              v619 = -1073741801;
              goto LABEL_865;
            }
            v636[1] = v638;
            memcpy_0(v638, v788, v620);
            v10 = 0LL;
          }
          else
          {
            *(_DWORD *)v635 = 0;
            v635[1] = 0LL;
          }
          v639 = (const void *)dwBytes;
          if ( dwBytes )
          {
            *((_DWORD *)v636 + 4) = v625;
            v640 = GetProcessHeap();
            v641 = HeapAlloc(v640, 8u, v625);
            v10 = 0LL;
            if ( !v641 )
              goto LABEL_853;
            v636[3] = v641;
            v619 = 0;
            memcpy_0(v641, v639, v625);
            v10 = 0LL;
          }
          else
          {
            *((_DWORD *)v636 + 4) = 0;
            v636[3] = 0LL;
          }
          v642 = n;
          if ( n )
          {
            *((_DWORD *)v636 + 8) = v630;
            v643 = GetProcessHeap();
            v644 = HeapAlloc(v643, 8u, v630);
            v10 = 0LL;
            if ( !v644 )
              goto LABEL_853;
            v636[5] = v644;
            v619 = 0;
            memcpy_0(v644, v642, v630);
            v10 = 0LL;
          }
          else
          {
            *((_DWORD *)v636 + 8) = 0;
            v636[5] = 0LL;
          }
          v618 = v636;
          v636 = 0LL;
LABEL_865:
          if ( v636 )
          {
            v645 = (void *)v636[1];
            if ( v645 )
            {
              v646 = GetProcessHeap();
              HeapFree(v646, 0, v645);
              v636[1] = 0LL;
            }
            v647 = (void *)v636[3];
            if ( v647 )
            {
              v648 = GetProcessHeap();
              HeapFree(v648, 0, v647);
              v636[3] = 0LL;
            }
            v649 = (void *)v636[5];
            if ( v649 )
            {
              v650 = GetProcessHeap();
              HeapFree(v650, 0, v649);
              v636[5] = 0LL;
            }
            v651 = GetProcessHeap();
            HeapFree(v651, 0, v636);
            v10 = 0LL;
          }
          goto LABEL_873;
        }
        v497 = -2147024809;
LABEL_961:
        v735 = v817;
        if ( v817 )
        {
          v736 = GetProcessHeap();
          HeapFree(v736, 0, v735);
          v10 = 0LL;
        }
        v737 = v857;
        if ( v857 )
        {
          v738 = (void *)*((_QWORD *)v857 + 1);
          if ( v738 )
          {
            v739 = GetProcessHeap();
            HeapFree(v739, 0, v738);
            v737[1] = 0LL;
          }
          v740 = (void *)v737[3];
          if ( v740 )
          {
            v741 = GetProcessHeap();
            HeapFree(v741, 0, v740);
            v737[3] = 0LL;
          }
          v742 = (void *)v737[5];
          if ( v742 )
          {
            v743 = GetProcessHeap();
            HeapFree(v743, 0, v742);
            v737[5] = 0LL;
          }
          v744 = GetProcessHeap();
          HeapFree(v744, 0, v737);
          v10 = 0LL;
          v857 = 0LL;
        }
        v745 = (void *)psz;
        if ( psz )
        {
          v746 = GetProcessHeap();
          HeapFree(v746, 0, v745);
          v10 = 0LL;
        }
        v747 = v821;
        if ( v821 )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          v10 = 0LL;
        }
        v749 = v837;
        if ( v837 )
        {
          v750 = (void *)*((_QWORD *)v837 + 1);
          if ( v750 )
          {
            v751 = GetProcessHeap();
            HeapFree(v751, 0, v750);
            v749[1] = 0LL;
          }
          v752 = (void *)v749[3];
          if ( v752 )
          {
            v753 = GetProcessHeap();
            HeapFree(v753, 0, v752);
            v749[3] = 0LL;
          }
          v754 = (void *)v749[5];
          if ( v754 )
          {
            v755 = GetProcessHeap();
            HeapFree(v755, 0, v754);
            v749[5] = 0LL;
          }
          v756 = GetProcessHeap();
          HeapFree(v756, 0, v749);
          v10 = 0LL;
        }
        v757 = v822.m_p;
        if ( v822.m_p )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v757);
          v10 = 0LL;
        }
        if ( v497 < 0 || !(_DWORD)v854 || (v759 = (unsigned int *)v855) == 0LL )
        {
LABEL_1004:
          v106 = v786;
          goto LABEL_1007;
        }
        psz = (unsigned __int64)v855;
        if ( (int)RtlULongLongAdd((unsigned __int64)v855, 4uLL, &psz) >= 0 )
        {
          v762 = (int *)psz;
          v895 = v761;
          if ( !v761 )
            v762 = 0LL;
          v939 = v762;
          if ( v761 == 4 )
          {
            v825 = *v762;
            v10 = 0LL;
            if ( v825 >= 0 && v760 > 1 )
            {
              for ( n = v759;
                    (int)RtlULongLongAdd((unsigned __int64)v759, 4uLL, (unsigned __int64 *)&n) >= 0
                 && (int)RtlULongLongAdd((unsigned __int64)n, *v759, (unsigned __int64 *)&n) >= 0;
                    v759 = (unsigned int *)n )
              {
                if ( v763 != -1 )
                {
                  if ( (int)RtlULongLongAdd((unsigned __int64)n, 4uLL, (unsigned __int64 *)&n) >= 0 )
                  {
                    v765 = n;
                    v915 = v764;
                    if ( !v764 )
                      v765 = v10;
                    v937 = v765;
                    if ( v764 == 8 )
                      v938 = *v765;
                  }
                  goto LABEL_1004;
                }
              }
            }
            goto LABEL_1004;
          }
        }
        v106 = v786;
        goto LABEL_1006;
      }
      v475 = (unsigned int *)v803;
      psz = (unsigned __int64)v803;
      v476 = 0;
      if ( v124 )
      {
        while ( (int)RtlUIntAdd(v125, *v475, puResult) >= 0 )
        {
          v881 = puResult[0];
          v478 = RtlULongLongAdd(v477, puResult[0], &psz);
          v10 = 0LL;
          if ( v478 < 0 )
            goto LABEL_1007;
          v475 = (unsigned int *)psz;
          if ( ++v476 >= v479 )
            goto LABEL_669;
        }
        goto LABEL_1006;
      }
LABEL_669:
      if ( (int)RtlULongLongAdd((unsigned __int64)v475, v125, &pullResult) >= 0
        && v480 + 3 <= (_DWORD *)((char *)v803 + HIDWORD(v802)) )
      {
        v481 = (_QWORD *)pullResult;
        *v480 = 8;
        *v481 = v914;
        LODWORD(v802) = v802 + 1;
        goto LABEL_672;
      }
LABEL_1006:
      v10 = 0LL;
      goto LABEL_1007;
    }
LABEL_643:
    v105 = v109;
    goto LABEL_1008;
  }
  if ( v803 != v10 )
  {
    v459 = (unsigned int *)v803;
    psz = (unsigned __int64)v803;
    v460 = 0;
    if ( v124 )
    {
      while ( (int)RtlUIntAdd(4u, *v459, puResult) >= 0 )
      {
        v879 = puResult[0];
        v462 = RtlULongLongAdd(v461, puResult[0], &psz);
        v10 = 0LL;
        if ( v462 < 0 )
          goto LABEL_643;
        v459 = (unsigned int *)psz;
        if ( ++v460 >= v463 )
        {
          v121 = 4LL;
          goto LABEL_639;
        }
      }
      goto LABEL_1006;
    }
LABEL_639:
    v464 = RtlULongLongAdd((unsigned __int64)v459, v121, &pullResult);
    if ( v464 < 0 )
    {
      v10 = 0LL;
      goto LABEL_643;
    }
    if ( (char *)v465 + v110 + 4 > (char *)v803 + HIDWORD(v802) )
    {
      v105 = v109;
      v10 = 0LL;
      goto LABEL_1008;
    }
    v466 = (void *)pullResult;
    *v465 = v110;
    memcpy_0(v466, v109, v110);
    v124 = v802 + 1;
    LODWORD(v802) = v802 + 1;
    v10 = 0LL;
    goto LABEL_645;
  }
  v125 = (unsigned int)((_DWORD)v10 + 4);
  if ( (int)RtlUIntAdd((int)v10 + 4, v110, puResult) >= 0 )
  {
    v879 = puResult[0];
    if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) >= 0 )
    {
      v124 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      goto LABEL_647;
    }
  }
LABEL_1007:
  v105 = v785;
LABEL_1008:
  v802 = 0LL;
  v766 = v803;
  if ( v803 )
  {
    v767 = GetProcessHeap();
    HeapFree(v767, 0, v766);
    v10 = 0LL;
    v803 = 0LL;
  }
  v854 = 0LL;
  v768 = v855;
  if ( v855 )
  {
    v769 = GetProcessHeap();
    HeapFree(v769, 0, v768);
    v10 = 0LL;
    v855 = 0LL;
  }
  if ( v105 )
  {
    v770 = GetProcessHeap();
    HeapFree(v770, 0, v105);
    v10 = 0LL;
  }
  if ( v106 )
  {
    v771 = GetProcessHeap();
    HeapFree(v771, 0, v106);
    v10 = 0LL;
  }
LABEL_1016:
  v772 = v841;
  v3 = (CImmersiveHotkeyNotification *)v891;
  v2 = v844;
  v925 = v840;
  v862.m_p = (unsigned __int8 *)m_p;
  v822.m_p = (unsigned __int8 *)v10;
LABEL_1020:
  mslib::TokenGroup::~TokenGroup(&v822);
  if ( v5 >= 0 )
  {
    if ( v772 != 4 )
      goto LABEL_1030;
    v773 = v860;
    dwWindowsInkWorkspaceEnabled = *(_DWORD *)v862.m_p;
  }
  else
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
        goto LABEL_1023;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1023;
      case -2147024774:
LABEL_1030:
        v773 = -1073418210;
        break;
      default:
LABEL_1023:
        v773 = v5;
        break;
    }
  }
  mslib::TokenGroup::~TokenGroup(&v862);
  if ( v773 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3CBu,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v773);
  if ( !dwWindowsInkWorkspaceEnabled )
    return 0LL;
  allowWindowsInkWorkspace = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &allowWindowsInkWorkspace) < 0
    || allowWindowsInkWorkspace <= 0 )
  {
    return 0LL;
  }
  if ( v3->_spPenWorkspaceExperience.ptr_ )
  {
LABEL_1048:
    if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(&Tlgg_hTwinUITraceLoggingProviderProv, 0x400000000000uLL) )
      {
        v861 = v2;
        _TlgData[2].Ptr = (unsigned __int64)&v861;
        *(_QWORD *)&_TlgData[2].Size = 4LL;
        TlgWrite(v780, (char *)&TlgEvent_45._TlgChannel, 0LL, 0LL, 3u, _TlgData);
      }
    }
    v781 = v3->_spPenWorkspaceExperience.ptr_->LaunchOrTogglePenWorkspace(v3->_spPenWorkspaceExperience.ptr_, v2);
    v782 = v781;
    if ( v781 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3E3u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v781);
      return v782;
    }
    return 0LL;
  }
  expMgrFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v3, &result);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&expMgrFactory.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3D5u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
    goto LABEL_1046;
  }
  ptr = expMgrFactory.ptr_;
  experienceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
  v940.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v940,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v777 = ptr->GetExperienceManager(ptr, v940.hstr_, &experienceManager.ptr_);
  v940.hstr_ = 0LL;
  Service = v777;
  if ( v777 >= 0 )
  {
    v777 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &experienceManager,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager> >)&v3->_spPenWorkspaceExperience);
    Service = v777;
    if ( v777 < 0 )
    {
      v778 = 988;
      goto LABEL_1045;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
    goto LABEL_1048;
  }
  v778 = 986;
LABEL_1045:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v778,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v777);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
LABEL_1046:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  return (unsigned int)Service;
}
