/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18038C188
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18016E0C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x18004501C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180045038 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180045050 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800477F0 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180047820 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038A864 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ??B?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18038AC58 (--B-$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@Q.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(CImmersiveHotkeyNotification *this)
{
  CImmersiveHotkeyNotification *v1; // r14
  HLOCAL v2; // rax
  int v3; // edi
  unsigned int *v4; // r14
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  unsigned int *v7; // rax
  unsigned int *v8; // r10
  unsigned int *v9; // r15
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r12
  unsigned int v14; // r14d
  int v15; // eax
  int v16; // r11d
  int v17; // eax
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  size_t v29; // rdx
  int v30; // r9d
  HRESULT v31; // eax
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // r9d
  int v39; // eax
  int v40; // r11d
  int v41; // eax
  int v42; // r9d
  unsigned int v43; // ebx
  HANDLE v44; // rax
  LPVOID v45; // rax
  size_t v46; // rdx
  _DWORD *v47; // r9
  _DWORD *v48; // rcx
  int v49; // eax
  int *v50; // r9
  int v51; // eax
  unsigned __int64 v52; // r9
  unsigned int v53; // r10d
  int v54; // r11d
  _DWORD *v55; // r9
  void *v56; // rcx
  __int64 v57; // r12
  int v58; // eax
  int *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  unsigned int *v65; // r9
  void *v66; // rcx
  int v67; // eax
  int *v68; // r9
  int v69; // eax
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  HRESULT v75; // eax
  void *v76; // rbx
  HANDLE v77; // rax
  void *v78; // rbx
  HANDLE v79; // rax
  HANDLE v80; // rax
  HANDLE v81; // rax
  unsigned int *v82; // r14
  void *v83; // r13
  HANDLE v84; // rax
  unsigned int *v85; // rax
  unsigned int *v86; // r15
  size_t v87; // rsi
  HANDLE v88; // rax
  void *v89; // rax
  void *v90; // r12
  unsigned int v91; // r14d
  unsigned int v92; // r11d
  int v93; // eax
  unsigned int v94; // r11d
  int v95; // r9d
  int v96; // eax
  unsigned int v97; // r11d
  int v98; // r9d
  int v99; // eax
  int v100; // r9d
  unsigned int v101; // ebx
  HANDLE v102; // rax
  LPVOID v103; // rax
  unsigned int v104; // r11d
  int v105; // eax
  unsigned int *v106; // r9
  _DWORD *v107; // rdx
  int v108; // r11d
  int v109; // eax
  int v110; // edx
  int v111; // eax
  int v112; // edx
  int v113; // r10d
  int v114; // ebx
  int *v115; // r9
  int v116; // eax
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  int *v122; // r9
  int v123; // eax
  unsigned __int64 v124; // r9
  unsigned int v125; // r10d
  int v126; // r11d
  _DWORD *v127; // r9
  _DWORD *v128; // rcx
  int v129; // eax
  int v130; // edx
  int *v131; // r9
  int v132; // eax
  unsigned __int64 v133; // r9
  unsigned int v134; // r10d
  int v135; // r11d
  _DWORD *v136; // r9
  _DWORD *v137; // rcx
  int v138; // eax
  unsigned int v139; // ecx
  int v140; // r10d
  int v141; // eax
  unsigned int v142; // r10d
  int v143; // r9d
  int v144; // eax
  int v145; // eax
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  unsigned __int8 *v154; // r13
  unsigned int v155; // r14d
  int v156; // r15d
  unsigned int *v157; // r12
  int v158; // edi
  unsigned int v159; // eax
  unsigned int v160; // ebx
  HANDLE v161; // rax
  char *v162; // rax
  char *v163; // rbx
  __int64 v164; // rdx
  size_t v165; // rcx
  HANDLE v166; // rax
  _QWORD *v167; // rsi
  int v168; // edi
  unsigned __int64 v169; // rdi
  _BYTE *v170; // rax
  char *v171; // r15
  unsigned __int8 v172; // dl
  unsigned __int64 i; // rcx
  int v174; // ebx
  unsigned __int8 *v175; // r10
  _BYTE *v176; // r11
  unsigned int v177; // r8d
  int v178; // r12d
  int v179; // r13d
  int v180; // r9d
  int v181; // ebx
  char v182; // r8
  int v183; // eax
  unsigned int v184; // ebx
  int v185; // eax
  int v186; // eax
  unsigned __int64 v187; // r14
  _BYTE *v188; // rsi
  unsigned __int8 *v189; // r15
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
  _DWORD *v250; // rax
  void *v251; // rbx
  int v252; // eax
  SIZE_T v253; // rcx
  int v254; // eax
  SIZE_T v255; // rcx
  int v256; // eax
  HANDLE v257; // rax
  int v258; // ebx
  int v259; // eax
  int v260; // ecx
  unsigned int v261; // eax
  int v262; // eax
  unsigned int v263; // r9d
  unsigned int *v264; // rcx
  unsigned int v265; // esi
  int v266; // r10d
  int v267; // r10d
  unsigned int *v268; // rax
  unsigned int *v269; // rcx
  unsigned int v270; // esi
  int v271; // r9d
  int v272; // r10d
  int v273; // r10d
  unsigned int *v274; // rax
  bool v275; // zf
  int v276; // r11d
  unsigned int v277; // eax
  unsigned int v278; // ebx
  int v279; // edi
  HANDLE v280; // rax
  unsigned int *v281; // rax
  signed int LastError; // eax
  unsigned int v283; // edx
  FARPROC ProcAddress; // rax
  int v285; // eax
  _QWORD *v286; // rsi
  int v287; // edi
  SIZE_T v288; // r15
  char *v289; // r13
  unsigned int *v290; // r8
  SIZE_T v291; // r12
  unsigned int *v292; // r9
  unsigned int v293; // r8d
  unsigned int *v294; // rcx
  unsigned int v295; // r9d
  SIZE_T v296; // r14
  unsigned int v297; // ecx
  HANDLE v298; // rax
  _QWORD *v299; // rax
  _QWORD *v300; // rbx
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r15
  HANDLE v304; // rax
  void *v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  void *v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  void *v313; // r14
  HANDLE v314; // rax
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  int v323; // edi
  unsigned __int8 *v324; // rsi
  unsigned __int64 v325; // r14
  void *v326; // rax
  void *v327; // rdx
  DirectUI *v328; // r15
  unsigned __int8 *v329; // r9
  _BYTE *v330; // r10
  int v331; // r8d
  int v332; // r13d
  int v333; // esi
  int v334; // ebx
  char v335; // r11
  int v336; // eax
  int v337; // eax
  unsigned int v338; // ebx
  unsigned int v339; // esi
  int v340; // eax
  int v341; // esi
  unsigned __int64 v342; // r12
  _BYTE *v343; // r15
  unsigned __int8 *v344; // r14
  int v345; // r11d
  int v346; // r10d
  int v347; // eax
  unsigned int v348; // r11d
  int v349; // ebx
  int v350; // r10d
  unsigned int v351; // esi
  int v352; // ebx
  unsigned int v353; // esi
  int v354; // ebx
  int v355; // esi
  unsigned int v356; // ebx
  int v357; // esi
  int v358; // ebx
  int v359; // esi
  unsigned int v360; // ebx
  int v361; // esi
  int v362; // ebx
  unsigned int v363; // r9d
  int v364; // ebx
  int v365; // r9d
  int v366; // ebx
  int v367; // r9d
  unsigned int v368; // r8d
  int v369; // r9d
  int v370; // r8d
  int v371; // r9d
  unsigned int v372; // r8d
  int v373; // r9d
  unsigned int v374; // ecx
  unsigned __int64 j; // rax
  DirectUI *v376; // rbx
  int v377; // esi
  HANDLE v378; // rax
  int v379; // r13d
  int v380; // edx
  int v381; // edi
  __int64 v382; // rdx
  unsigned int v383; // r11d
  SIZE_T v384; // r14
  int v385; // edx
  __int64 v386; // r9
  void *v387; // r10
  const void *v388; // rbx
  void *v389; // r15
  unsigned int v390; // r12d
  void *v391; // r9
  size_t v392; // r11
  int *v393; // r9
  size_t v394; // r11
  int v395; // eax
  unsigned __int64 v396; // r9
  unsigned int v397; // r10d
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  _QWORD *v401; // rsi
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  _QWORD *v413; // rsi
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  int v423; // r9d
  int *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // eax
  int v428; // r9d
  int v429; // r9d
  _QWORD *v430; // rax
  void *v431; // rcx
  unsigned int v432; // r10d
  int v433; // eax
  int v434; // r9d
  int v435; // r9d
  _DWORD *v436; // rax
  void *v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r10d
  void *v441; // r11
  unsigned int *v442; // rcx
  unsigned int v443; // ebx
  int v444; // r9d
  int v445; // r9d
  unsigned int *v446; // rax
  unsigned int v447; // ebx
  unsigned int *v448; // rcx
  unsigned int v449; // esi
  unsigned int v450; // r10d
  const void *v451; // r11
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  int v455; // ecx
  int *v456; // r9
  unsigned __int64 v457; // r9
  int v458; // r10d
  int v459; // eax
  _DWORD *v460; // r9
  int v461; // ebx
  void *v462; // rcx
  unsigned int v463; // r11d
  int *v464; // r9
  unsigned __int64 v465; // r9
  int v466; // r10d
  int v467; // eax
  unsigned int *v468; // r9
  int v469; // ebx
  void *v470; // rcx
  int *v471; // r9
  unsigned __int64 v472; // r9
  int v473; // r10d
  int v474; // eax
  _DWORD *v475; // r9
  _QWORD *v476; // rcx
  unsigned int v477; // ecx
  unsigned int v478; // r9d
  size_t v479; // rbx
  unsigned int v480; // r15d
  int v481; // r13d
  unsigned int *v482; // r12
  int v483; // esi
  unsigned int v484; // eax
  unsigned int v485; // ebx
  HANDLE v486; // rax
  char *v487; // rax
  char *v488; // rbx
  __int64 v489; // rdx
  void *v490; // rcx
  HANDLE v491; // rax
  int v492; // esi
  _QWORD *v493; // r14
  int v494; // esi
  unsigned __int64 v495; // rsi
  _BYTE *v496; // rax
  char *v497; // r12
  unsigned __int8 v498; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v500; // r11
  int v501; // ebx
  _BYTE *v502; // r10
  unsigned int v503; // r8d
  int v504; // r13d
  int v505; // r9d
  int v506; // r15d
  int v507; // ebx
  char v508; // r8
  int v509; // eax
  unsigned int v510; // ebx
  int v511; // eax
  int v512; // eax
  unsigned __int64 v513; // r15
  int v514; // r14d
  _BYTE *v515; // r12
  unsigned __int8 *v516; // rsi
  int v517; // r11d
  int v518; // r10d
  int v519; // eax
  int v520; // r11d
  int v521; // r10d
  int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  unsigned int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  unsigned int v534; // ebx
  unsigned int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  unsigned int v544; // ebx
  int v545; // r9d
  unsigned int v546; // esi
  HANDLE v547; // rax
  _DWORD *v548; // rax
  _DWORD *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rax
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  void *v556; // r15
  HANDLE v557; // rax
  void *v558; // r15
  HANDLE v559; // rax
  void *v560; // r15
  HANDLE v561; // rax
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  HANDLE v571; // rax
  const void **v572; // r14
  int v573; // esi
  unsigned int v574; // eax
  unsigned int v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // rax
  void *v578; // rbx
  int v579; // eax
  void *v580; // rcx
  int v581; // eax
  void *v582; // rcx
  int v583; // eax
  HANDLE v584; // rax
  int v585; // ebx
  int v586; // eax
  int v587; // ecx
  unsigned int v588; // eax
  int v589; // eax
  unsigned int v590; // r9d
  unsigned int *v591; // rcx
  unsigned int v592; // r14d
  int v593; // r10d
  int v594; // r10d
  unsigned int *v595; // rax
  unsigned int v596; // ebx
  int v597; // esi
  HANDLE v598; // rax
  unsigned int *v599; // rax
  unsigned int *v600; // rcx
  unsigned int v601; // r14d
  int v602; // r9d
  int v603; // r10d
  int v604; // r10d
  unsigned int *v605; // rax
  int v606; // r11d
  unsigned int v607; // eax
  signed int v608; // eax
  unsigned int v609; // edx
  FARPROC v610; // rax
  int v611; // eax
  _QWORD *v612; // r14
  int v613; // esi
  SIZE_T v614; // r13
  unsigned int *v615; // rcx
  unsigned int *v616; // r9
  SIZE_T v617; // r12
  unsigned int *v618; // rcx
  unsigned int v619; // r9d
  unsigned int *v620; // r10
  unsigned int v621; // r8d
  SIZE_T v622; // r15
  unsigned int v623; // ecx
  HANDLE v624; // rax
  _QWORD *v625; // rax
  _QWORD *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rax
  const void *v629; // r13
  HANDLE v630; // rax
  void *v631; // rax
  void *v632; // r12
  HANDLE v633; // rax
  void *v634; // rax
  void *v635; // r15
  HANDLE v636; // rax
  void *v637; // r15
  HANDLE v638; // rax
  void *v639; // r15
  HANDLE v640; // rax
  HANDLE v641; // rax
  void *v642; // rbx
  HANDLE v643; // rax
  void *v644; // rbx
  HANDLE v645; // rax
  void *v646; // rbx
  HANDLE v647; // rax
  HANDLE v648; // rax
  DirectUI *v649; // rbx
  int v650; // esi
  unsigned __int8 *v651; // r14
  __int64 v652; // r15
  size_t v653; // r15
  DirectUI *v654; // rax
  unsigned __int64 v655; // rdx
  DirectUI *v656; // r12
  unsigned __int8 *v657; // r10
  DirectUI *v658; // r9
  int v659; // r8d
  int v660; // r14d
  int v661; // r13d
  int v662; // r11d
  char v663; // bl
  int v664; // eax
  unsigned int v665; // r14d
  unsigned int v666; // ebx
  int v667; // eax
  int v668; // eax
  int v669; // r14d
  size_t v670; // rax
  int v671; // esi
  _BYTE *v672; // r12
  unsigned __int8 *v673; // r15
  size_t v674; // rdx
  int v675; // r11d
  int v676; // r10d
  int v677; // eax
  int v678; // r11d
  int v679; // ebx
  int v680; // r10d
  unsigned int v681; // r14d
  int v682; // ebx
  unsigned int v683; // r14d
  int v684; // ebx
  int v685; // r14d
  unsigned int v686; // ebx
  int v687; // r14d
  int v688; // ebx
  int v689; // r14d
  unsigned int v690; // ebx
  int v691; // r14d
  int v692; // ebx
  unsigned int v693; // r9d
  int v694; // ebx
  int v695; // r9d
  int v696; // ebx
  int v697; // r9d
  unsigned int v698; // r8d
  int v699; // r9d
  int v700; // r8d
  int v701; // r9d
  unsigned int v702; // r8d
  int v703; // r9d
  int v704; // ecx
  size_t m; // rax
  int v706; // r14d
  HANDLE v707; // rax
  int v708; // edx
  int v709; // esi
  __int64 v710; // rdx
  unsigned int v711; // r11d
  SIZE_T v712; // r15
  int v713; // edx
  __int64 v714; // r9
  void *v715; // r10
  void *v716; // rbx
  void *v717; // r12
  unsigned int v718; // r13d
  size_t v719; // r9
  SIZE_T v720; // r11
  int *v721; // r9
  SIZE_T v722; // r11
  int v723; // eax
  unsigned __int64 v724; // r9
  unsigned int v725; // r10d
  HANDLE v726; // rax
  void *v727; // r14
  HANDLE v728; // rax
  _QWORD *v729; // r14
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  _QWORD *v741; // r14
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  unsigned int *v751; // rbx
  unsigned int v752; // r9d
  int v753; // r10d
  __int64 v754; // r11
  int *v755; // rax
  int v756; // r9d
  int v757; // r9d
  _QWORD *v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  HANDLE v763; // rax
  HANDLE v764; // rax
  int v765; // ebx
  int v766; // ebx
  void **GITSitePtr; // rax
  HRESULT v768; // edi
  void *v769; // rdi
  int v770; // eax
  __int64 v771; // rdx
  int v773; // eax
  unsigned int v774; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v776; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int *v777; // [rsp+48h] [rbp-C0h]
  void *n; // [rsp+50h] [rbp-B8h] BYREF
  void *v779; // [rsp+58h] [rbp-B0h] BYREF
  size_t v780; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v781; // [rsp+68h] [rbp-A0h] BYREF
  int v782; // [rsp+78h] [rbp-90h]
  int v783; // [rsp+7Ch] [rbp-8Ch]
  int v784; // [rsp+80h] [rbp-88h]
  int v785; // [rsp+84h] [rbp-84h]
  int v786; // [rsp+88h] [rbp-80h]
  int v787; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int8 v788; // [rsp+90h] [rbp-78h]
  unsigned int v789; // [rsp+94h] [rbp-74h]
  unsigned int v790; // [rsp+98h] [rbp-70h]
  __int128 v791; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v792; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v794; // [rsp+C0h] [rbp-48h]
  unsigned int v795; // [rsp+C4h] [rbp-44h]
  int v796; // [rsp+C8h] [rbp-40h]
  void *v797; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v798; // [rsp+D8h] [rbp-30h] BYREF
  void *v799; // [rsp+E0h] [rbp-28h] BYREF
  int v800; // [rsp+E8h] [rbp-20h]
  unsigned int v801; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v802; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v803; // [rsp+F4h] [rbp-14h]
  unsigned int v804; // [rsp+F8h] [rbp-10h]
  LPVOID v805; // [rsp+100h] [rbp-8h]
  __int128 v806; // [rsp+108h] [rbp+0h]
  unsigned __int64 v807; // [rsp+118h] [rbp+10h] BYREF
  int v808; // [rsp+120h] [rbp+18h]
  int v809; // [rsp+124h] [rbp+1Ch] BYREF
  int v810; // [rsp+128h] [rbp+20h]
  int v811; // [rsp+12Ch] [rbp+24h]
  int v812; // [rsp+130h] [rbp+28h]
  unsigned int v813; // [rsp+134h] [rbp+2Ch]
  unsigned int v814; // [rsp+138h] [rbp+30h]
  LPVOID v815; // [rsp+140h] [rbp+38h]
  unsigned int v816; // [rsp+148h] [rbp+40h]
  int v817; // [rsp+14Ch] [rbp+44h]
  int v818; // [rsp+150h] [rbp+48h]
  LPVOID v819; // [rsp+158h] [rbp+50h]
  int v820; // [rsp+160h] [rbp+58h]
  int v821; // [rsp+164h] [rbp+5Ch]
  unsigned int v822; // [rsp+168h] [rbp+60h] BYREF
  int v823; // [rsp+16Ch] [rbp+64h]
  int v824; // [rsp+170h] [rbp+68h]
  unsigned int v825; // [rsp+174h] [rbp+6Ch] BYREF
  DirectUI *v826; // [rsp+178h] [rbp+70h]
  DirectUI *v827; // [rsp+180h] [rbp+78h]
  __int128 v828; // [rsp+188h] [rbp+80h]
  unsigned int v829; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v830; // [rsp+19Ch] [rbp+94h]
  unsigned int v831; // [rsp+1A0h] [rbp+98h]
  int v832; // [rsp+1A4h] [rbp+9Ch]
  int v833; // [rsp+1A8h] [rbp+A0h] BYREF
  int v834; // [rsp+1B0h] [rbp+A8h] BYREF
  CTaskWindow *v835; // [rsp+1B8h] [rbp+B0h] BYREF
  void *ppvOut; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v837; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v838; // [rsp+1CCh] [rbp+C4h]
  unsigned int v839; // [rsp+1D0h] [rbp+C8h]
  unsigned int v840; // [rsp+1D4h] [rbp+CCh]
  int v841; // [rsp+1D8h] [rbp+D0h]
  int v842; // [rsp+1DCh] [rbp+D4h]
  int v843; // [rsp+1E0h] [rbp+D8h] BYREF
  int v844; // [rsp+1E8h] [rbp+E0h] BYREF
  LPVOID v845; // [rsp+1F0h] [rbp+E8h]
  LPVOID v846; // [rsp+1F8h] [rbp+F0h]
  int v847; // [rsp+200h] [rbp+F8h]
  int v848; // [rsp+204h] [rbp+FCh]
  int v849; // [rsp+208h] [rbp+100h]
  int v850; // [rsp+20Ch] [rbp+104h]
  unsigned int v851; // [rsp+210h] [rbp+108h]
  int v852; // [rsp+214h] [rbp+10Ch]
  int v853; // [rsp+218h] [rbp+110h]
  int v854; // [rsp+21Ch] [rbp+114h]
  int v855; // [rsp+220h] [rbp+118h]
  unsigned int v856; // [rsp+224h] [rbp+11Ch]
  LPVOID v857; // [rsp+228h] [rbp+120h]
  int v858; // [rsp+230h] [rbp+128h]
  int v859; // [rsp+234h] [rbp+12Ch]
  int v860; // [rsp+238h] [rbp+130h]
  LPVOID v861; // [rsp+240h] [rbp+138h]
  int *v862; // [rsp+248h] [rbp+140h] BYREF
  int v863; // [rsp+250h] [rbp+148h]
  int v864; // [rsp+254h] [rbp+14Ch]
  int v865; // [rsp+258h] [rbp+150h]
  int v866; // [rsp+25Ch] [rbp+154h]
  int v867; // [rsp+260h] [rbp+158h]
  unsigned int v868; // [rsp+264h] [rbp+15Ch]
  unsigned __int64 v869; // [rsp+268h] [rbp+160h]
  unsigned __int64 v870; // [rsp+270h] [rbp+168h]
  CImmersiveHotkeyNotification *v871; // [rsp+278h] [rbp+170h]
  unsigned __int64 v872; // [rsp+280h] [rbp+178h]
  size_t v873; // [rsp+288h] [rbp+180h]
  size_t v874; // [rsp+290h] [rbp+188h]
  unsigned __int64 v875; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v876; // [rsp+2A0h] [rbp+198h]
  size_t v877; // [rsp+2A8h] [rbp+1A0h]
  void *v878; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  size_t v880; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v881; // [rsp+2C8h] [rbp+1C0h] BYREF
  SIZE_T v882; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v883; // [rsp+2D8h] [rbp+1D0h]
  __int64 v884; // [rsp+2E0h] [rbp+1D8h]
  unsigned int *v885; // [rsp+2E8h] [rbp+1E0h]
  __int64 v886; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v887; // [rsp+2F8h] [rbp+1F0h]
  unsigned int *v888; // [rsp+300h] [rbp+1F8h]
  HMODULE phModule; // [rsp+308h] [rbp+200h] BYREF
  int *v890; // [rsp+310h] [rbp+208h]
  _QWORD *v891; // [rsp+318h] [rbp+210h]
  _DWORD *v892; // [rsp+320h] [rbp+218h]
  void *v893; // [rsp+328h] [rbp+220h]
  unsigned int *v894; // [rsp+330h] [rbp+228h]
  _DWORD *v895; // [rsp+338h] [rbp+230h]
  __int64 v896; // [rsp+340h] [rbp+238h]
  void *v897; // [rsp+348h] [rbp+240h]
  void *v898; // [rsp+350h] [rbp+248h]
  unsigned __int64 v899; // [rsp+358h] [rbp+250h]
  unsigned int v900; // [rsp+360h] [rbp+258h]
  SIZE_T v901; // [rsp+368h] [rbp+260h]
  __int64 *v902; // [rsp+370h] [rbp+268h]
  __int64 v903; // [rsp+378h] [rbp+270h]
  unsigned int *v904; // [rsp+380h] [rbp+278h]
  __int64 v905; // [rsp+388h] [rbp+280h]
  unsigned int *v906; // [rsp+390h] [rbp+288h]
  unsigned int *v907; // [rsp+398h] [rbp+290h]
  HMODULE hModule; // [rsp+3A0h] [rbp+298h] BYREF
  void *v909; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v910; // [rsp+3B0h] [rbp+2A8h]
  int v911; // [rsp+3B4h] [rbp+2ACh]
  void *Src; // [rsp+3B8h] [rbp+2B0h]
  void *v913; // [rsp+3C0h] [rbp+2B8h]
  _QWORD v914[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v915; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v916; // [rsp+3DCh] [rbp+2D4h]
  _QWORD v917[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  int v918; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v919; // [rsp+3FCh] [rbp+2F4h]
  _QWORD *v920; // [rsp+408h] [rbp+300h]
  __int64 v921; // [rsp+410h] [rbp+308h]
  int *v922; // [rsp+418h] [rbp+310h]
  HSTRING_HEADER hstringHeader; // [rsp+420h] [rbp+318h] BYREF
  __int64 v924; // [rsp+438h] [rbp+330h]
  wil::details::in1diag3 *retaddr; // [rsp+470h] [rbp+368h]

  v871 = this;
  v862 = 0LL;
  v1 = this;
  v847 = 0;
  v841 = 0;
  v807 = 0LL;
  v811 = 0;
  v842 = 1;
  v840 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v807, v2);
  v878 = (void *)v807;
  if ( !v807 )
  {
    v3 = -2147024882;
LABEL_1026:
    v765 = v812;
    goto LABEL_1027;
  }
  v781 = 0uLL;
  v4 = 0LL;
  v832 = 0;
  v5 = 0LL;
  v806 = 0uLL;
  v808 = 0;
  Src = &unk_18077FC90;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v810 = -1;
  v8 = 0LL;
  v9 = v7;
  if ( !v7 )
  {
    v3 = -1073741801;
    goto LABEL_110;
  }
  memcpy_0(v7, Src, Size);
  v10 = (unsigned int)Size;
  v4 = v9;
  v777 = v9;
  v913 = &unk_18077FC80;
  v880 = 8LL;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v8 = 0LL;
  v13 = v12;
  if ( !v12 )
  {
    v3 = -1073741801;
    goto LABEL_110;
  }
  memcpy_0(v12, v913, v880);
  v14 = v880;
  v5 = v13;
  n = v13;
  v872 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, &v776);
  v16 = v796;
  v3 = v15;
  if ( v15 >= 0 )
    v16 = v776;
  v796 = v16;
  if ( v15 < 0 )
    goto LABEL_25;
  v17 = RtlUIntAdd(0, v16, &dwBytes);
  v3 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_25;
  v18 = RtlUIntAdd(4u, v10, &v776);
  v3 = v18;
  if ( v18 >= 0 )
    v19 = v776;
  v796 = v19;
  if ( v18 < 0 )
    goto LABEL_25;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v3 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_25;
  v22 = RtlUIntAdd(4u, v14, &v776);
  v3 = v22;
  if ( v22 >= 0 )
    v23 = v776;
  v796 = v23;
  if ( v22 < 0 )
    goto LABEL_25;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v3 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_25;
  v26 = RtlUIntAdd(4u, 8, &v776);
  v3 = v26;
  if ( v26 >= 0 )
    v27 = v776;
  v796 = v27;
  if ( v26 < 0 || (v28 = RtlUIntAdd(dwBytes, v27, &dwBytes), v3 = v30 | v28, (v30 | v28) < 0) )
  {
LABEL_25:
    v4 = v9;
    goto LABEL_110;
  }
  v31 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v29, &pcchLength);
  v8 = 0LL;
  if ( v31 < 0 )
  {
    v3 = -1073741762;
    goto LABEL_25;
  }
  v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v776);
  v3 = v32;
  if ( v32 >= 0 )
    v33 = v776;
  v796 = v33;
  if ( v32 < 0 )
    goto LABEL_25;
  v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
  v3 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_25;
  v35 = RtlUIntAdd(4u, 4, &v776);
  v3 = v35;
  if ( v35 >= 0 )
    v36 = v776;
  v796 = v36;
  if ( v35 < 0 )
    goto LABEL_25;
  v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
  v3 = v38 | v37;
  if ( (v38 | v37) < 0 )
    goto LABEL_25;
  v39 = RtlUIntAdd(4u, 4, &v776);
  v3 = v39;
  if ( v39 >= 0 )
    v40 = v776;
  v796 = v40;
  if ( v39 < 0 )
    goto LABEL_25;
  v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
  v3 = v42 | v41;
  if ( (v42 | v41) < 0 )
    goto LABEL_25;
  DWORD1(v781) = dwBytes;
  v43 = dwBytes;
  v44 = GetProcessHeap();
  v45 = HeapAlloc(v44, 8u, v43);
  v8 = 0LL;
  if ( !v45 )
  {
    v3 = -1073741801;
    goto LABEL_25;
  }
  *((_QWORD *)&v781 + 1) = v45;
  LODWORD(v781) = 0;
  v844 = 0;
  if ( &v844 )
  {
    v3 = RtlULongLongAdd((unsigned __int64)v45, 4LL, &v799);
    if ( v3 >= 0 )
    {
      if ( v47 + 2 > (_DWORD *)((char *)v47 + DWORD1(v781)) )
      {
LABEL_43:
        v3 = -1073741789;
        goto LABEL_25;
      }
      v48 = v799;
      *v47 = v46;
      *v48 = v844;
      LODWORD(v781) = v781 + 1;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  if ( v3 < 0 )
    goto LABEL_25;
  if ( (_DWORD)v10 )
  {
    if ( *((unsigned int **)&v781 + 1) == v8 )
    {
      v49 = RtlUIntAdd(4u, v10, &v776);
      v46 = v813;
      v3 = v49;
      if ( v49 >= 0 )
        v46 = (unsigned int)v776;
      v813 = v46;
      if ( v49 >= 0 )
      {
        v3 = RtlUIntAdd(DWORD1(v781), v46, (_DWORD *)&v781 + 1);
        if ( v3 >= 0 )
        {
          LODWORD(v781) = v781 + 1;
          goto LABEL_65;
        }
      }
    }
    else
    {
      v50 = (int *)*((_QWORD *)&v781 + 1);
      v780 = *((_QWORD *)&v781 + 1);
      if ( (unsigned int)v781 <= (unsigned int)v8 )
      {
LABEL_60:
        v3 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v799);
        if ( v3 < 0 )
          goto LABEL_64;
        if ( (unsigned __int64)v55 + v10 + 4 > *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
          goto LABEL_43;
        v56 = v799;
        *v55 = v10;
        memcpy_0(v56, v9, v10);
        LODWORD(v781) = v781 + 1;
      }
      else
      {
        while ( 1 )
        {
          v51 = RtlUIntAdd(4u, *v50, &v776);
          v3 = v51;
          if ( v51 >= 0 )
            v53 = v776;
          v813 = v53;
          if ( v51 < 0 )
            break;
          v3 = RtlULongLongAdd(v52, v53, &v780);
          if ( v3 < 0 )
            break;
          v50 = (int *)v780;
          if ( v54 + 1 >= (unsigned int)v781 )
            goto LABEL_60;
        }
      }
      v8 = 0LL;
    }
  }
  else
  {
    v3 = -1073741811;
  }
LABEL_64:
  if ( v3 < 0 )
    goto LABEL_25;
LABEL_65:
  if ( !v14 )
  {
    v3 = -1073741811;
    goto LABEL_83;
  }
  if ( *((unsigned int **)&v781 + 1) != v8 )
  {
    v59 = (int *)*((_QWORD *)&v781 + 1);
    v780 = *((_QWORD *)&v781 + 1);
    if ( (unsigned int)v781 > (unsigned int)v8 )
    {
      while ( 1 )
      {
        v60 = RtlUIntAdd(4u, *v59, &v776);
        v3 = v60;
        if ( v60 >= 0 )
          v63 = v776;
        v814 = v63;
        if ( v60 < 0 )
          break;
        v3 = RtlULongLongAdd(v62, v63, &v780);
        if ( v3 < 0 )
          goto LABEL_82;
        v59 = (int *)v780;
        if ( v64 + 1 >= (unsigned int)v781 )
          goto LABEL_79;
      }
      v8 = 0LL;
      v57 = v61;
      goto LABEL_87;
    }
LABEL_79:
    v3 = RtlULongLongAdd((unsigned __int64)v59, 4LL, &v799);
    if ( v3 < 0 )
    {
      v57 = v46;
      goto LABEL_87;
    }
    if ( (unsigned __int64)v65 + v14 + 4 > *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
      goto LABEL_43;
    v66 = v799;
    *v65 = v14;
    memcpy_0(v66, v13, v14);
    LODWORD(v781) = v781 + 1;
LABEL_82:
    v8 = 0LL;
LABEL_83:
    v57 = 4LL;
    goto LABEL_87;
  }
  v57 = 4LL;
  v58 = RtlUIntAdd(4u, v14, &v776);
  v46 = v814;
  v3 = v58;
  if ( v58 >= 0 )
    v46 = (unsigned int)v776;
  v814 = v46;
  if ( v58 >= 0 )
  {
    v3 = RtlUIntAdd(DWORD1(v781), v46, (_DWORD *)&v781 + 1);
    if ( v3 >= 0 )
    {
      LODWORD(v781) = v781 + 1;
      goto LABEL_88;
    }
  }
LABEL_87:
  if ( v3 < 0 )
    goto LABEL_25;
LABEL_88:
  v881 = v872;
  if ( &v881 )
  {
    if ( *((unsigned int **)&v781 + 1) == v8 )
    {
      v67 = RtlUIntAdd(v57, 8, &v776);
      v46 = v816;
      v3 = v67;
      if ( v67 >= 0 )
        v46 = (unsigned int)v776;
      v816 = v46;
      if ( v67 >= 0 )
      {
        v3 = RtlUIntAdd(DWORD1(v781), v46, (_DWORD *)&v781 + 1);
        if ( v3 >= 0 )
        {
          LODWORD(v781) = v781 + 1;
          goto LABEL_107;
        }
      }
    }
    else
    {
      v68 = (int *)*((_QWORD *)&v781 + 1);
      v780 = *((_QWORD *)&v781 + 1);
      if ( (unsigned int)v781 <= (unsigned int)v8 )
      {
LABEL_101:
        v3 = RtlULongLongAdd((unsigned __int64)v68, v57, &v799);
        if ( v3 >= 0 )
        {
          if ( (unsigned __int64)(v73 + 3) > *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
            goto LABEL_43;
          v74 = v799;
          *v73 = 8;
          *v74 = v881;
          LODWORD(v781) = v781 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v69 = RtlUIntAdd(v57, *v68, &v776);
          v3 = v69;
          if ( v69 >= 0 )
            v71 = v776;
          v816 = v71;
          if ( v69 < 0 )
            break;
          v3 = RtlULongLongAdd(v70, v71, &v780);
          if ( v3 < 0 )
            break;
          v68 = (int *)v780;
          if ( v72 + 1 >= (unsigned int)v781 )
            goto LABEL_101;
        }
        v8 = 0LL;
      }
    }
  }
  else
  {
    v3 = -1073741811;
  }
  if ( v3 < 0 )
    goto LABEL_25;
LABEL_107:
  v75 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v46, &v780);
  v8 = 0LL;
  if ( v75 < 0 )
  {
    v3 = -1073741762;
    goto LABEL_109;
  }
  v3 = RtlULongLongAdd(v780, 1LL, &v780);
  if ( v3 >= 0 )
  {
    v108 = 2 * v780;
    if ( L"WindowsInkWorkspace-Enabled" )
    {
      if ( !v108 )
        goto LABEL_138;
    }
    else if ( v108 )
    {
LABEL_138:
      v3 = -1073741811;
LABEL_139:
      v8 = 0LL;
      goto LABEL_140;
    }
    if ( *((unsigned int **)&v781 + 1) == v8 )
    {
      v111 = RtlUIntAdd(v57, v108, &v776);
      v112 = v817;
      v3 = v111;
      if ( v111 >= 0 )
        v112 = v776;
      v817 = v112;
      if ( v111 >= 0 )
      {
        v3 = RtlUIntAdd(DWORD1(v781), v112, (_DWORD *)&v781 + 1);
        if ( v3 >= 0 )
        {
          LODWORD(v781) = v781 + 1;
          v3 = v113;
        }
      }
    }
    else
    {
      v114 = (int)v8;
      v115 = (int *)*((_QWORD *)&v781 + 1);
      v780 = *((_QWORD *)&v781 + 1);
      if ( (unsigned int)v781 <= (unsigned int)v8 )
      {
LABEL_161:
        v3 = RtlULongLongAdd((unsigned __int64)v115, v57, &v799);
        if ( v3 >= 0 )
        {
          if ( (unsigned __int64)v119 + v120 + 4 <= *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
          {
            v121 = v799;
            *v119 = v120;
            memcpy_0(v121, L"WindowsInkWorkspace-Enabled", (unsigned int)v120);
            LODWORD(v781) = v781 + 1;
          }
          else
          {
            v3 = -1073741789;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v116 = RtlUIntAdd(v57, *v115, &v776);
          v3 = v116;
          if ( v116 >= 0 )
            v118 = v776;
          v817 = v118;
          if ( v116 < 0 )
            break;
          v3 = RtlULongLongAdd(v117, v118, &v780);
          if ( v3 < 0 )
            break;
          v115 = (int *)v780;
          if ( ++v114 >= (unsigned int)v781 )
            goto LABEL_161;
        }
      }
    }
    goto LABEL_139;
  }
LABEL_140:
  if ( v3 < 0 )
    goto LABEL_109;
  v843 = v811;
  if ( &v843 )
  {
    if ( *((unsigned int **)&v781 + 1) == v8 )
    {
      v109 = RtlUIntAdd(v57, v57, &v776);
      v110 = v818;
      v3 = v109;
      if ( v109 >= 0 )
        v110 = v776;
      v818 = v110;
      if ( v109 >= 0 )
      {
        v3 = RtlUIntAdd(DWORD1(v781), v110, (_DWORD *)&v781 + 1);
        if ( v3 >= 0 )
        {
          LODWORD(v781) = v781 + 1;
          goto LABEL_178;
        }
      }
    }
    else
    {
      v122 = (int *)*((_QWORD *)&v781 + 1);
      v780 = *((_QWORD *)&v781 + 1);
      if ( (unsigned int)v781 <= (unsigned int)v8 )
      {
LABEL_171:
        v3 = RtlULongLongAdd((unsigned __int64)v122, v57, &v799);
        if ( v3 >= 0 )
        {
          if ( (unsigned __int64)(v127 + 2) > *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
            goto LABEL_173;
          v128 = v799;
          *v127 = v57;
          *v128 = v843;
          LODWORD(v781) = v781 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v123 = RtlUIntAdd(v57, *v122, &v776);
          v3 = v123;
          if ( v123 >= 0 )
            v125 = v776;
          v818 = v125;
          if ( v123 < 0 )
            break;
          v3 = RtlULongLongAdd(v124, v125, &v780);
          if ( v3 < 0 )
            break;
          v122 = (int *)v780;
          if ( v126 + 1 >= (unsigned int)v781 )
            goto LABEL_171;
        }
        v8 = 0LL;
      }
    }
  }
  else
  {
    v3 = -1073741811;
  }
  if ( v3 < 0 )
    goto LABEL_109;
LABEL_178:
  v834 = v57;
  if ( !&v834 )
  {
    v3 = -1073741811;
    goto LABEL_196;
  }
  if ( *((unsigned int **)&v781 + 1) == v8 )
  {
    v129 = RtlUIntAdd(v57, v57, &v776);
    v130 = v820;
    v3 = v129;
    if ( v129 >= 0 )
      v130 = v776;
    v820 = v130;
    if ( v129 >= 0 )
    {
      v3 = RtlUIntAdd(DWORD1(v781), v130, (_DWORD *)&v781 + 1);
      if ( v3 >= 0 )
      {
        LODWORD(v781) = v781 + 1;
        goto LABEL_197;
      }
    }
    goto LABEL_196;
  }
  v131 = (int *)*((_QWORD *)&v781 + 1);
  v780 = *((_QWORD *)&v781 + 1);
  if ( (unsigned int)v781 > (unsigned int)v8 )
  {
    while ( 1 )
    {
      v132 = RtlUIntAdd(v57, *v131, &v776);
      v3 = v132;
      if ( v132 >= 0 )
        v134 = v776;
      v820 = v134;
      if ( v132 < 0 )
        break;
      v3 = RtlULongLongAdd(v133, v134, &v780);
      if ( v3 < 0 )
        break;
      v131 = (int *)v780;
      if ( v135 + 1 >= (unsigned int)v781 )
        goto LABEL_191;
    }
    v8 = 0LL;
    goto LABEL_196;
  }
LABEL_191:
  v3 = RtlULongLongAdd((unsigned __int64)v131, v57, &v799);
  if ( v3 >= 0 )
  {
    if ( (unsigned __int64)(v136 + 2) <= *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
    {
      v137 = v799;
      *v136 = v57;
      *v137 = v834;
      LODWORD(v781) = v781 + 1;
      goto LABEL_196;
    }
LABEL_173:
    v3 = -1073741789;
    goto LABEL_109;
  }
LABEL_196:
  if ( v3 < 0 )
    goto LABEL_109;
LABEL_197:
  v138 = RtlUIntAdd(v57, v57, &v776);
  v140 = v800;
  v3 = v138;
  if ( v138 >= 0 )
    v140 = v776;
  v800 = v140;
  if ( v138 < 0 )
    goto LABEL_222;
  LODWORD(dwBytes) = v140;
  v141 = RtlUIntAdd(v139, 8, &v776);
  v143 = v142;
  v3 = v141;
  if ( v141 >= 0 )
    v143 = v776;
  v800 = v143;
  if ( v141 < 0 )
  {
LABEL_222:
    v8 = 0LL;
LABEL_223:
    v153 = v809;
    goto LABEL_224;
  }
  v144 = RtlUIntAdd(v142, v143, &dwBytes);
  v8 = 0LL;
  v3 = v144;
  if ( v144 < 0 )
    goto LABEL_223;
  v145 = RtlUIntAdd(v57, v57, &v776);
  v3 = v145;
  if ( v145 >= 0 )
    v146 = v776;
  v800 = v146;
  if ( v145 < 0 )
    goto LABEL_223;
  v3 = RtlUIntAdd(dwBytes, v146, &dwBytes);
  if ( v3 < 0 )
    goto LABEL_223;
  v147 = RtlUIntAdd(v57, v57, &v776);
  v3 = v147;
  if ( v147 >= 0 )
    v148 = v776;
  v800 = v148;
  if ( v147 < 0 )
    goto LABEL_223;
  v3 = RtlUIntAdd(dwBytes, v148, &dwBytes);
  if ( v3 < 0 )
    goto LABEL_223;
  v149 = RtlUIntAdd(v57, v57, &v776);
  v3 = v149;
  if ( v149 >= 0 )
    v150 = v776;
  v800 = v150;
  if ( v149 < 0 )
    goto LABEL_223;
  v3 = RtlUIntAdd(dwBytes, v150, &dwBytes);
  if ( v3 < 0 )
    goto LABEL_223;
  v151 = RtlUIntAdd(v57, v57, &v776);
  v3 = v151;
  if ( v151 >= 0 )
    v152 = v776;
  v800 = v152;
  if ( v151 < 0 )
    goto LABEL_223;
  v3 = RtlUIntAdd(dwBytes, v152, &dwBytes);
  v153 = v809;
  if ( v3 >= 0 )
    v153 = dwBytes;
LABEL_224:
  LODWORD(v797) = v153;
  if ( v3 < 0 )
    goto LABEL_109;
  v154 = (unsigned __int8 *)v8;
  pcchLength = (size_t)v8;
  v155 = (unsigned int)v8;
  v845 = v8;
  v815 = v8;
  v156 = (int)v8;
  LODWORD(dwBytes) = (_DWORD)v8;
  v157 = v8;
  v805 = v8;
  v794 = (unsigned int)v8;
  v819 = v8;
  v792 = v8;
  v804 = (unsigned int)v8;
  v869 = __rdtsc();
  v801 = 8;
  v158 = RtlUIntAdd(8u, SDWORD1(v781), &v801);
  if ( v158 >= 0 )
  {
    v159 = (v801 + 7) & 0xFFFFFFF8;
    if ( v159 >= v801 )
    {
      v801 = (v801 + 7) & 0xFFFFFFF8;
      v160 = v159;
      v161 = GetProcessHeap();
      v162 = (char *)HeapAlloc(v161, 8u, v160);
      v8 = 0LL;
      v163 = v162;
      if ( v162 )
      {
        v780 = (size_t)v162;
        *(_DWORD *)v162 = v781;
        v158 = RtlULongLongAdd((unsigned __int64)v162, 4LL, &v780);
        if ( v158 >= 0 )
        {
          v165 = v780;
          *(_DWORD *)v780 = DWORD1(v781);
          v158 = RtlULongLongAdd(v165, v164, &v780);
          if ( v158 >= 0 )
          {
            *(_QWORD *)&v163[v801 - 8] = v869;
            memcpy_0((void *)v780, *((const void **)&v781 + 1), DWORD1(v781));
            v155 = v801;
            v8 = 0LL;
            v154 = (unsigned __int8 *)v163;
            pcchLength = (size_t)v163;
            v163 = 0LL;
          }
        }
        if ( v163 )
        {
          v166 = GetProcessHeap();
          HeapFree(v166, 0, v163);
          v8 = 0LL;
        }
      }
      else
      {
        v158 = -1073741801;
      }
    }
    else
    {
      v158 = -1073741675;
    }
  }
  v3 = v158 | 0x10000000;
  if ( v3 < 0 )
    goto LABEL_507;
  v883 = (__int64 *)v8;
  v167 = v8;
  v884 = (__int64)v8;
  v885 = v8;
  v886 = (__int64)v8;
  v857 = v8;
  v882 = (SIZE_T)v8;
  v780 = (size_t)v8;
  if ( v154 )
  {
    v169 = v155;
    if ( v155
      && (v776 = v155 + 8LL, v170 = DirectUI::HAlloc((DirectUI *)v776), v8 = 0LL, v779 = v170, (v171 = v170) != 0LL) )
    {
      v172 = 0;
      for ( i = 0LL; i < v155; ++i )
        v172 ^= v154[i];
      v174 = -1;
      v789 = 0;
      v784 = -1;
      v175 = v154;
      v176 = v170;
      v177 = 0;
      v178 = 0;
      v179 = 0;
      v180 = v155 & 7;
      if ( (v155 & 7) != 0 )
      {
        v181 = 0;
        v182 = 56;
        do
        {
          v183 = *v175;
          if ( v181 >= 4 )
            v178 |= v183 << v182;
          else
            v179 |= v183 << (v182 - 32);
          ++v175;
          ++v181;
          v182 -= 8;
        }
        while ( v181 < v180 );
        v177 = v179 ^ 0xB17A307A;
        v184 = v178 ^ 0x42F6B18D;
        v789 = v179 ^ 0xB17A307A;
        v185 = 0;
        v784 = v178 ^ 0x42F6B18D;
        if ( (v155 & 7) != 0 )
        {
          do
          {
            if ( v185 >= 4 )
            {
              v184 = __ROL4__(v184, 8);
              *v176 = v184;
            }
            else
            {
              v177 = __ROL4__(v177, 8);
              *v176 = v177;
            }
            ++v176;
            ++v185;
          }
          while ( v185 < v180 );
          v177 = v789;
          v184 = v784;
        }
        v186 = v180 - 4;
        if ( v180 - 4 <= 0 )
        {
          v174 = 0;
          v784 = 0;
          if ( v186 < 0 )
          {
            v177 = v177 >> (-8 * v186) << (-8 * v186);
            v789 = v177;
          }
        }
        else
        {
          v174 = v184 >> (8 * (4 - v186)) << (8 * (4 - v186));
          v784 = v174;
        }
      }
      v187 = (unsigned __int64)v155 >> 3;
      if ( v169 >> 3 )
      {
        v188 = v176 + 7;
        v189 = v175 + 2;
        do
        {
          v190 = *(v189 - 1) | (*(v189 - 2) << 8);
          v191 = v189[2] << 8;
          v192 = *v189;
          v189 += 8;
          v193 = *(v189 - 7) | ((v192 | (v190 << 8)) << 8);
          v194 = *(v189 - 3) | ((*(v189 - 4) | ((*(v189 - 5) | v191) << 8)) << 8);
          v195 = v194 ^ v174;
          v196 = v177 ^ v193 ^ (v195 - 19032) ^ 0xC81ECB17;
          v197 = (__ROR4__(v196, 7) + 45493 * __ROR4__(v177 ^ v193 ^ (v195 - 19032), 15)) ^ v195;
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
          v789 = v179 ^ v218;
          v179 = v193;
          v784 = v178 ^ v218 ^ v217 ^ 0x79AB814F;
          v178 = v194;
          *(v188 - 4) = v789;
          v789 = __ROR4__(v789, 8);
          *v188 = v784;
          v188 += 8;
          v784 = __ROR4__(v784, 8);
          *(v188 - 13) = v789;
          v789 = __ROR4__(v789, 8);
          *(v188 - 9) = v784;
          v784 = __ROR4__(v784, 8);
          *(v188 - 14) = v789;
          v789 = __ROR4__(v789, 8);
          *(v188 - 10) = v784;
          v784 = __ROR4__(v784, 8);
          *(v188 - 15) = v789;
          *(v188 - 11) = v784;
          v177 = __ROR4__(v789, 8);
          v174 = __ROR4__(v784, 8);
          v789 = v177;
          v784 = v174;
          --v187;
        }
        while ( v187 );
        v167 = (_QWORD *)v780;
        v171 = (char *)v779;
      }
      *(_QWORD *)&v171[v169] = v172;
      v219 = v776;
      v882 = v776;
      v857 = v171;
      v883 = &qword_18077FD30;
      v884 = 8LL;
      v885 = (unsigned int *)xmmword_18077FBE0;
      v886 = 160LL;
      v220 = GetProcessHeap();
      v221 = HeapAlloc(v220, 8u, 0x30uLL);
      v8 = 0LL;
      v222 = v221;
      if ( v221 )
      {
        *v221 = v219;
        v223 = GetProcessHeap();
        v224 = HeapAlloc(v223, 8u, v219);
        v8 = 0LL;
        if ( !v224 )
          goto LABEL_265;
        *((_QWORD *)v222 + 1) = v224;
        memcpy_0(v224, v171, v219);
        v222[4] = 160;
        v225 = GetProcessHeap();
        v226 = HeapAlloc(v225, 8u, 0xA0uLL);
        v8 = 0LL;
        if ( !v226 )
          goto LABEL_265;
        *((_QWORD *)v222 + 3) = v226;
        *v226 = xmmword_18077FBE0[0];
        v226[1] = xmmword_18077FBE0[1];
        v226[2] = xmmword_18077FBE0[2];
        v226[3] = xmmword_18077FBE0[3];
        v226[4] = xmmword_18077FBE0[4];
        v226[5] = xmmword_18077FBE0[5];
        v226[6] = xmmword_18077FBE0[6];
        v226[7] = xmmword_18077FBE0[7];
        v226[8] = xmmword_18077FBE0[8];
        v226[9] = xmmword_18077FBE0[9];
        v222[8] = 8;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, 8uLL);
        v8 = 0LL;
        if ( v228 )
        {
          *((_QWORD *)v222 + 5) = v228;
          v167 = v222;
          *v228 = qword_18077FD30;
          v168 = 0;
          v222 = 0LL;
        }
        else
        {
LABEL_265:
          v168 = -1073741801;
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
          v8 = 0LL;
        }
      }
      else
      {
        v168 = -1073741801;
      }
      v157 = (unsigned int *)v805;
      if ( v168 >= 0 )
      {
        v845 = v167;
        v167 = 0LL;
      }
    }
    else
    {
      v168 = -1073741823;
    }
    v236 = v857;
    if ( v857 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      v8 = 0LL;
      v857 = 0LL;
    }
    if ( v167 )
    {
      v238 = (void *)v167[1];
      if ( v238 )
      {
        v239 = GetProcessHeap();
        HeapFree(v239, 0, v238);
        v167[1] = 0LL;
      }
      v240 = (void *)v167[3];
      if ( v240 )
      {
        v241 = GetProcessHeap();
        HeapFree(v241, 0, v240);
        v167[3] = 0LL;
      }
      v242 = (void *)v167[5];
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        v167[5] = 0LL;
      }
      v244 = GetProcessHeap();
      HeapFree(v244, 0, v167);
      v8 = 0LL;
    }
    v156 = dwBytes;
  }
  else
  {
    v168 = -1073741811;
  }
  v3 = v168 | 0x10000000;
  if ( v3 < 0 )
    goto LABEL_507;
  v245 = (const void **)v845;
  LODWORD(dwBytes) = 4;
  v246 = RtlUIntAdd(4u, *(_DWORD *)v845, &dwBytes);
  if ( v246 < 0
    || (v246 = RtlUIntAdd(dwBytes, 4, &dwBytes), v246 < 0)
    || (v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 4), &dwBytes), v246 < 0)
    || (v246 = RtlUIntAdd(dwBytes, 4, &dwBytes), v246 < 0) )
  {
    v247 = v821;
  }
  else
  {
    v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 8), &dwBytes);
    v247 = v821;
    if ( v246 >= 0 )
      v247 = dwBytes;
    v821 = v247;
  }
  if ( v246 >= 0 )
  {
    v248 = v247;
    v249 = GetProcessHeap();
    v250 = HeapAlloc(v249, 8u, v248);
    v8 = 0LL;
    v251 = v250;
    if ( v250 )
    {
      v776 = (SIZE_T)v250;
      *v250 = *(_DWORD *)v245;
      v246 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &v776);
      if ( v246 >= 0 )
      {
        memcpy_0((void *)v776, v245[1], *(unsigned int *)v245);
        v252 = RtlULongLongAdd(v776, *(unsigned int *)v245, &v776);
        v8 = 0LL;
        v246 = v252;
        if ( v252 >= 0 )
        {
          v253 = v776;
          *(_DWORD *)v776 = *((_DWORD *)v245 + 4);
          v246 = RtlULongLongAdd(v253, 4LL, &v776);
          if ( v246 >= 0 )
          {
            memcpy_0((void *)v776, v245[3], *((unsigned int *)v245 + 4));
            v254 = RtlULongLongAdd(v776, *((unsigned int *)v245 + 4), &v776);
            v8 = 0LL;
            v246 = v254;
            if ( v254 >= 0 )
            {
              v255 = v776;
              *(_DWORD *)v776 = *((_DWORD *)v245 + 8);
              v246 = RtlULongLongAdd(v255, 4LL, &v776);
              if ( v246 >= 0 )
              {
                memcpy_0((void *)v776, v245[5], *((unsigned int *)v245 + 8));
                v256 = RtlULongLongAdd(v776, *((unsigned int *)v245 + 8), &v776);
                v8 = 0LL;
                v246 = v256;
                if ( v256 >= 0 )
                {
                  v156 = v821;
                  v815 = v251;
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
        v8 = 0LL;
      }
    }
    else
    {
      v246 = -1073741801;
    }
  }
  v3 = v246 | 0x10000000;
  if ( v3 < 0 )
    goto LABEL_507;
  v258 = (int)v8;
  v887 = v8;
  v850 = (int)v8;
  v849 = (int)v8;
  v888 = v8;
  v822 = 8;
  v259 = RtlUIntAdd(8u, (int)v797, &v822);
  v3 = v259 | 0x10000000;
  if ( v259 < 0 )
  {
LABEL_356:
    if ( v3 < 0 )
      goto LABEL_507;
    v278 = v794;
    v279 = (int)v8;
    v280 = GetProcessHeap();
    v281 = (unsigned int *)HeapAlloc(v280, 8u, v278);
    v8 = 0LL;
    if ( v281 )
    {
      v157 = v281;
      v805 = v281;
    }
    else
    {
      v279 = -1073741801;
    }
    v3 = v279 | 0x10000000;
    if ( v3 < 0 )
      goto LABEL_507;
    if ( !v815 || !v157 )
    {
      v3 = -2147024809;
      goto LABEL_507;
    }
    v914[0] = v815;
    v916 = v794;
    v915 = v156;
    v914[1] = v157;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v914);
      v283 = v794;
      v3 = v285 | 0x10000000;
      if ( v285 >= 0 )
        v283 = v916;
      v794 = v283;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      if ( v3 >= 0 )
        v3 = -2147467259;
      v283 = v794;
    }
    v8 = 0LL;
    if ( v3 == -805306333 )
    {
      v3 = -2147024774;
      goto LABEL_507;
    }
    if ( v3 < 0 )
      goto LABEL_507;
    v286 = 0LL;
    if ( v283 < 4 )
      goto LABEL_378;
    v288 = *v157;
    v289 = (char *)(v157 + 1);
    if ( v157 + 1 >= v157 )
    {
      if ( v283 - 4 < (unsigned int)v288 )
        goto LABEL_378;
      v290 = (unsigned int *)&v289[v288];
      if ( &v289[v288] >= v289 && (unsigned int)v288 < 0xFFFFFFFC )
      {
        if ( v283 - ((_DWORD)v288 + 4) < 4 )
          goto LABEL_378;
        v291 = *v290;
        v292 = v290 + 1;
        v779 = v290 + 1;
        if ( v290 + 1 >= v290 )
        {
          v293 = v288 + 8;
          if ( (int)v288 + 8 >= (unsigned int)(v288 + 4) )
          {
            if ( v283 - v293 < (unsigned int)v291 )
              goto LABEL_378;
            v294 = (unsigned int *)((char *)v292 + v291);
            if ( (unsigned int *)((char *)v292 + v291) >= v292 )
            {
              v295 = v291 + v293;
              if ( (unsigned int)v291 + v293 >= v293 )
              {
                if ( v283 - v295 < 4 )
                  goto LABEL_378;
                v296 = *v294;
                v797 = v294 + 1;
                if ( v294 + 1 >= v294 )
                {
                  v297 = v295 + 4;
                  if ( v295 + 4 >= v295 )
                  {
                    if ( v283 - v297 < (unsigned int)v296 )
                      goto LABEL_378;
                    if ( (unsigned int)v296 + v297 >= v297 )
                    {
                      if ( v283 == (_DWORD)v296 + v297 && (unsigned int)(v288 + v296 + v291) + 12LL == v283 )
                      {
                        v298 = GetProcessHeap();
                        v299 = HeapAlloc(v298, 8u, 0x30uLL);
                        v8 = 0LL;
                        v300 = v299;
                        if ( !v299 )
                        {
                          v287 = -1073741801;
LABEL_420:
                          if ( v287 >= 0 )
                          {
                            v819 = v286;
                            v286 = 0LL;
                          }
                          if ( v286 )
                          {
                            v316 = (void *)v286[1];
                            if ( v316 )
                            {
                              v317 = GetProcessHeap();
                              HeapFree(v317, 0, v316);
                              v286[1] = 0LL;
                            }
                            v318 = (void *)v286[3];
                            if ( v318 )
                            {
                              v319 = GetProcessHeap();
                              HeapFree(v319, 0, v318);
                              v286[3] = 0LL;
                            }
                            v320 = (void *)v286[5];
                            if ( v320 )
                            {
                              v321 = GetProcessHeap();
                              HeapFree(v321, 0, v320);
                              v286[5] = 0LL;
                            }
                            v322 = GetProcessHeap();
                            HeapFree(v322, 0, v286);
                            v8 = 0LL;
                          }
LABEL_431:
                          v3 = v287 | 0x10000000;
                          if ( v3 < 0 )
                            goto LABEL_507;
                          v826 = 0LL;
                          v323 = 0;
                          v870 = 0LL;
                          if ( !v819
                            || (v324 = (unsigned __int8 *)*((_QWORD *)v819 + 1), (v797 = v324) == 0LL)
                            || !*(_DWORD *)v819 )
                          {
                            v323 = -1073741811;
                            goto LABEL_472;
                          }
                          v325 = *(unsigned int *)v819 - 8LL;
                          v780 = v325;
                          v326 = DirectUI::HAlloc((DirectUI *)v325);
                          v8 = 0LL;
                          v779 = v326;
                          v328 = (DirectUI *)v326;
                          if ( !v326 )
                          {
                            v376 = v826;
                            goto LABEL_469;
                          }
                          LOBYTE(v327) = 0;
                          v788 = 0;
                          v329 = v324;
                          v330 = v326;
                          v331 = v325 & 7;
                          if ( (v325 & 7) != 0 )
                          {
                            v782 = -1;
                            v786 = 0;
                            v332 = 0;
                            LODWORD(dwBytes) = 0;
                            v333 = 0;
                            v334 = 0;
                            v335 = 56;
                            do
                            {
                              v336 = *v329;
                              if ( v334 >= 4 )
                                v332 |= v336 << v335;
                              else
                                v333 |= v336 << (v335 - 32);
                              ++v329;
                              ++v334;
                              v335 -= 8;
                            }
                            while ( v334 < v331 );
                            LODWORD(dwBytes) = v333;
                            v337 = 0;
                            v338 = v333 ^ 0x92F65A5;
                            v339 = v332 ^ 0x699A899C;
                            v786 = v338;
                            v782 = v332 ^ 0x699A899C;
                            if ( (v325 & 7) != 0 )
                            {
                              do
                              {
                                if ( v337 >= 4 )
                                {
                                  v339 = __ROL4__(v339, 8);
                                  *v330 = v339;
                                }
                                else
                                {
                                  v338 = __ROL4__(v338, 8);
                                  *v330 = v338;
                                }
                                ++v330;
                                ++v337;
                              }
                              while ( v337 < v331 );
                              v338 = v786;
                              v339 = v782;
                            }
                            v340 = v331 - 4;
                            if ( v331 - 4 > 0 )
                            {
                              v341 = v339 >> (8 * (4 - v340)) << (8 * (4 - v340));
                              v782 = v341;
                              goto LABEL_455;
                            }
                            v782 = 0;
                            v341 = 0;
                            if ( v340 >= 0 )
                            {
LABEL_455:
                              v342 = v325 >> 3;
                              if ( v325 >> 3 )
                              {
                                LODWORD(v327) = dwBytes;
                                v343 = v330 + 7;
                                v344 = v329 + 2;
                                do
                                {
                                  v345 = *(v344 - 1) | (*(v344 - 2) << 8);
                                  v346 = v344[2] << 8;
                                  v347 = *v344;
                                  v344 += 8;
                                  v348 = *(v344 - 7) | ((v347 | (v345 << 8)) << 8);
                                  v349 = v348 ^ v338;
                                  v350 = *(v344 - 3) | ((*(v344 - 4) | ((*(v344 - 5) | v346) << 8)) << 8);
                                  v351 = v349 ^ v350 ^ v341 ^ 0xAC987321;
                                  v352 = (__ROL4__(v351, 10) + 4991 * __ROL4__(v351 + 1419157410, 5)) ^ v349;
                                  v353 = (43881 * __ROR4__(v352 + 133239679, 9) - __ROL4__(v352, 2)) ^ v351;
                                  v354 = (24670 * (v353 - 4991) - (v353 >> 13)) ^ v352;
                                  v355 = (2033 * __ROL4__(v354 ^ 0xAB69, 6) - __ROL4__(v354, 2)) ^ v353;
                                  v356 = (133239679 - (v355 ^ 0xAB69605E)) ^ v354;
                                  v357 = (43881 * (v356 ^ 0x137F)) ^ __ROR4__(v356, 6) ^ v355;
                                  v358 = (__ROL4__(v357, 2) + 24670 * __ROR4__(v357 + 133239679, 15)) ^ v356;
                                  v359 = (2033 * __ROR4__(v358 + 1419157410, 14) - __ROL4__(v358, 8)) ^ v357;
                                  v360 = __ROR4__(v359, 10) ^ (4991 * __ROR4__(v359 ^ 0xAB69605E, 12)) ^ v358;
                                  v361 = (v360 >> 10) ^ (43881 * (v360 ^ 0x7F1)) ^ v359;
                                  v362 = (2033 * (__ROR4__(~v361, 5) + 24670)) ^ v360;
                                  v363 = v361 ^ (v362 - 2033) ^ 0xAB69605E;
                                  v364 = ((v363 >> 2) + 4991 * __ROL4__(v361 ^ (v362 - 2033) ^ 0xAB6967AF, 2)) ^ v362;
                                  v365 = (__ROL4__(v364, 7) + 43881 * __ROR4__(v364 - 133239679, 6)) ^ v363;
                                  v366 = (24670 * (v365 ^ 0x137F) + __ROR4__(v365, 9)) ^ v364;
                                  v367 = (__ROL4__(v366, 7) + 2033 * __ROL4__(v366 ^ 0xAB69, 5)) ^ v365;
                                  v368 = v366 ^ v367 ^ 0xAC987321;
                                  v369 = (4991 * (__ROR4__(v368, 3) - 43881)) ^ v367;
                                  v370 = (24670 * __ROR4__(v369 - 133239679, 1) - __ROR4__(v369, 6)) ^ v368;
                                  v371 = (__ROL4__(v370, 14) + 2033 * __ROL4__(v370 - 1419157410, 3)) ^ v369;
                                  v372 = (4991 * __ROL4__(v371 - 1419157410, 15) - __ROR4__(v371, 14)) ^ v370;
                                  v373 = (v372 >> 3) ^ (43881 * (v372 ^ 0x605E)) ^ v371;
                                  v782 = v332 ^ v373;
                                  v332 = v350;
                                  v374 = (unsigned int)v327 ^ __ROL4__(v373, 2) ^ (24670 * __ROL4__(v373 ^ 0x7F1137F, 4));
                                  v327 = (void *)v348;
                                  v786 = v374 ^ v372;
                                  *(v343 - 4) = v374 ^ v372;
                                  v786 = __ROR4__(v786, 8);
                                  *v343 = v782;
                                  v343 += 8;
                                  v782 = __ROR4__(v782, 8);
                                  *(v343 - 13) = v786;
                                  v786 = __ROR4__(v786, 8);
                                  *(v343 - 9) = v782;
                                  v782 = __ROR4__(v782, 8);
                                  *(v343 - 14) = v786;
                                  v786 = __ROR4__(v786, 8);
                                  *(v343 - 10) = v782;
                                  v782 = __ROR4__(v782, 8);
                                  *(v343 - 15) = v786;
                                  *(v343 - 11) = v782;
                                  v338 = __ROR4__(v786, 8);
                                  v341 = __ROR4__(v782, 8);
                                  v786 = v338;
                                  v782 = v341;
                                  --v342;
                                }
                                while ( v342 );
                                LOBYTE(v327) = v788;
                                v325 = v780;
                                v328 = (DirectUI *)v779;
                              }
                              v8 = 0LL;
                              for ( j = 0LL; j < v325; ++j )
                                LOBYTE(v327) = *((_BYTE *)v328 + j) ^ (unsigned __int8)v327;
                              if ( (unsigned __int8)v327 == *(_QWORD *)((char *)v797 + v325) )
                              {
                                v376 = v328;
                                v870 = v325;
                                v826 = v328;
                                v328 = 0LL;
                                v377 = 0;
                              }
                              else
                              {
                                v376 = v826;
                                v377 = -1073425151;
                              }
                              if ( v328 )
                              {
                                DirectUI::HFree(v328, v327);
                                v376 = v826;
                                v8 = 0LL;
                              }
                              if ( v377 >= 0 )
                              {
                                v792 = v376;
                                v376 = 0LL;
                                v826 = 0LL;
                                v804 = v870;
                                goto LABEL_470;
                              }
LABEL_469:
                              v323 = -1073741823;
LABEL_470:
                              if ( v376 )
                              {
                                v378 = GetProcessHeap();
                                HeapFree(v378, 0, v376);
                                v8 = 0LL;
                                v826 = 0LL;
                              }
LABEL_472:
                              v3 = v323 | 0x10000000;
                              if ( v3 < 0 )
                                goto LABEL_507;
                              LODWORD(dwBytes) = 0;
                              v780 = (size_t)v792;
                              if ( v804 >= 4 )
                              {
                                v379 = *(_DWORD *)v792;
                                v381 = RtlULongLongAdd((unsigned __int64)v792, 4LL, &v780);
                                if ( v381 < 0 )
                                  goto LABEL_506;
                                v381 = RtlUIntAdd(0, v380, &dwBytes);
                                if ( v381 < 0 )
                                  goto LABEL_506;
                                if ( v804 - (unsigned int)dwBytes >= v383 )
                                {
                                  v384 = *(unsigned int *)v780;
                                  v381 = RtlULongLongAdd(v780, v382, &v780);
                                  if ( v381 < 0 )
                                    goto LABEL_506;
                                  v381 = RtlUIntAdd(dwBytes, v385, &dwBytes);
                                  if ( v381 < 0 )
                                    goto LABEL_506;
                                  if ( v804 - (unsigned int)dwBytes >= (unsigned int)v384 )
                                  {
                                    v381 = RtlUIntAdd(dwBytes, v384, &dwBytes);
                                    if ( v381 < 0 )
                                      goto LABEL_506;
                                    v388 = (const void *)v780;
                                    if ( (unsigned __int64)v804 + v386 >= v384 + v780 && v386 + v804 - v384 - v780 < 8 )
                                    {
                                      v389 = v387;
                                      v381 = (int)v387;
                                      v390 = (unsigned int)v387;
                                      if ( !v780 )
                                        goto LABEL_495;
                                      v381 = RtlULongLongAdd(v780, (unsigned int)v384, &v780);
                                      if ( v381 < 0 )
                                        goto LABEL_503;
                                      v392 = v780;
                                      if ( (unsigned __int64)v388 < v780 )
                                      {
                                        do
                                        {
                                          v381 = RtlULongLongAdd((unsigned __int64)v391, 4LL, &v780);
                                          if ( v381 < 0 )
                                            goto LABEL_506;
                                          if ( v780 > v394 )
                                            goto LABEL_498;
                                          v395 = RtlUIntAdd(4u, *v393, &v776);
                                          v381 = v395;
                                          if ( v395 >= 0 )
                                            v397 = v776;
                                          v851 = v397;
                                          if ( v395 < 0 )
                                            goto LABEL_506;
                                          v381 = RtlULongLongAdd(v396, v397, &v779);
                                          if ( v381 < 0 )
                                            goto LABEL_506;
                                          v391 = v779;
                                          if ( (unsigned __int64)v779 > v392 )
                                            goto LABEL_498;
                                          ++v390;
                                        }
                                        while ( (unsigned __int64)v779 < v392 );
                                      }
                                      if ( v391 == (void *)v392 )
                                      {
LABEL_495:
                                        if ( (_DWORD)v384 )
                                        {
                                          v398 = GetProcessHeap();
                                          v389 = HeapAlloc(v398, 8u, v384);
                                          if ( !v389 )
                                          {
                                            v381 = -1073741801;
                                            goto LABEL_503;
                                          }
                                          v381 = 0;
                                        }
                                        if ( v388 )
                                          memcpy_0(v389, v388, v384);
                                        *((_QWORD *)&v806 + 1) = v389;
                                        *(_QWORD *)&v806 = __PAIR64__(v384, v390);
LABEL_503:
                                        if ( v381 < 0 || v379 == (_DWORD)v806 )
                                          goto LABEL_506;
                                        goto LABEL_505;
                                      }
LABEL_498:
                                      v381 = -1073741811;
LABEL_506:
                                      v3 = v381 | 0x10000000;
                                      v8 = 0LL;
                                      goto LABEL_507;
                                    }
                                  }
                                }
                              }
LABEL_505:
                              v381 = -1073741762;
                              goto LABEL_506;
                            }
                            v338 = v338 >> (-8 * v340) << (-8 * v340);
                          }
                          else
                          {
                            LODWORD(dwBytes) = 0;
                            v332 = -1;
                            v341 = 0;
                            v782 = 0;
                            v338 = 0;
                          }
                          v786 = v338;
                          goto LABEL_455;
                        }
                        v287 = 0;
                        if ( v289 )
                        {
                          *(_DWORD *)v299 = v288;
                          v301 = GetProcessHeap();
                          v302 = HeapAlloc(v301, 8u, v288);
                          v8 = 0LL;
                          if ( !v302 )
                          {
LABEL_400:
                            v287 = -1073741801;
                            goto LABEL_412;
                          }
                          v300[1] = v302;
                          memcpy_0(v302, v289, v288);
                          v8 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v299 = 0;
                          v299[1] = 0LL;
                        }
                        v303 = v779;
                        if ( v779 )
                        {
                          *((_DWORD *)v300 + 4) = v291;
                          v304 = GetProcessHeap();
                          v305 = HeapAlloc(v304, 8u, v291);
                          v8 = 0LL;
                          if ( !v305 )
                            goto LABEL_400;
                          v300[3] = v305;
                          v287 = 0;
                          memcpy_0(v305, v303, v291);
                          v8 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v300 + 4) = 0;
                          v300[3] = 0LL;
                        }
                        v306 = v797;
                        if ( v797 )
                        {
                          *((_DWORD *)v300 + 8) = v296;
                          v307 = GetProcessHeap();
                          v308 = HeapAlloc(v307, 8u, v296);
                          v8 = 0LL;
                          if ( !v308 )
                            goto LABEL_400;
                          v300[5] = v308;
                          v287 = 0;
                          memcpy_0(v308, v306, v296);
                          v8 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v300 + 8) = 0;
                          v300[5] = 0LL;
                        }
                        v286 = v300;
                        v300 = 0LL;
LABEL_412:
                        if ( v300 )
                        {
                          v309 = (void *)v300[1];
                          if ( v309 )
                          {
                            v310 = GetProcessHeap();
                            HeapFree(v310, 0, v309);
                            v300[1] = 0LL;
                          }
                          v311 = (void *)v300[3];
                          if ( v311 )
                          {
                            v312 = GetProcessHeap();
                            HeapFree(v312, 0, v311);
                            v300[3] = 0LL;
                          }
                          v313 = (void *)v300[5];
                          if ( v313 )
                          {
                            v314 = GetProcessHeap();
                            HeapFree(v314, 0, v313);
                            v300[5] = 0LL;
                          }
                          v315 = GetProcessHeap();
                          HeapFree(v315, 0, v300);
                          v8 = 0LL;
                        }
                        goto LABEL_420;
                      }
LABEL_378:
                      v287 = -1073741762;
                      goto LABEL_431;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v287 = -1073741675;
    goto LABEL_431;
  }
  v261 = (v822 + 7) & 0xFFFFFFF8;
  if ( v261 >= v822 )
  {
    v829 = (v822 + 7) & 0xFFFFFFF8;
    v262 = RtlUIntAdd(v261, v260, &v829);
    v263 = v830;
    v3 = v262;
    if ( v262 >= 0 )
      v263 = v829;
    v830 = v263;
  }
  else
  {
    v3 = -1073741675;
  }
  if ( v3 < 0 )
    goto LABEL_507;
  if ( *((unsigned int **)&v781 + 1) == v8 || (unsigned int)v781 <= 1 )
    goto LABEL_321;
  v264 = (unsigned int *)*((_QWORD *)&v781 + 1);
  v779 = (void *)*((_QWORD *)&v781 + 1);
  do
  {
    v265 = *v264;
    v3 = RtlULongLongAdd((unsigned __int64)v264, 4LL, &v779);
    if ( v3 < 0 )
      goto LABEL_331;
    v3 = RtlULongLongAdd((unsigned __int64)v779, v265, &v779);
    if ( v3 < 0 )
      goto LABEL_331;
    v264 = (unsigned int *)v779;
  }
  while ( v266 == -1 );
  v3 = RtlULongLongAdd((unsigned __int64)v779, 4LL, &v779);
  if ( v3 < 0 )
  {
LABEL_331:
    v8 = 0LL;
    goto LABEL_332;
  }
  v268 = (unsigned int *)v779;
  v849 = v267;
  if ( !v267 )
    v268 = 0LL;
  v8 = 0LL;
  v887 = v268;
LABEL_332:
  if ( v3 < 0 )
    goto LABEL_507;
  if ( (unsigned int)v781 <= 2 )
  {
LABEL_321:
    v3 = -1073741811;
    goto LABEL_356;
  }
  v269 = (unsigned int *)*((_QWORD *)&v781 + 1);
  v779 = (void *)*((_QWORD *)&v781 + 1);
  do
  {
    v270 = *v269;
    v3 = RtlULongLongAdd((unsigned __int64)v269, 4LL, &v779);
    if ( v3 < 0 )
      goto LABEL_342;
    v3 = RtlULongLongAdd((unsigned __int64)v779, v270, &v779);
    if ( v3 < 0 )
      goto LABEL_342;
    v269 = (unsigned int *)v779;
  }
  while ( (unsigned int)(v272 + 1) < 2 );
  v3 = RtlULongLongAdd((unsigned __int64)v779, 4LL, &v779);
  if ( v3 < 0 )
  {
LABEL_342:
    v8 = 0LL;
    goto LABEL_343;
  }
  v274 = (unsigned int *)v779;
  v275 = v273 == 0;
  v258 = v273;
  v8 = 0LL;
  if ( v275 )
    v274 = 0LL;
  v850 = v258;
  v888 = v274;
LABEL_343:
  if ( v3 < 0 )
    goto LABEL_507;
  LODWORD(dwBytes) = 4;
  v3 = RtlUIntAdd(4u, v271, &dwBytes);
  if ( v3 < 0
    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0)
    || (v3 = RtlUIntAdd(dwBytes, v276, &dwBytes), v3 < 0)
    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0) )
  {
    v277 = v831;
  }
  else
  {
    v3 = RtlUIntAdd(dwBytes, v258, &dwBytes);
    v277 = v831;
    if ( v3 >= 0 )
      v277 = dwBytes;
    v831 = v277;
  }
  if ( v3 < 0 )
    goto LABEL_507;
  if ( v277 <= 0x400000 )
  {
    v794 = v277;
    goto LABEL_356;
  }
  v3 = -2147418113;
LABEL_507:
  v399 = (void *)pcchLength;
  if ( pcchLength )
  {
    v400 = GetProcessHeap();
    HeapFree(v400, 0, v399);
    v8 = 0LL;
  }
  v401 = v845;
  if ( v845 )
  {
    v402 = (void *)*((_QWORD *)v845 + 1);
    if ( v402 )
    {
      v403 = GetProcessHeap();
      HeapFree(v403, 0, v402);
      v401[1] = 0LL;
    }
    v404 = (void *)v401[3];
    if ( v404 )
    {
      v405 = GetProcessHeap();
      HeapFree(v405, 0, v404);
      v401[3] = 0LL;
    }
    v406 = (void *)v401[5];
    if ( v406 )
    {
      v407 = GetProcessHeap();
      HeapFree(v407, 0, v406);
      v401[5] = 0LL;
    }
    v408 = GetProcessHeap();
    HeapFree(v408, 0, v401);
    v8 = 0LL;
    v845 = 0LL;
  }
  v409 = v815;
  if ( v815 )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v409);
    v8 = 0LL;
  }
  v411 = v805;
  if ( v805 )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v8 = 0LL;
  }
  v413 = v819;
  if ( v819 )
  {
    v414 = (void *)*((_QWORD *)v819 + 1);
    if ( v414 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
      v413[1] = 0LL;
    }
    v416 = (void *)v413[3];
    if ( v416 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v416);
      v413[3] = 0LL;
    }
    v418 = (void *)v413[5];
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v413[5] = 0LL;
    }
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v413);
    v8 = 0LL;
  }
  v421 = v792;
  if ( v792 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    v8 = 0LL;
  }
  if ( v3 < 0 )
    goto LABEL_534;
  if ( !(_DWORD)v806 )
  {
LABEL_533:
    v3 = -1073425151;
    goto LABEL_534;
  }
  if ( *((unsigned int **)&v806 + 1) == v8 || (unsigned int)v806 <= (unsigned int)v8 )
  {
    v3 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v806 + 1);
    v3 = RtlULongLongAdd(*((unsigned __int64 *)&v806 + 1), 4LL, &pcchLength);
    if ( v3 < 0 )
    {
      v423 = v852;
      v424 = v890;
    }
    else
    {
      v424 = (int *)pcchLength;
      v852 = v423;
      if ( !v423 )
        v424 = (int *)v8;
      v890 = v424;
    }
    if ( v3 < 0 )
      goto LABEL_534;
    if ( v423 != 4 )
      goto LABEL_545;
    v808 = *v424;
  }
  if ( v3 < 0 )
    goto LABEL_534;
  v3 = v808;
  if ( v808 == -805306333 )
    v3 = -2147024774;
  v808 = v3;
  if ( v3 != -2147024774 && v3 < 0 )
  {
LABEL_534:
    v5 = n;
    goto LABEL_109;
  }
  if ( (_DWORD)v806 != 6 )
    goto LABEL_533;
  if ( *((unsigned int **)&v806 + 1) == v8 )
  {
    v3 = -1073741811;
    goto LABEL_568;
  }
  v425 = (void *)*((_QWORD *)&v806 + 1);
  v779 = (void *)*((_QWORD *)&v806 + 1);
  do
  {
    v3 = RtlULongLongAdd((unsigned __int64)v425, 4LL, &v779);
    if ( v3 < 0 )
    {
      v8 = 0LL;
      goto LABEL_564;
    }
    v427 = RtlULongLongAdd((unsigned __int64)v779, v426, &v779);
    v8 = 0LL;
    v3 = v427;
    if ( v427 < 0 )
      goto LABEL_564;
    v425 = v779;
  }
  while ( v428 == -1 );
  v3 = RtlULongLongAdd((unsigned __int64)v779, 4LL, &v779);
  if ( v3 < 0 )
  {
LABEL_564:
    v429 = v853;
    v430 = v891;
    goto LABEL_565;
  }
  v430 = v779;
  v853 = v429;
  if ( !v429 )
    v430 = v8;
  v891 = v430;
LABEL_565:
  if ( v3 < 0 )
    goto LABEL_534;
  if ( v429 != 8 )
  {
LABEL_545:
    v3 = -1073741789;
    goto LABEL_534;
  }
  v896 = *v430;
LABEL_568:
  if ( v3 < 0 )
    goto LABEL_534;
  if ( *((unsigned int **)&v806 + 1) == v8 )
  {
    v3 = -1073741811;
    goto LABEL_584;
  }
  v431 = (void *)*((_QWORD *)&v806 + 1);
  v779 = (void *)*((_QWORD *)&v806 + 1);
  while ( 2 )
  {
    v3 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &v779);
    if ( v3 < 0 )
    {
      v8 = 0LL;
      goto LABEL_580;
    }
    v433 = RtlULongLongAdd((unsigned __int64)v779, v432, &v779);
    v8 = 0LL;
    v3 = v433;
    if ( v433 < 0 )
      goto LABEL_580;
    v431 = v779;
    if ( (unsigned int)(v434 + 1) < 2 )
      continue;
    break;
  }
  v3 = RtlULongLongAdd((unsigned __int64)v779, 4LL, &v779);
  if ( v3 < 0 )
  {
LABEL_580:
    v435 = v848;
    v436 = v892;
    goto LABEL_581;
  }
  v436 = v779;
  v848 = v435;
  if ( !v435 )
    v436 = v8;
  v892 = v436;
LABEL_581:
  if ( v3 < 0 )
    goto LABEL_534;
  if ( v435 != 4 )
    goto LABEL_545;
  v859 = *v436;
LABEL_584:
  if ( v3 < 0 )
    goto LABEL_534;
  if ( *((unsigned int **)&v806 + 1) == v8 )
  {
    v3 = -1073741811;
    goto LABEL_534;
  }
  v437 = (void *)*((_QWORD *)&v806 + 1);
  v779 = (void *)*((_QWORD *)&v806 + 1);
  while ( 1 )
  {
    v3 = RtlULongLongAdd((unsigned __int64)v437, 4LL, &v779);
    if ( v3 < 0 )
      break;
    v3 = RtlULongLongAdd((unsigned __int64)v779, v438, &v779);
    if ( v3 < 0 )
      break;
    v437 = v779;
    if ( (unsigned int)(v439 + 1) >= 3 )
    {
      v3 = RtlULongLongAdd((unsigned __int64)v779, 4LL, &v779);
      if ( v3 >= 0 )
      {
        v441 = v779;
        v854 = v440;
        if ( !v440 )
          v441 = 0LL;
        v893 = v441;
      }
      break;
    }
  }
  if ( v3 < 0 )
    goto LABEL_608;
  v442 = (unsigned int *)*((_QWORD *)&v806 + 1);
  v779 = (void *)*((_QWORD *)&v806 + 1);
  do
  {
    v443 = *v442;
    v3 = RtlULongLongAdd((unsigned __int64)v442, 4LL, &v779);
    if ( v3 < 0 )
      goto LABEL_604;
    v3 = RtlULongLongAdd((unsigned __int64)v779, v443, &v779);
    if ( v3 < 0 )
      goto LABEL_604;
    v442 = (unsigned int *)v779;
  }
  while ( (unsigned int)(v444 + 1) < 4 );
  v3 = RtlULongLongAdd((unsigned __int64)v779, 4LL, &v779);
  if ( v3 < 0 )
  {
LABEL_604:
    v445 = v855;
    v446 = v894;
    goto LABEL_605;
  }
  v446 = (unsigned int *)v779;
  v855 = v445;
  if ( !v445 )
    v446 = 0LL;
  v894 = v446;
LABEL_605:
  if ( v3 < 0 )
  {
    v447 = v856;
  }
  else
  {
    if ( v445 != 4 )
      goto LABEL_607;
    v447 = *v446;
    v856 = *v446;
  }
  if ( v3 < 0 )
    goto LABEL_608;
  v448 = (unsigned int *)*((_QWORD *)&v806 + 1);
  v779 = (void *)*((_QWORD *)&v806 + 1);
  do
  {
    v449 = *v448;
    v3 = RtlULongLongAdd((unsigned __int64)v448, 4LL, &v779);
    if ( v3 < 0 )
      goto LABEL_620;
    v3 = RtlULongLongAdd((unsigned __int64)v779, v449, &v779);
    if ( v3 < 0 )
      goto LABEL_620;
    v448 = (unsigned int *)v779;
  }
  while ( (unsigned int)(v452 + 1) < 5 );
  v3 = RtlULongLongAdd((unsigned __int64)v779, 4LL, &v779);
  if ( v3 < 0 )
  {
LABEL_620:
    v453 = v858;
    v454 = v895;
    goto LABEL_621;
  }
  v454 = v779;
  v858 = v453;
  if ( !v453 )
    v454 = 0LL;
  v895 = v454;
LABEL_621:
  if ( v3 < 0 )
  {
    v455 = v832;
LABEL_625:
    if ( v3 < 0 )
      goto LABEL_608;
    if ( v872 != v896 )
    {
      v3 = -1073425151;
      goto LABEL_608;
    }
    v841 = v859;
    v840 = v447;
    v811 = v455;
    if ( v447 > 4 || v450 > 4 )
    {
      v3 = -2147024774;
      goto LABEL_608;
    }
    memcpy_0(v878, v451, v450);
    v8 = 0LL;
    if ( v808 )
      v3 = v808;
    goto LABEL_534;
  }
  if ( v453 == 4 )
  {
    v455 = *v454;
    v832 = *v454;
    goto LABEL_625;
  }
LABEL_607:
  v3 = -1073741789;
LABEL_608:
  v5 = n;
  v8 = 0LL;
LABEL_109:
  v4 = v777;
LABEL_110:
  *(_QWORD *)&v781 = 0LL;
  v76 = (void *)*((_QWORD *)&v781 + 1);
  if ( *((_QWORD *)&v781 + 1) )
  {
    v77 = GetProcessHeap();
    HeapFree(v77, 0, v76);
    v8 = 0LL;
    *((_QWORD *)&v781 + 1) = 0LL;
  }
  *(_QWORD *)&v806 = 0LL;
  v78 = (void *)*((_QWORD *)&v806 + 1);
  if ( *((_QWORD *)&v806 + 1) )
  {
    v79 = GetProcessHeap();
    HeapFree(v79, 0, v78);
    v8 = 0LL;
    *((_QWORD *)&v806 + 1) = 0LL;
  }
  if ( v4 )
  {
    v80 = GetProcessHeap();
    HeapFree(v80, 0, v4);
    v8 = 0LL;
  }
  if ( v5 )
  {
    v81 = GetProcessHeap();
    HeapFree(v81, 0, v5);
    v8 = 0LL;
  }
  if ( v3 < 0 )
  {
    v1 = v871;
    goto LABEL_1026;
  }
  if ( v811 == (_DWORD)v8 )
    goto LABEL_1024;
  LODWORD(v791) = (_DWORD)v8;
  *(_QWORD *)((char *)&v791 + 4) = 0LL;
  v82 = v8;
  HIDWORD(v791) = 0;
  v83 = v8;
  *(_QWORD *)((char *)&v828 + 4) = 0LL;
  HIDWORD(v828) = 0;
  LODWORD(v828) = (_DWORD)v8;
  v812 = (int)v8;
  v897 = &unk_18077FC90;
  v873 = 160LL;
  v84 = GetProcessHeap();
  v85 = (unsigned int *)HeapAlloc(v84, 8u, 0xA0uLL);
  v8 = 0LL;
  v86 = v85;
  if ( !v85 )
    goto LABEL_1016;
  memcpy_0(v85, v897, v873);
  v87 = (unsigned int)v873;
  v82 = v86;
  v777 = v86;
  v898 = &unk_18077FC80;
  v874 = 8LL;
  v88 = GetProcessHeap();
  v89 = HeapAlloc(v88, 8u, 8uLL);
  v8 = 0LL;
  v90 = v89;
  if ( !v89 )
    goto LABEL_1016;
  memcpy_0(v89, v898, v874);
  v91 = v874;
  v83 = v90;
  v779 = v90;
  v899 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v776) < 0 )
    goto LABEL_1015;
  v823 = v776;
  if ( (int)RtlUIntAdd(0, v776, &dwBytes) < 0 )
    goto LABEL_1015;
  if ( (int)RtlUIntAdd(v92, v87, &v776) < 0 )
    goto LABEL_1015;
  v823 = v776;
  v93 = RtlUIntAdd(dwBytes, v776, &dwBytes);
  if ( (v95 | v93) < 0 )
    goto LABEL_1015;
  if ( (int)RtlUIntAdd(v94, v91, &v776) < 0 )
    goto LABEL_1015;
  v823 = v776;
  v96 = RtlUIntAdd(dwBytes, v776, &dwBytes);
  if ( (v98 | v96) < 0 )
    goto LABEL_1015;
  if ( (int)RtlUIntAdd(v97, (int)v8 + 8, &v776) < 0 )
    goto LABEL_1015;
  v823 = v776;
  v99 = RtlUIntAdd(dwBytes, v776, &dwBytes);
  if ( (v100 | v99) < 0 )
    goto LABEL_1015;
  DWORD1(v791) = dwBytes;
  v101 = dwBytes;
  v102 = GetProcessHeap();
  v103 = HeapAlloc(v102, 8u, v101);
  v8 = 0LL;
  if ( !v103 )
    goto LABEL_1015;
  *((_QWORD *)&v791 + 1) = v103;
  LODWORD(v791) = 0;
  v104 = 4;
  v833 = 4;
  if ( &v833 )
  {
    v105 = RtlULongLongAdd((unsigned __int64)v103, 4LL, &v799);
    if ( v105 >= 0 && v106 + 2 <= (unsigned int *)((char *)v106 + DWORD1(v791)) )
    {
      v107 = v799;
      *v106 = v104;
      *v107 = v833;
      LODWORD(v791) = v791 + 1;
      goto LABEL_635;
    }
    goto LABEL_1015;
  }
  v105 = -1073741811;
LABEL_635:
  if ( v105 < 0 )
  {
LABEL_1015:
    v82 = v86;
    goto LABEL_1016;
  }
  if ( !(_DWORD)v87 )
  {
    v461 = -1073741811;
    goto LABEL_649;
  }
  if ( *((unsigned int **)&v791 + 1) != v8 )
  {
    v456 = (int *)*((_QWORD *)&v791 + 1);
    v792 = (LPVOID)*((_QWORD *)&v791 + 1);
    if ( (_DWORD)v791 )
    {
      while ( (int)RtlUIntAdd(4u, *v456, &v776) >= 0 )
      {
        v860 = v776;
        if ( (int)RtlULongLongAdd(v457, (unsigned int)v776, &v792) < 0 )
          break;
        v456 = (int *)v792;
        if ( v458 + 1 >= (unsigned int)v791 )
          goto LABEL_645;
      }
      goto LABEL_1014;
    }
LABEL_645:
    v459 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &v799);
    v8 = 0LL;
    v461 = v459;
    if ( v459 < 0 || (unsigned __int64)v460 + v87 + 4 > *((_QWORD *)&v791 + 1) + (unsigned __int64)DWORD1(v791) )
      goto LABEL_1015;
    v462 = v799;
    *v460 = v87;
    memcpy_0(v462, v86, v87);
    LODWORD(v791) = v791 + 1;
    v8 = 0LL;
    v104 = 4;
LABEL_649:
    if ( v461 < 0 )
      goto LABEL_1015;
    goto LABEL_650;
  }
  if ( (int)RtlUIntAdd(v104, v87, &v776) < 0 )
    goto LABEL_1015;
  v860 = v776;
  if ( (int)RtlUIntAdd(DWORD1(v791), v776, (_DWORD *)&v791 + 1) < 0 )
    goto LABEL_1015;
  LODWORD(v791) = v791 + 1;
LABEL_650:
  if ( !v91 )
  {
    v469 = -1073741811;
    goto LABEL_663;
  }
  if ( *((unsigned int **)&v791 + 1) != v8 )
  {
    v464 = (int *)*((_QWORD *)&v791 + 1);
    v792 = (LPVOID)*((_QWORD *)&v791 + 1);
    if ( (_DWORD)v791 )
    {
      while ( (int)RtlUIntAdd(4u, *v464, &v776) >= 0 )
      {
        v863 = v776;
        if ( (int)RtlULongLongAdd(v465, (unsigned int)v776, &v792) < 0 )
          break;
        v464 = (int *)v792;
        if ( v466 + 1 >= (unsigned int)v791 )
          goto LABEL_659;
      }
      goto LABEL_1014;
    }
LABEL_659:
    v467 = RtlULongLongAdd((unsigned __int64)v464, 4LL, &v799);
    v8 = 0LL;
    v469 = v467;
    if ( v467 < 0 || (unsigned __int64)v468 + v91 + 4 > *((_QWORD *)&v791 + 1) + (unsigned __int64)DWORD1(v791) )
      goto LABEL_1015;
    v470 = v799;
    *v468 = v91;
    memcpy_0(v470, v90, v91);
    LODWORD(v791) = v791 + 1;
    v8 = 0LL;
LABEL_663:
    if ( v469 < 0 )
      goto LABEL_1015;
    v463 = 4;
    goto LABEL_665;
  }
  if ( (int)RtlUIntAdd(v104, v91, &v776) < 0 )
    goto LABEL_1015;
  v863 = v776;
  if ( (int)RtlUIntAdd(DWORD1(v791), v776, (_DWORD *)&v791 + 1) < 0 )
    goto LABEL_1015;
  LODWORD(v791) = v791 + 1;
LABEL_665:
  v875 = v899;
  if ( !&v875 )
  {
    v474 = -1073741811;
    goto LABEL_678;
  }
  if ( *((unsigned int **)&v791 + 1) != v8 )
  {
    v471 = (int *)*((_QWORD *)&v791 + 1);
    v792 = (LPVOID)*((_QWORD *)&v791 + 1);
    if ( (_DWORD)v791 )
    {
      while ( (int)RtlUIntAdd(4u, *v471, &v776) >= 0 )
      {
        v864 = v776;
        if ( (int)RtlULongLongAdd(v472, (unsigned int)v776, &v792) < 0 )
          break;
        v471 = (int *)v792;
        if ( v473 + 1 >= (unsigned int)v791 )
          goto LABEL_674;
      }
LABEL_1014:
      v8 = 0LL;
      goto LABEL_1015;
    }
LABEL_674:
    v474 = RtlULongLongAdd((unsigned __int64)v471, 4LL, &v799);
    v8 = 0LL;
    if ( v474 < 0 || (unsigned __int64)(v475 + 3) > *((_QWORD *)&v791 + 1) + (unsigned __int64)DWORD1(v791) )
      goto LABEL_1015;
    v476 = v799;
    *v475 = 8;
    *v476 = v875;
    LODWORD(v791) = v791 + 1;
LABEL_678:
    if ( v474 < 0 )
      goto LABEL_1015;
    goto LABEL_679;
  }
  if ( (int)RtlUIntAdd(v463, 8, &v776) < 0 )
    goto LABEL_1015;
  v864 = v776;
  if ( (int)RtlUIntAdd(DWORD1(v791), v776, (_DWORD *)&v791 + 1) < 0 )
    goto LABEL_1015;
  LODWORD(v791) = v791 + 1;
LABEL_679:
  if ( (int)RtlUIntAdd(v463, v463, &v776) < 0 )
    goto LABEL_1015;
  v865 = v776;
  if ( (int)RtlUIntAdd(v477, 8, &v797) < 0 )
    goto LABEL_1015;
  v865 = (int)v797;
  if ( (int)RtlUIntAdd(v478, (int)v797, &v776) < 0 )
    goto LABEL_1015;
  v479 = (size_t)v8;
  v846 = v8;
  v780 = (size_t)v8;
  v480 = (unsigned int)v8;
  v792 = v8;
  v481 = (int)v8;
  LODWORD(v797) = (_DWORD)v8;
  v482 = v8;
  v805 = v8;
  v795 = (unsigned int)v8;
  v819 = v8;
  v815 = v8;
  v803 = (unsigned int)v8;
  v876 = __rdtsc();
  v802 = 8;
  v483 = RtlUIntAdd(8u, SDWORD1(v791), &v802);
  if ( v483 >= 0 )
  {
    v484 = (v802 + 7) & 0xFFFFFFF8;
    if ( v484 >= v802 )
    {
      v802 = (v802 + 7) & 0xFFFFFFF8;
      v485 = v484;
      v486 = GetProcessHeap();
      v487 = (char *)HeapAlloc(v486, 8u, v485);
      v8 = 0LL;
      v488 = v487;
      if ( v487 )
      {
        n = v487;
        *(_DWORD *)v487 = v791;
        v483 = RtlULongLongAdd((unsigned __int64)v487, 4LL, &n);
        if ( v483 >= 0 )
        {
          v490 = n;
          *(_DWORD *)n = DWORD1(v791);
          v483 = RtlULongLongAdd((unsigned __int64)v490, v489, &n);
          if ( v483 >= 0 )
          {
            *(_QWORD *)&v488[v802 - 8] = v876;
            memcpy_0(n, *((const void **)&v791 + 1), DWORD1(v791));
            v480 = v802;
            v8 = 0LL;
            v780 = (size_t)v488;
            v488 = 0LL;
          }
        }
        if ( v488 )
        {
          v491 = GetProcessHeap();
          HeapFree(v491, 0, v488);
          v8 = 0LL;
        }
        v479 = v780;
      }
      else
      {
        v483 = -1073741801;
        v479 = (size_t)v482;
      }
    }
    else
    {
      v483 = -1073741675;
    }
  }
  v492 = v483 | 0x10000000;
  if ( v492 < 0 )
    goto LABEL_969;
  v902 = (__int64 *)v8;
  v493 = v8;
  v903 = (__int64)v8;
  v904 = v8;
  v905 = (__int64)v8;
  v861 = v8;
  v901 = (SIZE_T)v8;
  pcchLength = (size_t)v8;
  if ( v479 )
  {
    v495 = v480;
    v807 = v480;
    if ( v480
      && (v798 = v480 + 8LL, v496 = DirectUI::HAlloc((DirectUI *)v798), v8 = 0LL, n = v496, (v497 = v496) != 0LL) )
    {
      v498 = 0;
      for ( k = 0LL; k < v480; ++k )
        v498 ^= *(_BYTE *)(k + v479);
      v500 = (unsigned __int8 *)v479;
      v501 = -1;
      v790 = 0;
      v785 = -1;
      LODWORD(dwBytes) = 0;
      v502 = v496;
      v503 = 0;
      v504 = 0;
      v505 = v480 & 7;
      if ( (v480 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v506 = 0;
        v507 = 0;
        v508 = 56;
        do
        {
          v509 = *v500;
          if ( v507 >= 4 )
            v504 |= v509 << v508;
          else
            v506 |= v509 << (v508 - 32);
          ++v500;
          ++v507;
          v508 -= 8;
        }
        while ( v507 < v505 );
        LODWORD(dwBytes) = v506;
        v503 = v506 ^ 0xB17A307A;
        v510 = v504 ^ 0x42F6B18D;
        v790 = v506 ^ 0xB17A307A;
        v511 = 0;
        v785 = v504 ^ 0x42F6B18D;
        if ( (v495 & 7) != 0 )
        {
          do
          {
            if ( v511 >= 4 )
            {
              v510 = __ROL4__(v510, 8);
              *v502 = v510;
            }
            else
            {
              v503 = __ROL4__(v503, 8);
              *v502 = v503;
            }
            ++v502;
            ++v511;
          }
          while ( v511 < v505 );
          v503 = v790;
          v510 = v785;
        }
        v512 = v505 - 4;
        if ( v505 - 4 <= 0 )
        {
          v785 = 0;
          v501 = 0;
          if ( v512 < 0 )
          {
            v503 = v503 >> (-8 * v512) << (-8 * v512);
            v790 = v503;
          }
        }
        else
        {
          v501 = v510 >> (8 * (4 - v512)) << (8 * (4 - v512));
          v785 = v501;
        }
      }
      v513 = v495 >> 3;
      if ( v495 >> 3 )
      {
        v514 = dwBytes;
        v515 = v502 + 7;
        v516 = v500 + 2;
        do
        {
          v517 = *(v516 - 1) | (*(v516 - 2) << 8);
          v518 = v516[2] << 8;
          v519 = *v516;
          v516 += 8;
          v520 = *(v516 - 7) | ((v519 | (v517 << 8)) << 8);
          v521 = *(v516 - 3) | ((*(v516 - 4) | ((*(v516 - 5) | v518) << 8)) << 8);
          v522 = v521 ^ v501;
          v523 = v503 ^ v520 ^ (v522 - 19032) ^ 0xC81ECB17;
          v524 = (__ROR4__(v523, 7) + 45493 * __ROR4__(v503 ^ v520 ^ (v522 - 19032), 15)) ^ v522;
          v525 = (51991 * __ROR4__(v524 - 1313519016, 9) - __ROR4__(v524, 10)) ^ v523;
          v526 = (__ROL4__(v525, 5) + 51230 * __ROL4__(v525 ^ 0xCB17, 4)) ^ v524;
          v527 = (-937506025 - (v526 ^ 0xB1B54A58)) ^ v525;
          v528 = (45493 * (v527 - 19032) - (v527 >> 6)) ^ v526;
          v529 = (19032 * (__ROR4__(v528, 15) ^ 0xCB17)) ^ v527;
          v530 = (51991 * (__ROR4__(~v529, 3) + 51230)) ^ v528;
          v531 = (v530 + 937486993) ^ v529;
          v532 = (45493 * (v531 ^ 0xC81E)) ^ __ROR4__(v531, 10) ^ v530;
          v533 = __ROR4__(v532, 3) ^ (51991 * __ROL4__(v532 ^ 0x4A58, 6)) ^ v531;
          v534 = (19032 * (__ROR4__(v533, 15) - 51230)) ^ v532;
          v535 = (v534 >> 15) ^ (19032 * __ROL4__(v534 - 51991, 3)) ^ (v534 >> 1) ^ (19032 * (v534 ^ 0xC81E)) ^ v533;
          v536 = (45493 * (v535 - 51991) - (v535 >> 13)) ^ v534;
          v537 = __ROR4__(v536, 11) ^ (51991 * __ROR4__(-1313519016 - v536, 9)) ^ v535;
          v538 = (v537 + 1313467786) ^ v536;
          v539 = (19032 * (v538 ^ 0xB1B5) - __ROR4__(v538, 7)) ^ v537;
          v540 = (45493 * __ROL4__(v539 ^ 0xC81E, 4) - __ROR4__(v539, 16)) ^ v538;
          v541 = (__ROR4__(v540, 4) + 51991 * __ROR4__(-1313519016 - v540, 10)) ^ v539;
          v542 = __ROR4__(v541, 9) ^ (51230 * __ROR4__(v541 + 1313519016, 4)) ^ v540;
          v543 = (19032 * __ROL4__(v542 ^ 0xC81ECB17, 8) - __ROL4__(v542, 2)) ^ v541;
          v544 = (45493 * __ROR4__(-937506025 - v543, 11) - __ROR4__(v543, 12)) ^ v542;
          v545 = (v544 >> 8) ^ (51991 * (v544 ^ 0xB1B5)) ^ v543;
          v790 = v514 ^ v545;
          v514 = v520;
          v785 = v504 ^ v545 ^ v544 ^ 0x79AB814F;
          v504 = v521;
          *(v515 - 4) = v790;
          v790 = __ROR4__(v790, 8);
          *v515 = v785;
          v515 += 8;
          v785 = __ROR4__(v785, 8);
          *(v515 - 13) = v790;
          v790 = __ROR4__(v790, 8);
          *(v515 - 9) = v785;
          v785 = __ROR4__(v785, 8);
          *(v515 - 14) = v790;
          v790 = __ROR4__(v790, 8);
          *(v515 - 10) = v785;
          v785 = __ROR4__(v785, 8);
          *(v515 - 15) = v790;
          *(v515 - 11) = v785;
          v503 = __ROR4__(v790, 8);
          v501 = __ROR4__(v785, 8);
          v790 = v503;
          v785 = v501;
          --v513;
        }
        while ( v513 );
        v493 = (_QWORD *)pcchLength;
        v495 = v807;
        v497 = (char *)n;
      }
      *(_QWORD *)&v497[v495] = v498;
      v546 = v798;
      v901 = v798;
      v861 = v497;
      v902 = &qword_18077FD30;
      v903 = 8LL;
      v905 = 160LL;
      v904 = (unsigned int *)xmmword_18077FBE0;
      v547 = GetProcessHeap();
      v548 = HeapAlloc(v547, 8u, 0x30uLL);
      v8 = 0LL;
      v549 = v548;
      if ( v548 )
      {
        *v548 = v546;
        v550 = GetProcessHeap();
        v551 = HeapAlloc(v550, 8u, v546);
        v8 = 0LL;
        if ( !v551 )
          goto LABEL_723;
        *((_QWORD *)v549 + 1) = v551;
        memcpy_0(v551, v497, v546);
        v549[4] = 160;
        v552 = GetProcessHeap();
        v553 = HeapAlloc(v552, 8u, 0xA0uLL);
        v8 = 0LL;
        if ( !v553 )
          goto LABEL_723;
        *((_QWORD *)v549 + 3) = v553;
        *v553 = xmmword_18077FBE0[0];
        v553[1] = xmmword_18077FBE0[1];
        v553[2] = xmmword_18077FBE0[2];
        v553[3] = xmmword_18077FBE0[3];
        v553[4] = xmmword_18077FBE0[4];
        v553[5] = xmmword_18077FBE0[5];
        v553[6] = xmmword_18077FBE0[6];
        v553[7] = xmmword_18077FBE0[7];
        v553[8] = xmmword_18077FBE0[8];
        v553[9] = xmmword_18077FBE0[9];
        v549[8] = 8;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, 8uLL);
        v8 = 0LL;
        if ( v555 )
        {
          *((_QWORD *)v549 + 5) = v555;
          v493 = v549;
          *v555 = qword_18077FD30;
          v494 = 0;
          v549 = 0LL;
        }
        else
        {
LABEL_723:
          v494 = -1073741801;
        }
        if ( v549 )
        {
          v556 = (void *)*((_QWORD *)v549 + 1);
          if ( v556 )
          {
            v557 = GetProcessHeap();
            HeapFree(v557, 0, v556);
            *((_QWORD *)v549 + 1) = 0LL;
          }
          v558 = (void *)*((_QWORD *)v549 + 3);
          if ( v558 )
          {
            v559 = GetProcessHeap();
            HeapFree(v559, 0, v558);
            *((_QWORD *)v549 + 3) = 0LL;
          }
          v560 = (void *)*((_QWORD *)v549 + 5);
          if ( v560 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, v560);
            *((_QWORD *)v549 + 5) = 0LL;
          }
          v562 = GetProcessHeap();
          HeapFree(v562, 0, v549);
          v8 = 0LL;
        }
      }
      else
      {
        v494 = -1073741801;
      }
      v481 = (int)v797;
      if ( v494 >= 0 )
      {
        v846 = v493;
        v493 = 0LL;
      }
    }
    else
    {
      v494 = -1073741823;
    }
    v563 = v861;
    if ( v861 )
    {
      v564 = GetProcessHeap();
      HeapFree(v564, 0, v563);
      v8 = 0LL;
      v861 = 0LL;
    }
    if ( v493 )
    {
      v565 = (void *)v493[1];
      if ( v565 )
      {
        v566 = GetProcessHeap();
        HeapFree(v566, 0, v565);
        v493[1] = 0LL;
      }
      v567 = (void *)v493[3];
      if ( v567 )
      {
        v568 = GetProcessHeap();
        HeapFree(v568, 0, v567);
        v493[3] = 0LL;
      }
      v569 = (void *)v493[5];
      if ( v569 )
      {
        v570 = GetProcessHeap();
        HeapFree(v570, 0, v569);
        v493[5] = 0LL;
      }
      v571 = GetProcessHeap();
      HeapFree(v571, 0, v493);
      v8 = 0LL;
    }
    v482 = (unsigned int *)v805;
  }
  else
  {
    v494 = -1073741811;
  }
  v492 = v494 | 0x10000000;
  if ( v492 < 0 )
    goto LABEL_969;
  v572 = (const void **)v846;
  LODWORD(dwBytes) = 4;
  v573 = RtlUIntAdd(4u, *(_DWORD *)v846, &dwBytes);
  if ( v573 < 0
    || (v573 = RtlUIntAdd(dwBytes, 4, &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 4), &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, 4, &dwBytes), v573 < 0) )
  {
    v574 = v824;
  }
  else
  {
    v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 8), &dwBytes);
    v574 = v824;
    if ( v573 >= 0 )
      v574 = dwBytes;
    v824 = v574;
  }
  if ( v573 >= 0 )
  {
    v575 = v574;
    v576 = GetProcessHeap();
    v577 = HeapAlloc(v576, 8u, v575);
    v8 = 0LL;
    v578 = v577;
    if ( v577 )
    {
      n = v577;
      *v577 = *(_DWORD *)v572;
      v573 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &n);
      if ( v573 >= 0 )
      {
        memcpy_0(n, v572[1], *(unsigned int *)v572);
        v579 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v572, &n);
        v8 = 0LL;
        v573 = v579;
        if ( v579 >= 0 )
        {
          v580 = n;
          *(_DWORD *)n = *((_DWORD *)v572 + 4);
          v573 = RtlULongLongAdd((unsigned __int64)v580, 4LL, &n);
          if ( v573 >= 0 )
          {
            memcpy_0(n, v572[3], *((unsigned int *)v572 + 4));
            v581 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v572 + 4), &n);
            v8 = 0LL;
            v573 = v581;
            if ( v581 >= 0 )
            {
              v582 = n;
              *(_DWORD *)n = *((_DWORD *)v572 + 8);
              v573 = RtlULongLongAdd((unsigned __int64)v582, 4LL, &n);
              if ( v573 >= 0 )
              {
                memcpy_0(n, v572[5], *((unsigned int *)v572 + 8));
                v583 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v572 + 8), &n);
                v8 = 0LL;
                v573 = v583;
                if ( v583 >= 0 )
                {
                  v481 = v824;
                  v792 = v578;
                  v578 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v578 )
      {
        v584 = GetProcessHeap();
        HeapFree(v584, 0, v578);
        v8 = 0LL;
      }
    }
    else
    {
      v573 = -1073741801;
    }
  }
  v492 = v573 | 0x10000000;
  if ( v492 < 0 )
    goto LABEL_969;
  v585 = (int)v8;
  v906 = v8;
  v867 = (int)v8;
  v866 = (int)v8;
  v907 = v8;
  v825 = 8;
  v586 = RtlUIntAdd(8u, v776, &v825);
  v492 = v586 | 0x10000000;
  if ( v586 >= 0 )
  {
    v588 = (v825 + 7) & 0xFFFFFFF8;
    if ( v588 >= v825 )
    {
      v837 = (v825 + 7) & 0xFFFFFFF8;
      v589 = RtlUIntAdd(v588, v587, &v837);
      v590 = v838;
      v492 = v589;
      if ( v589 >= 0 )
        v590 = v837;
      v838 = v590;
    }
    else
    {
      v492 = -1073741675;
    }
    if ( v492 < 0 )
      goto LABEL_969;
    if ( *((unsigned int **)&v791 + 1) == v8 || (unsigned int)v791 <= 1 )
    {
      v492 = -1073741811;
    }
    else
    {
      v591 = (unsigned int *)*((_QWORD *)&v791 + 1);
      n = (void *)*((_QWORD *)&v791 + 1);
      do
      {
        v592 = *v591;
        v492 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &n);
        if ( v492 < 0 )
          goto LABEL_789;
        v492 = RtlULongLongAdd((unsigned __int64)n, v592, &n);
        if ( v492 < 0 )
          goto LABEL_789;
        v591 = (unsigned int *)n;
      }
      while ( v593 == -1 );
      v492 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      if ( v492 < 0 )
      {
LABEL_789:
        v8 = 0LL;
        goto LABEL_790;
      }
      v595 = (unsigned int *)n;
      v866 = v594;
      if ( !v594 )
        v595 = 0LL;
      v8 = 0LL;
      v906 = v595;
LABEL_790:
      if ( v492 >= 0 )
      {
        if ( (unsigned int)v791 <= 2 )
        {
          v492 = -1073741811;
          goto LABEL_793;
        }
        v600 = (unsigned int *)*((_QWORD *)&v791 + 1);
        n = (void *)*((_QWORD *)&v791 + 1);
        do
        {
          v601 = *v600;
          v492 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &n);
          if ( v492 < 0 )
            goto LABEL_804;
          v492 = RtlULongLongAdd((unsigned __int64)n, v601, &n);
          if ( v492 < 0 )
            goto LABEL_804;
          v600 = (unsigned int *)n;
        }
        while ( (unsigned int)(v603 + 1) < 2 );
        v492 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
        if ( v492 < 0 )
        {
LABEL_804:
          v8 = 0LL;
          goto LABEL_805;
        }
        v605 = (unsigned int *)n;
        v275 = v604 == 0;
        v585 = v604;
        v8 = 0LL;
        if ( v275 )
          v605 = 0LL;
        v867 = v585;
        v907 = v605;
LABEL_805:
        if ( v492 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v492 = RtlUIntAdd(4u, v602, &dwBytes);
          if ( v492 < 0
            || (v492 = RtlUIntAdd(dwBytes, 4, &dwBytes), v492 < 0)
            || (v492 = RtlUIntAdd(dwBytes, v606, &dwBytes), v492 < 0)
            || (v492 = RtlUIntAdd(dwBytes, 4, &dwBytes), v492 < 0) )
          {
            v607 = v839;
          }
          else
          {
            v492 = RtlUIntAdd(dwBytes, v585, &dwBytes);
            v607 = v839;
            if ( v492 >= 0 )
              v607 = dwBytes;
            v839 = v607;
          }
          if ( v492 >= 0 )
          {
            if ( v607 <= 0x400000 )
            {
              v795 = v607;
              goto LABEL_793;
            }
            v492 = -2147418113;
          }
        }
        goto LABEL_969;
      }
    }
  }
LABEL_793:
  if ( v492 >= 0 )
  {
    v596 = v795;
    v597 = (int)v8;
    v598 = GetProcessHeap();
    v599 = (unsigned int *)HeapAlloc(v598, 8u, v596);
    v8 = 0LL;
    if ( v599 )
    {
      v482 = v599;
      v805 = v599;
    }
    else
    {
      v597 = -1073741801;
    }
    v492 = v597 | 0x10000000;
    if ( v492 >= 0 )
    {
      if ( !v792 || !v482 )
      {
        v492 = -2147024809;
        goto LABEL_969;
      }
      v917[0] = v792;
      v919 = v795;
      v918 = v481;
      v917[1] = v482;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v610 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v611 = ((__int64 (__fastcall *)(__int64, _QWORD *))v610)(134LL, v917);
        v609 = v795;
        v492 = v611 | 0x10000000;
        if ( v611 >= 0 )
          v609 = v919;
        v795 = v609;
      }
      else
      {
        v608 = GetLastError();
        v492 = v608;
        if ( v608 > 0 )
          v492 = (unsigned __int16)v608 | 0x80070000;
        if ( v492 >= 0 )
          v492 = -2147467259;
        v609 = v795;
      }
      v8 = 0LL;
      if ( v492 == -805306333 )
      {
        v492 = -2147024774;
        goto LABEL_969;
      }
      if ( v492 >= 0 )
      {
        v612 = 0LL;
        if ( v609 < 4 )
          goto LABEL_837;
        v614 = *v482;
        v615 = v482 + 1;
        if ( v482 + 1 < v482 )
          goto LABEL_892;
        if ( v609 - 4 >= (unsigned int)v614 )
        {
          v616 = (unsigned int *)((char *)v615 + v614);
          pcchLength = (size_t)v615 + v614;
          if ( (unsigned int *)((char *)v615 + v614) < v615 || (unsigned int)(v614 + 4) < 4 )
            goto LABEL_892;
          if ( v609 - ((_DWORD)v614 + 4) >= 4 )
          {
            v617 = *v616;
            v618 = v616 + 1;
            if ( v616 + 1 < v616 )
              goto LABEL_892;
            v619 = v614 + 8;
            if ( (int)v614 + 8 < (unsigned int)(v614 + 4) )
              goto LABEL_892;
            if ( v609 - v619 >= (unsigned int)v617 )
            {
              v620 = (unsigned int *)((char *)v618 + v617);
              if ( (unsigned int *)((char *)v618 + v617) >= v618 )
              {
                v621 = v617 + v619;
                if ( (unsigned int)v617 + v619 >= v619 )
                {
                  if ( v609 - v621 < 4 )
                    goto LABEL_849;
                  v622 = *v620;
                  n = v620 + 1;
                  if ( v620 + 1 >= v620 )
                  {
                    v623 = v621 + 4;
                    if ( v621 + 4 >= v621 )
                    {
                      if ( v609 - v623 < (unsigned int)v622 )
                        goto LABEL_849;
                      if ( (unsigned int)v622 + v623 >= v623 )
                      {
                        if ( v609 == (_DWORD)v622 + v623 && (unsigned int)(v614 + v622 + v617) + 12LL == v609 )
                        {
                          v624 = GetProcessHeap();
                          v625 = HeapAlloc(v624, 8u, 0x30uLL);
                          v8 = 0LL;
                          v626 = v625;
                          if ( !v625 )
                          {
                            v613 = -1073741801;
                            goto LABEL_881;
                          }
                          v613 = 0;
                          if ( v805 == (LPVOID)-4LL )
                          {
                            *(_DWORD *)v625 = 0;
                            v625[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v625 = v614;
                            v627 = GetProcessHeap();
                            v628 = HeapAlloc(v627, 8u, v614);
                            v8 = 0LL;
                            if ( !v628 )
                              goto LABEL_861;
                            v626[1] = v628;
                            memcpy_0(v628, (char *)v805 + 4, v614);
                            v8 = 0LL;
                          }
                          v629 = (const void *)(pcchLength + 4);
                          if ( pcchLength == -4LL )
                          {
                            *((_DWORD *)v626 + 4) = 0;
                            v626[3] = 0LL;
LABEL_868:
                            v632 = n;
                            if ( n )
                            {
                              *((_DWORD *)v626 + 8) = v622;
                              v633 = GetProcessHeap();
                              v634 = HeapAlloc(v633, 8u, v622);
                              v8 = 0LL;
                              if ( !v634 )
                                goto LABEL_861;
                              v626[5] = v634;
                              v613 = 0;
                              memcpy_0(v634, v632, v622);
                              v8 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v626 + 8) = 0;
                              v626[5] = 0LL;
                            }
                            v612 = v626;
                            v626 = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v626 + 4) = v617;
                            v630 = GetProcessHeap();
                            v631 = HeapAlloc(v630, 8u, v617);
                            v8 = 0LL;
                            if ( v631 )
                            {
                              v626[3] = v631;
                              v613 = 0;
                              memcpy_0(v631, v629, v617);
                              v8 = 0LL;
                              goto LABEL_868;
                            }
LABEL_861:
                            v613 = -1073741801;
                          }
                          if ( v626 )
                          {
                            v635 = (void *)v626[1];
                            if ( v635 )
                            {
                              v636 = GetProcessHeap();
                              HeapFree(v636, 0, v635);
                              v626[1] = 0LL;
                            }
                            v637 = (void *)v626[3];
                            if ( v637 )
                            {
                              v638 = GetProcessHeap();
                              HeapFree(v638, 0, v637);
                              v626[3] = 0LL;
                            }
                            v639 = (void *)v626[5];
                            if ( v639 )
                            {
                              v640 = GetProcessHeap();
                              HeapFree(v640, 0, v639);
                              v626[5] = 0LL;
                            }
                            v641 = GetProcessHeap();
                            HeapFree(v641, 0, v626);
                            v8 = 0LL;
                          }
LABEL_881:
                          if ( v613 >= 0 )
                          {
                            v819 = v612;
                            v612 = 0LL;
                          }
                          if ( v612 )
                          {
                            v642 = (void *)v612[1];
                            if ( v642 )
                            {
                              v643 = GetProcessHeap();
                              HeapFree(v643, 0, v642);
                              v612[1] = 0LL;
                            }
                            v644 = (void *)v612[3];
                            if ( v644 )
                            {
                              v645 = GetProcessHeap();
                              HeapFree(v645, 0, v644);
                              v612[3] = 0LL;
                            }
                            v646 = (void *)v612[5];
                            if ( v646 )
                            {
                              v647 = GetProcessHeap();
                              HeapFree(v647, 0, v646);
                              v612[5] = 0LL;
                            }
                            v648 = GetProcessHeap();
                            HeapFree(v648, 0, v612);
LABEL_850:
                            v8 = 0LL;
                          }
LABEL_893:
                          v492 = v613 | 0x10000000;
                          if ( v492 < 0 )
                            goto LABEL_969;
                          v649 = 0LL;
                          v827 = 0LL;
                          v650 = 0;
                          v877 = 0LL;
                          LODWORD(v776) = 0;
                          if ( !v819
                            || (v651 = (unsigned __int8 *)*((_QWORD *)v819 + 1), (n = v651) == 0LL)
                            || !*(_DWORD *)v819 )
                          {
                            v650 = -1073741811;
                            goto LABEL_934;
                          }
                          v652 = *(unsigned int *)v819;
                          LODWORD(v797) = 0;
                          if ( v652 )
                          {
                            v653 = v652 - 8;
                            pcchLength = v653;
                            v654 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v653);
                            v8 = 0LL;
                            v807 = (unsigned __int64)v654;
                            v656 = v654;
                            if ( v654 )
                            {
                              LOBYTE(v655) = 0;
                              v788 = 0;
                              v657 = v651;
                              v658 = v654;
                              v659 = v653 & 7;
                              if ( (v653 & 7) != 0 )
                              {
                                v783 = -1;
                                v660 = 0;
                                v787 = 0;
                                v661 = 0;
                                v810 = 0;
                                v662 = 0;
                                v663 = 56;
                                do
                                {
                                  v664 = *v657;
                                  if ( v662 >= 4 )
                                    v660 |= v664 << v663;
                                  else
                                    v661 |= v664 << (v663 - 32);
                                  ++v657;
                                  ++v662;
                                  v663 -= 8;
                                }
                                while ( v662 < v659 );
                                v810 = v660;
                                v665 = v660 ^ 0x699A899C;
                                v666 = v661 ^ 0x92F65A5;
                                v783 = v665;
                                v787 = v661 ^ 0x92F65A5;
                                v667 = 0;
                                if ( (v653 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v667 >= 4 )
                                    {
                                      v665 = __ROL4__(v665, 8);
                                      *(_BYTE *)v658 = v665;
                                    }
                                    else
                                    {
                                      v666 = __ROL4__(v666, 8);
                                      *(_BYTE *)v658 = v666;
                                    }
                                    v658 = (DirectUI *)((char *)v658 + 1);
                                    ++v667;
                                  }
                                  while ( v667 < v659 );
                                  v666 = v787;
                                  v665 = v783;
                                }
                                v668 = v659 - 4;
                                if ( v659 - 4 <= 0 )
                                {
                                  v783 = 0;
                                  v669 = 0;
                                  if ( v668 < 0 )
                                  {
                                    v666 = v666 >> (-8 * v668) << (-8 * v668);
                                    v787 = v666;
                                  }
                                }
                                else
                                {
                                  v669 = v665 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                  v783 = v669;
                                }
                              }
                              else
                              {
                                v661 = 0;
                                v783 = 0;
                                v669 = 0;
                                v787 = 0;
                                v666 = 0;
                              }
                              v670 = v653 >> 3;
                              if ( v653 >> 3 )
                              {
                                v671 = v810;
                                v672 = (char *)v658 + 7;
                                v673 = v657 + 2;
                                v674 = v670;
                                do
                                {
                                  v675 = *(v673 - 1) | (*(v673 - 2) << 8);
                                  v676 = v673[2] << 8;
                                  v677 = *v673;
                                  v673 += 8;
                                  v678 = *(v673 - 7) | ((v677 | (v675 << 8)) << 8);
                                  v679 = v678 ^ v666;
                                  v680 = *(v673 - 3) | ((*(v673 - 4) | ((*(v673 - 5) | v676) << 8)) << 8);
                                  v681 = v679 ^ v680 ^ v669 ^ 0xAC987321;
                                  v682 = (__ROL4__(v681, 10) + 4991 * __ROL4__(v681 + 1419157410, 5)) ^ v679;
                                  v683 = (43881 * __ROR4__(v682 + 133239679, 9) - __ROL4__(v682, 2)) ^ v681;
                                  v684 = (24670 * (v683 - 4991) - (v683 >> 13)) ^ v682;
                                  v685 = (2033 * __ROL4__(v684 ^ 0xAB69, 6) - __ROL4__(v684, 2)) ^ v683;
                                  v686 = (133239679 - (v685 ^ 0xAB69605E)) ^ v684;
                                  v687 = (43881 * (v686 ^ 0x137F)) ^ __ROR4__(v686, 6) ^ v685;
                                  v688 = (__ROL4__(v687, 2) + 24670 * __ROR4__(v687 + 133239679, 15)) ^ v686;
                                  v689 = (2033 * __ROR4__(v688 + 1419157410, 14) - __ROL4__(v688, 8)) ^ v687;
                                  v690 = __ROR4__(v689, 10) ^ (4991 * __ROR4__(v689 ^ 0xAB69605E, 12)) ^ v688;
                                  v691 = (v690 >> 10) ^ (43881 * (v690 ^ 0x7F1)) ^ v689;
                                  v692 = (2033 * (__ROR4__(~v691, 5) + 24670)) ^ v690;
                                  v693 = v691 ^ (v692 - 2033) ^ 0xAB69605E;
                                  v694 = ((v693 >> 2) + 4991 * __ROL4__(v691 ^ (v692 - 2033) ^ 0xAB6967AF, 2)) ^ v692;
                                  v695 = (__ROL4__(v694, 7) + 43881 * __ROR4__(v694 - 133239679, 6)) ^ v693;
                                  v696 = (24670 * (v695 ^ 0x137F) + __ROR4__(v695, 9)) ^ v694;
                                  v697 = (__ROL4__(v696, 7) + 2033 * __ROL4__(v696 ^ 0xAB69, 5)) ^ v695;
                                  v698 = v696 ^ v697 ^ 0xAC987321;
                                  v699 = (4991 * (__ROR4__(v698, 3) - 43881)) ^ v697;
                                  v700 = (24670 * __ROR4__(v699 - 133239679, 1) - __ROR4__(v699, 6)) ^ v698;
                                  v701 = (__ROL4__(v700, 14) + 2033 * __ROL4__(v700 - 1419157410, 3)) ^ v699;
                                  v702 = (4991 * __ROL4__(v701 - 1419157410, 15) - __ROR4__(v701, 14)) ^ v700;
                                  v703 = (v702 >> 3) ^ (43881 * (v702 ^ 0x605E)) ^ v701;
                                  v783 = v671 ^ v703;
                                  v671 = v680;
                                  v704 = v661 ^ __ROL4__(v703, 2) ^ (24670 * __ROL4__(v703 ^ 0x7F1137F, 4));
                                  v661 = v678;
                                  v787 = v704 ^ v702;
                                  *(v672 - 4) = v704 ^ v702;
                                  v787 = __ROR4__(v787, 8);
                                  *v672 = v783;
                                  v672 += 8;
                                  v783 = __ROR4__(v783, 8);
                                  *(v672 - 13) = v787;
                                  v787 = __ROR4__(v787, 8);
                                  *(v672 - 9) = v783;
                                  v783 = __ROR4__(v783, 8);
                                  *(v672 - 14) = v787;
                                  v787 = __ROR4__(v787, 8);
                                  *(v672 - 10) = v783;
                                  v783 = __ROR4__(v783, 8);
                                  *(v672 - 15) = v787;
                                  *(v672 - 11) = v783;
                                  v666 = __ROR4__(v787, 8);
                                  v669 = __ROR4__(v783, 8);
                                  v787 = v666;
                                  v783 = v669;
                                  --v674;
                                }
                                while ( v674 );
                                v655 = v788;
                                v650 = v776;
                                v653 = pcchLength;
                                v656 = (DirectUI *)v807;
                              }
                              v8 = 0LL;
                              for ( m = 0LL; m < v653; ++m )
                                LOBYTE(v655) = *((_BYTE *)v656 + m) ^ v655;
                              if ( (unsigned __int8)v655 == *(_QWORD *)((char *)n + v653) )
                              {
                                v706 = (int)v797;
                                v649 = v656;
                                v827 = v656;
                                v656 = 0LL;
                                v877 = v653;
                              }
                              else
                              {
                                v649 = v827;
                                v706 = -1073425151;
                              }
                              if ( v656 )
                              {
                                DirectUI::HFree(v656, (void *)v655);
                                v649 = v827;
                                v8 = 0LL;
                              }
                              if ( v706 >= 0 )
                              {
                                v815 = v649;
                                v649 = 0LL;
                                v827 = 0LL;
                                v803 = v877;
LABEL_932:
                                if ( v649 )
                                {
                                  v707 = GetProcessHeap();
                                  HeapFree(v707, 0, v649);
                                  v8 = 0LL;
                                  v827 = 0LL;
                                }
LABEL_934:
                                v492 = v650 | 0x10000000;
                                if ( v492 < 0 )
                                  goto LABEL_969;
                                LODWORD(dwBytes) = 0;
                                n = v815;
                                if ( v803 < 4 )
                                  goto LABEL_967;
                                LODWORD(v797) = *(_DWORD *)v815;
                                v709 = RtlULongLongAdd((unsigned __int64)v815, 4LL, &n);
                                if ( v709 >= 0 )
                                {
                                  v709 = RtlUIntAdd(0, v708, &dwBytes);
                                  if ( v709 >= 0 )
                                  {
                                    if ( v803 - (unsigned int)dwBytes < v711 )
                                      goto LABEL_967;
                                    v712 = *(unsigned int *)n;
                                    v709 = RtlULongLongAdd((unsigned __int64)n, v710, &n);
                                    if ( v709 >= 0 )
                                    {
                                      v709 = RtlUIntAdd(dwBytes, v713, &dwBytes);
                                      if ( v709 >= 0 )
                                      {
                                        if ( v803 - (unsigned int)dwBytes < (unsigned int)v712 )
                                          goto LABEL_967;
                                        v709 = RtlUIntAdd(dwBytes, v712, &dwBytes);
                                        if ( v709 >= 0 )
                                        {
                                          v716 = n;
                                          if ( (unsigned __int64)v803 + v714 < (unsigned __int64)n + v712
                                            || v714 + v803 - (_QWORD)n - v712 >= 8 )
                                          {
                                            goto LABEL_967;
                                          }
                                          v717 = v715;
                                          v709 = (int)v715;
                                          v718 = (unsigned int)v715;
                                          if ( !n )
                                            goto LABEL_957;
                                          v709 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v712, &v798);
                                          if ( v709 < 0 )
                                            goto LABEL_965;
                                          v720 = v798;
                                          if ( (unsigned __int64)v716 < v798 )
                                          {
                                            do
                                            {
                                              v709 = RtlULongLongAdd(v719, 4LL, &v798);
                                              if ( v709 < 0 )
                                                goto LABEL_968;
                                              if ( v798 > v722 )
                                                goto LABEL_960;
                                              v723 = RtlUIntAdd(4u, *v721, &v776);
                                              v709 = v723;
                                              if ( v723 >= 0 )
                                                v725 = v776;
                                              v868 = v725;
                                              if ( v723 < 0 )
                                                goto LABEL_968;
                                              v709 = RtlULongLongAdd(v724, v725, &pcchLength);
                                              if ( v709 < 0 )
                                                goto LABEL_968;
                                              v719 = pcchLength;
                                              if ( pcchLength > v720 )
                                                goto LABEL_960;
                                              ++v718;
                                            }
                                            while ( pcchLength < v720 );
                                          }
                                          if ( v719 == v720 )
                                          {
LABEL_957:
                                            if ( (_DWORD)v712 )
                                            {
                                              v726 = GetProcessHeap();
                                              v717 = HeapAlloc(v726, 8u, v712);
                                              if ( !v717 )
                                              {
                                                v709 = -1073741801;
                                                goto LABEL_965;
                                              }
                                              v709 = 0;
                                            }
                                            if ( v716 )
                                              memcpy_0(v717, v716, v712);
                                            *((_QWORD *)&v828 + 1) = v717;
                                            *(_QWORD *)&v828 = __PAIR64__(v712, v718);
LABEL_965:
                                            if ( v709 >= 0 && (_DWORD)v797 != (_DWORD)v828 )
LABEL_967:
                                              v709 = -1073741762;
                                          }
                                          else
                                          {
LABEL_960:
                                            v709 = -1073741811;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_968:
                                v492 = v709 | 0x10000000;
                                v8 = 0LL;
                                goto LABEL_969;
                              }
                            }
                            else
                            {
                              v649 = v827;
                            }
                          }
                          v650 = -1073741823;
                          goto LABEL_932;
                        }
LABEL_849:
                        v613 = -1073741762;
                        goto LABEL_850;
                      }
                    }
                  }
                }
              }
              v8 = 0LL;
LABEL_892:
              v613 = -1073741675;
              goto LABEL_893;
            }
          }
        }
LABEL_837:
        v613 = -1073741762;
        goto LABEL_893;
      }
    }
  }
LABEL_969:
  v727 = (void *)v780;
  if ( v780 )
  {
    v728 = GetProcessHeap();
    HeapFree(v728, 0, v727);
    v8 = 0LL;
  }
  v729 = v846;
  if ( v846 )
  {
    v730 = (void *)*((_QWORD *)v846 + 1);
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
    v8 = 0LL;
    v846 = 0LL;
  }
  v737 = v792;
  if ( v792 )
  {
    v738 = GetProcessHeap();
    HeapFree(v738, 0, v737);
    v8 = 0LL;
  }
  v739 = v805;
  if ( v805 )
  {
    v740 = GetProcessHeap();
    HeapFree(v740, 0, v739);
    v8 = 0LL;
  }
  v741 = v819;
  if ( v819 )
  {
    v742 = (void *)*((_QWORD *)v819 + 1);
    if ( v742 )
    {
      v743 = GetProcessHeap();
      HeapFree(v743, 0, v742);
      v741[1] = 0LL;
    }
    v744 = (void *)v741[3];
    if ( v744 )
    {
      v745 = GetProcessHeap();
      HeapFree(v745, 0, v744);
      v741[3] = 0LL;
    }
    v746 = (void *)v741[5];
    if ( v746 )
    {
      v747 = GetProcessHeap();
      HeapFree(v747, 0, v746);
      v741[5] = 0LL;
    }
    v748 = GetProcessHeap();
    HeapFree(v748, 0, v741);
    v8 = 0LL;
  }
  v749 = v815;
  if ( v815 )
  {
    v750 = GetProcessHeap();
    HeapFree(v750, 0, v749);
    v8 = 0LL;
  }
  if ( v492 >= 0 && (_DWORD)v828 && (v751 = (unsigned int *)*((_QWORD *)&v828 + 1)) != 0LL )
  {
    pcchLength = *((_QWORD *)&v828 + 1);
    if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v828 + 1), 4LL, &pcchLength) >= 0 )
    {
      v755 = (int *)pcchLength;
      v911 = v753;
      if ( !v753 )
        v755 = 0LL;
      v922 = v755;
      if ( v753 == (_DWORD)v754 )
      {
        v812 = *v755;
        v8 = 0LL;
        if ( v812 >= 0 && v752 > 1 )
        {
          for ( n = v751;
                (int)RtlULongLongAdd((unsigned __int64)v751, v754, &n) >= 0
             && (int)RtlULongLongAdd((unsigned __int64)n, *v751, &n) >= 0;
                v751 = (unsigned int *)n )
          {
            if ( v756 != -1 )
            {
              if ( (int)RtlULongLongAdd((unsigned __int64)n, v754, &n) >= 0 )
              {
                v758 = n;
                v910 = v757;
                if ( !v757 )
                  v758 = v8;
                v920 = v758;
                if ( v757 == 8 )
                  v921 = *v758;
              }
              goto LABEL_1012;
            }
          }
        }
        goto LABEL_1012;
      }
    }
    v82 = v777;
    v8 = 0LL;
    v83 = v779;
  }
  else
  {
LABEL_1012:
    v82 = v777;
    v83 = v779;
  }
LABEL_1016:
  *(_QWORD *)&v791 = 0LL;
  v759 = (void *)*((_QWORD *)&v791 + 1);
  if ( *((_QWORD *)&v791 + 1) )
  {
    v760 = GetProcessHeap();
    HeapFree(v760, 0, v759);
    v8 = 0LL;
    *((_QWORD *)&v791 + 1) = 0LL;
  }
  *(_QWORD *)&v828 = 0LL;
  v761 = (void *)*((_QWORD *)&v828 + 1);
  if ( *((_QWORD *)&v828 + 1) )
  {
    v762 = GetProcessHeap();
    HeapFree(v762, 0, v761);
    v8 = 0LL;
    *((_QWORD *)&v828 + 1) = 0LL;
  }
  if ( v82 )
  {
    v763 = GetProcessHeap();
    HeapFree(v763, 0, v82);
    v8 = 0LL;
  }
  if ( v83 )
  {
    v764 = GetProcessHeap();
    HeapFree(v764, 0, v83);
    v8 = 0LL;
  }
LABEL_1024:
  v765 = v841;
  v1 = v871;
  v900 = v840;
  v862 = (int *)v878;
  v807 = (unsigned __int64)v8;
LABEL_1027:
  mslib::TokenGroup::~TokenGroup((void **)&v807);
  if ( v3 >= 0 )
  {
    if ( v765 != 4 )
      goto LABEL_1037;
    v766 = v847;
    v842 = *v862;
  }
  else
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
        goto LABEL_1030;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1030;
      case -2147024774:
LABEL_1037:
        v766 = -1073418210;
        break;
      default:
LABEL_1030:
        v766 = v3;
        break;
    }
  }
  mslib::TokenGroup::~TokenGroup((void **)&v862);
  if ( v766 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x393,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v766);
  if ( !v842 )
    return 0LL;
  v809 = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v809) < 0 || v809 <= 0 )
    return 0LL;
  if ( (unsigned int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)v1 + 23) != -1 )
  {
LABEL_1055:
    v773 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v1 + 23) + 48LL))(*((_QWORD *)v1 + 23), 0LL);
    v774 = v773;
    if ( v773 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A7,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v773);
      return v774;
    }
    return 0LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v1, &v909);
  v768 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v909);
  if ( v768 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39D,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v768);
    goto LABEL_1053;
  }
  v769 = ppvOut;
  v835 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v835);
  v924 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v770 = (*(__int64 (__fastcall **)(void *, __int64, CTaskWindow **))(*(_QWORD *)v769 + 48LL))(v769, v924, &v835);
  v924 = 0LL;
  v768 = v770;
  if ( v770 >= 0 )
  {
    v770 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &v835,
             (__int64 *)v1 + 23);
    v768 = v770;
    if ( v770 < 0 )
    {
      v771 = 932LL;
      goto LABEL_1052;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v835);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_1055;
  }
  v771 = 930LL;
LABEL_1052:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v771,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v770);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v835);
LABEL_1053:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v768;
}
