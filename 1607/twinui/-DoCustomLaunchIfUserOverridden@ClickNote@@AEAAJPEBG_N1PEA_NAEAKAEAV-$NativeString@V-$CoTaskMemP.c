/*
 * XREFs of ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1804BAB60 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1804BB4D0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x18004501C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180045038 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180045050 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800477F0 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180047820 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800CD350 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800F2D34 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_1800F2D34.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     wcscmp_0 @ 0x1801D8F26 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1802C3860 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038A864 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ??B?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18038AC58 (--B-$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@Q.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1803A43C8 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1804BCFA4 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ.c)
 *     ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1804BD448 (-LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU-$IAsync.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18058DC8C (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     ?SendKeyboardKeyCombo@ClickNoteCommon@@SAJGGG@Z @ 0x1805B12D4 (-SendKeyboardKeyCombo@ClickNoteCommon@@SAJGGG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ClickNote::DoCustomLaunchIfUserOverridden(
        __int64 a1,
        wchar_t *a2,
        char a3,
        char a4,
        _BYTE *a5,
        unsigned int *a6,
        BYTE **a7)
{
  wchar_t *v8; // r13
  _BYTE *v9; // r14
  BYTE **v10; // r15
  int PolicyInt; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  HLOCAL v15; // rax
  int v16; // edi
  unsigned int *v17; // r14
  void *v18; // r13
  HANDLE ProcessHeap; // rax
  unsigned int *v20; // rax
  unsigned int *v21; // r15
  unsigned int *v22; // r10
  size_t v23; // rsi
  HANDLE v24; // rax
  void *v25; // rax
  void *v26; // r12
  unsigned int v27; // r14d
  int v28; // eax
  int v29; // r11d
  int v30; // eax
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  int v37; // eax
  int v38; // r11d
  int v39; // eax
  size_t v40; // rdx
  HRESULT v41; // eax
  int v42; // eax
  int v43; // r11d
  int v44; // eax
  int v45; // eax
  int v46; // r11d
  int v47; // eax
  int v48; // eax
  int v49; // r11d
  int v50; // eax
  unsigned int v51; // ebx
  HANDLE v52; // rax
  LPVOID v53; // rax
  size_t v54; // rdx
  _DWORD *v55; // r9
  int v56; // eax
  int *v57; // r9
  int v58; // eax
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  int v63; // eax
  int *v64; // r9
  int v65; // eax
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  unsigned int *v69; // r9
  int v70; // eax
  int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  HRESULT v77; // eax
  int v78; // r11d
  int v79; // eax
  int v80; // edx
  int v81; // r10d
  int *v82; // r9
  unsigned int v83; // ebx
  int v84; // eax
  unsigned __int64 v85; // r9
  unsigned int v86; // r10d
  _DWORD *v87; // r9
  __int64 v88; // r11
  int v89; // eax
  int v90; // edx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  int v96; // edx
  _DWORD *v97; // r9
  int v98; // eax
  int v99; // edx
  int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  int v104; // r11d
  int v105; // edx
  _DWORD *v106; // r9
  int v107; // eax
  unsigned int v108; // ecx
  int v109; // r10d
  int v110; // eax
  unsigned int v111; // r10d
  int v112; // r9d
  int v113; // eax
  int v114; // r9d
  int v115; // eax
  int v116; // r9d
  int v117; // eax
  int v118; // r9d
  int v119; // eax
  int v120; // r9d
  int v121; // eax
  unsigned __int8 *v122; // r13
  unsigned int v123; // r14d
  int v124; // r15d
  unsigned int *v125; // r12
  int v126; // edi
  unsigned int v127; // eax
  unsigned int v128; // ebx
  HANDLE v129; // rax
  char *v130; // rax
  char *v131; // rbx
  __int64 v132; // rdx
  size_t v133; // rcx
  HANDLE v134; // rax
  _QWORD *v135; // rsi
  int v136; // edi
  unsigned __int64 v137; // rdi
  _BYTE *v138; // rax
  char *v139; // r15
  unsigned __int8 v140; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v142; // r10
  _BYTE *v143; // r11
  unsigned int v144; // r8d
  int v145; // ebx
  int v146; // r12d
  int v147; // r13d
  int v148; // r9d
  int v149; // ebx
  char v150; // r8
  int v151; // eax
  unsigned int v152; // ebx
  int v153; // eax
  int v154; // eax
  unsigned __int64 v155; // r14
  _BYTE *v156; // rsi
  unsigned __int8 *v157; // r15
  int v158; // r11d
  int v159; // r10d
  int v160; // ebx
  unsigned int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  unsigned int v165; // r9d
  int v166; // ebx
  int v167; // r9d
  int v168; // ebx
  int v169; // r9d
  int v170; // ebx
  int v171; // r9d
  unsigned int v172; // ebx
  unsigned int v173; // r9d
  int v174; // ebx
  int v175; // r9d
  int v176; // ebx
  int v177; // r9d
  int v178; // ebx
  int v179; // r9d
  int v180; // ebx
  int v181; // r9d
  unsigned int v182; // ebx
  int v183; // r9d
  unsigned int v184; // edi
  HANDLE v185; // rax
  _DWORD *v186; // rax
  _DWORD *v187; // rbx
  HANDLE v188; // rax
  void *v189; // rax
  HANDLE v190; // rax
  _OWORD *v191; // rax
  HANDLE v192; // rax
  _QWORD *v193; // rax
  void *v194; // r14
  HANDLE v195; // rax
  void *v196; // r14
  HANDLE v197; // rax
  void *v198; // r14
  HANDLE v199; // rax
  HANDLE v200; // rax
  void *v201; // rbx
  HANDLE v202; // rax
  void *v203; // rbx
  HANDLE v204; // rax
  void *v205; // rbx
  HANDLE v206; // rax
  void *v207; // rbx
  HANDLE v208; // rax
  HANDLE v209; // rax
  const void **v210; // rsi
  int v211; // edi
  unsigned int v212; // eax
  unsigned int v213; // ebx
  HANDLE v214; // rax
  _DWORD *v215; // rax
  void *v216; // rbx
  SIZE_T v217; // rcx
  SIZE_T v218; // rcx
  HANDLE v219; // rax
  int v220; // ebx
  int v221; // eax
  int v222; // ecx
  unsigned int v223; // eax
  unsigned int v224; // r9d
  unsigned int *v225; // rcx
  unsigned int v226; // esi
  int v227; // r10d
  int v228; // r10d
  unsigned int *v229; // rax
  bool v230; // zf
  unsigned int *v231; // rcx
  unsigned int v232; // esi
  int v233; // r9d
  int v234; // r10d
  int v235; // r10d
  unsigned int *v236; // rax
  int v237; // r11d
  unsigned int v238; // eax
  int v239; // edi
  unsigned int v240; // ebx
  HANDLE v241; // rax
  unsigned int *v242; // rax
  signed int LastError; // eax
  unsigned int v244; // edx
  FARPROC ProcAddress; // rax
  int v246; // eax
  _QWORD *v247; // rsi
  int v248; // edi
  SIZE_T v249; // r15
  char *v250; // r13
  unsigned int *v251; // r8
  SIZE_T v252; // r12
  unsigned int *v253; // r9
  unsigned int v254; // r8d
  unsigned int *v255; // rcx
  unsigned int v256; // r9d
  SIZE_T v257; // r14
  unsigned int v258; // ecx
  HANDLE v259; // rax
  _QWORD *v260; // rax
  _QWORD *v261; // rbx
  HANDLE v262; // rax
  void *v263; // rax
  void *v264; // r15
  HANDLE v265; // rax
  void *v266; // rax
  void *v267; // r15
  HANDLE v268; // rax
  void *v269; // rax
  void *v270; // r14
  HANDLE v271; // rax
  void *v272; // r14
  HANDLE v273; // rax
  void *v274; // r14
  HANDLE v275; // rax
  HANDLE v276; // rax
  void *v277; // rbx
  HANDLE v278; // rax
  void *v279; // rbx
  HANDLE v280; // rax
  void *v281; // rbx
  HANDLE v282; // rax
  HANDLE v283; // rax
  int v284; // edi
  unsigned __int8 *v285; // rsi
  unsigned __int64 v286; // r14
  DirectUI *v287; // rax
  void *v288; // rdx
  DirectUI *v289; // r15
  unsigned __int8 *v290; // r9
  DirectUI *v291; // r10
  int v292; // r8d
  int v293; // r13d
  int v294; // esi
  int v295; // ebx
  char v296; // r11
  int v297; // eax
  unsigned int v298; // ebx
  unsigned int v299; // esi
  int v300; // eax
  int v301; // eax
  int v302; // esi
  unsigned __int64 v303; // r12
  _BYTE *v304; // r15
  unsigned __int8 *v305; // r14
  unsigned int v306; // r11d
  int v307; // r10d
  int v308; // ebx
  unsigned int v309; // esi
  int v310; // ebx
  unsigned int v311; // esi
  int v312; // ebx
  int v313; // esi
  unsigned int v314; // ebx
  int v315; // esi
  int v316; // ebx
  int v317; // esi
  unsigned int v318; // ebx
  int v319; // esi
  int v320; // ebx
  unsigned int v321; // r9d
  int v322; // ebx
  int v323; // r9d
  int v324; // ebx
  int v325; // r9d
  unsigned int v326; // r8d
  int v327; // r9d
  int v328; // r8d
  int v329; // r9d
  unsigned int v330; // r8d
  int v331; // r9d
  unsigned __int64 j; // rax
  int v333; // esi
  DirectUI *v334; // rbx
  HANDLE v335; // rax
  int v336; // r13d
  int v337; // edx
  int v338; // edi
  __int64 v339; // rdx
  unsigned int v340; // r11d
  SIZE_T v341; // r14
  int v342; // edx
  __int64 v343; // r9
  void *v344; // r10
  const void *v345; // rbx
  void *v346; // r15
  unsigned int v347; // r12d
  void *v348; // r9
  size_t v349; // r11
  int *v350; // r9
  size_t v351; // r11
  int v352; // eax
  unsigned __int64 v353; // r9
  unsigned int v354; // r10d
  HANDLE v355; // rax
  void *v356; // rbx
  HANDLE v357; // rax
  _QWORD *v358; // rsi
  void *v359; // rbx
  HANDLE v360; // rax
  void *v361; // rbx
  HANDLE v362; // rax
  void *v363; // rbx
  HANDLE v364; // rax
  HANDLE v365; // rax
  void *v366; // rbx
  HANDLE v367; // rax
  void *v368; // rbx
  HANDLE v369; // rax
  _QWORD *v370; // rsi
  void *v371; // rbx
  HANDLE v372; // rax
  void *v373; // rbx
  HANDLE v374; // rax
  void *v375; // rbx
  HANDLE v376; // rax
  HANDLE v377; // rax
  void *v378; // rbx
  HANDLE v379; // rax
  int v380; // edx
  int v381; // r9d
  int *v382; // rax
  void *v383; // rcx
  unsigned int v384; // r10d
  int v385; // r9d
  int v386; // r9d
  _QWORD *v387; // rax
  void *v388; // rcx
  unsigned int v389; // r10d
  int v390; // r9d
  int v391; // r9d
  _DWORD *v392; // rax
  void *v393; // rcx
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r10d
  void *v397; // r11
  unsigned int *v398; // rcx
  unsigned int v399; // ebx
  int v400; // r9d
  int v401; // r9d
  unsigned int *v402; // rax
  unsigned int v403; // ebx
  unsigned int *v404; // rcx
  unsigned int v405; // esi
  unsigned int v406; // r10d
  const void *v407; // r11
  int v408; // r9d
  int v409; // r9d
  _DWORD *v410; // rax
  int v411; // ecx
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  HANDLE v416; // rax
  HANDLE v417; // rax
  unsigned int *v418; // r14
  void *v419; // r13
  HANDLE v420; // rax
  unsigned int *v421; // rax
  unsigned int *v422; // r15
  size_t v423; // rsi
  HANDLE v424; // rax
  void *v425; // rax
  void *v426; // r12
  unsigned int v427; // r14d
  unsigned int v428; // r11d
  int v429; // eax
  unsigned int v430; // r11d
  int v431; // r9d
  int v432; // eax
  unsigned int v433; // r11d
  int v434; // r9d
  int v435; // eax
  int v436; // r9d
  unsigned int v437; // ebx
  HANDLE v438; // rax
  LPVOID v439; // rax
  unsigned int v440; // r11d
  int v441; // eax
  unsigned int *v442; // r9
  int *v443; // r9
  unsigned __int64 v444; // r9
  int v445; // r10d
  int v446; // ebx
  _DWORD *v447; // r9
  unsigned int v448; // r11d
  int *v449; // r9
  unsigned __int64 v450; // r9
  int v451; // r10d
  int v452; // ebx
  unsigned int *v453; // r9
  int *v454; // r9
  unsigned __int64 v455; // r9
  int v456; // r10d
  int v457; // eax
  _DWORD *v458; // r9
  unsigned int v459; // ecx
  unsigned int v460; // r9d
  size_t v461; // rbx
  unsigned int v462; // r15d
  int v463; // r12d
  unsigned int *v464; // r13
  int v465; // esi
  unsigned int v466; // eax
  unsigned int v467; // ebx
  HANDLE v468; // rax
  char *v469; // rax
  char *v470; // rbx
  __int64 v471; // rdx
  void *v472; // rcx
  HANDLE v473; // rax
  int v474; // esi
  _QWORD *v475; // r14
  int v476; // esi
  unsigned __int64 v477; // rsi
  _BYTE *v478; // rax
  char *v479; // r12
  unsigned __int8 v480; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v482; // r11
  _BYTE *v483; // r10
  unsigned int v484; // r8d
  int v485; // ebx
  int v486; // r13d
  int v487; // r9d
  int v488; // r15d
  int v489; // ebx
  char v490; // r8
  int v491; // eax
  unsigned int v492; // ebx
  int v493; // eax
  int v494; // eax
  unsigned __int64 v495; // r15
  _BYTE *v496; // r12
  unsigned __int8 *v497; // rsi
  int v498; // r14d
  int v499; // r11d
  int v500; // r10d
  int v501; // ebx
  unsigned int v502; // r9d
  int v503; // ebx
  int v504; // r9d
  int v505; // ebx
  unsigned int v506; // r9d
  int v507; // ebx
  int v508; // r9d
  int v509; // ebx
  int v510; // r9d
  int v511; // ebx
  int v512; // r9d
  unsigned int v513; // ebx
  unsigned int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  unsigned int v523; // ebx
  int v524; // r9d
  unsigned int v525; // esi
  HANDLE v526; // rax
  _DWORD *v527; // rax
  _DWORD *v528; // rbx
  HANDLE v529; // rax
  void *v530; // rax
  HANDLE v531; // rax
  _OWORD *v532; // rax
  HANDLE v533; // rax
  _QWORD *v534; // rax
  void *v535; // r15
  HANDLE v536; // rax
  void *v537; // r15
  HANDLE v538; // rax
  void *v539; // r15
  HANDLE v540; // rax
  HANDLE v541; // rax
  void *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rbx
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  HANDLE v550; // rax
  const void **v551; // r14
  int v552; // esi
  unsigned int v553; // eax
  unsigned int v554; // ebx
  HANDLE v555; // rax
  _DWORD *v556; // rax
  void *v557; // rbx
  void *v558; // rcx
  void *v559; // rcx
  HANDLE v560; // rax
  int v561; // ebx
  int v562; // eax
  int v563; // ecx
  unsigned int v564; // eax
  unsigned int v565; // r9d
  unsigned int *v566; // rcx
  unsigned int v567; // r14d
  int v568; // r10d
  int v569; // r10d
  unsigned int *v570; // rax
  unsigned int *v571; // rcx
  unsigned int v572; // r14d
  int v573; // r9d
  int v574; // r10d
  int v575; // r10d
  unsigned int *v576; // rax
  int v577; // r11d
  unsigned int v578; // eax
  int v579; // esi
  unsigned int v580; // ebx
  HANDLE v581; // rax
  unsigned int *v582; // rax
  signed int v583; // eax
  unsigned int v584; // edx
  FARPROC v585; // rax
  int v586; // eax
  _QWORD *v587; // r14
  int v588; // esi
  SIZE_T v589; // r15
  unsigned int *v590; // rcx
  unsigned int *v591; // r9
  SIZE_T v592; // r13
  unsigned int *v593; // rcx
  unsigned int v594; // r9d
  unsigned int *v595; // r10
  unsigned int v596; // r8d
  SIZE_T v597; // r12
  unsigned int v598; // ecx
  HANDLE v599; // rax
  _QWORD *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rax
  char *v603; // r15
  HANDLE v604; // rax
  void *v605; // rax
  const void *v606; // r15
  HANDLE v607; // rax
  void *v608; // rax
  void *v609; // r15
  HANDLE v610; // rax
  void *v611; // r15
  HANDLE v612; // rax
  void *v613; // r15
  HANDLE v614; // rax
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  HANDLE v622; // rax
  DirectUI *v623; // rbx
  int v624; // esi
  unsigned __int8 *v625; // r14
  __int64 v626; // r15
  unsigned __int64 v627; // r15
  DirectUI *v628; // rax
  unsigned __int64 v629; // rdx
  DirectUI *v630; // r12
  unsigned __int8 *v631; // r10
  DirectUI *v632; // r9
  int v633; // r8d
  int v634; // r14d
  int v635; // r13d
  int v636; // r11d
  char v637; // bl
  int v638; // eax
  unsigned int v639; // ebx
  unsigned int v640; // r14d
  int v641; // eax
  int v642; // eax
  int v643; // r14d
  unsigned __int64 v644; // rax
  _BYTE *v645; // r12
  unsigned __int8 *v646; // r15
  unsigned __int64 v647; // rdx
  int v648; // esi
  int v649; // r11d
  int v650; // r10d
  int v651; // ebx
  unsigned int v652; // r14d
  int v653; // ebx
  unsigned int v654; // r14d
  int v655; // ebx
  int v656; // r14d
  unsigned int v657; // ebx
  int v658; // r14d
  int v659; // ebx
  int v660; // r14d
  unsigned int v661; // ebx
  int v662; // r14d
  int v663; // ebx
  unsigned int v664; // r9d
  int v665; // ebx
  int v666; // r9d
  int v667; // ebx
  int v668; // r9d
  unsigned int v669; // r8d
  int v670; // r9d
  int v671; // r8d
  int v672; // r9d
  unsigned int v673; // r8d
  int v674; // r9d
  unsigned __int64 m; // rax
  int v676; // r14d
  HANDLE v677; // rax
  int v678; // edx
  int v679; // esi
  __int64 v680; // rdx
  unsigned int v681; // r11d
  SIZE_T v682; // r15
  int v683; // edx
  __int64 v684; // r9
  void *v685; // r10
  void *v686; // rbx
  void *v687; // r12
  unsigned int v688; // r13d
  void *v689; // r9
  size_t v690; // r11
  int *v691; // r9
  size_t v692; // r11
  int v693; // eax
  unsigned __int64 v694; // r9
  unsigned int v695; // r10d
  HANDLE v696; // rax
  void *v697; // r14
  HANDLE v698; // rax
  _QWORD *v699; // r14
  void *v700; // rbx
  HANDLE v701; // rax
  void *v702; // rbx
  HANDLE v703; // rax
  void *v704; // rbx
  HANDLE v705; // rax
  HANDLE v706; // rax
  void *v707; // rbx
  HANDLE v708; // rax
  void *v709; // rbx
  HANDLE v710; // rax
  _QWORD *v711; // r14
  void *v712; // rbx
  HANDLE v713; // rax
  void *v714; // rbx
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  unsigned int *v721; // rbx
  unsigned int v722; // r9d
  int v723; // r10d
  __int64 v724; // r11
  int *v725; // rax
  int v726; // r9d
  int v727; // r9d
  _QWORD *v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  HANDLE v733; // rax
  HANDLE v734; // rax
  int v735; // ebx
  int v736; // ebx
  __int64 v737; // r8
  wil::details::in1diag3 *v738; // rcx
  unsigned int *v739; // rbx
  __int64 *v740; // rbx
  CWRLObjectWithGITSite *v741; // r8
  void **GITSitePtr; // rdi
  HRESULT v743; // edi
  void *v744; // rdi
  int v745; // eax
  __int64 v746; // rdx
  wchar_t *v747; // rdx
  HKEY *v748; // rax
  unsigned __int16 v749; // dx
  unsigned __int16 v750; // cx
  int v751; // eax
  wil::details::in1diag3 *v752; // rcx
  __int64 v753; // rdx
  unsigned __int16 v754; // dx
  unsigned __int16 v755; // cx
  int v756; // eax
  int v757; // eax
  __int64 v758; // rdx
  const WCHAR *v759; // rbx
  const unsigned __int16 *v760; // rdx
  const char *v761; // r9
  const WCHAR *LastPathSegment; // rax
  __int64 v763; // r9
  SIZE_T v764; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int *v766; // [rsp+48h] [rbp-C0h]
  void *n; // [rsp+50h] [rbp-B8h] BYREF
  void *v768; // [rsp+58h] [rbp-B0h] BYREF
  size_t v769; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v770; // [rsp+68h] [rbp-A0h] BYREF
  int v771; // [rsp+78h] [rbp-90h]
  int v772; // [rsp+7Ch] [rbp-8Ch]
  int v773; // [rsp+80h] [rbp-88h]
  int v774; // [rsp+84h] [rbp-84h]
  int v775; // [rsp+88h] [rbp-80h]
  int v776; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v777; // [rsp+90h] [rbp-78h]
  unsigned __int8 v778; // [rsp+94h] [rbp-74h]
  unsigned int v779; // [rsp+98h] [rbp-70h]
  __int128 v780; // [rsp+A0h] [rbp-68h] BYREF
  char v781; // [rsp+B0h] [rbp-58h]
  LPVOID v782; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v783; // [rsp+C0h] [rbp-48h]
  unsigned int v784; // [rsp+C4h] [rbp-44h]
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  void *v786[2]; // [rsp+D0h] [rbp-38h] BYREF
  char v787; // [rsp+E0h] [rbp-28h]
  int v788; // [rsp+E4h] [rbp-24h]
  void *v789; // [rsp+E8h] [rbp-20h] BYREF
  int v790; // [rsp+F0h] [rbp-18h]
  unsigned int v791; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v792; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int8 *v793; // [rsp+100h] [rbp-8h]
  unsigned __int64 v794; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v795; // [rsp+110h] [rbp+8h]
  unsigned int v796; // [rsp+114h] [rbp+Ch]
  LPVOID v797; // [rsp+118h] [rbp+10h]
  __int128 v798; // [rsp+120h] [rbp+18h]
  int v799; // [rsp+130h] [rbp+28h]
  int v800; // [rsp+134h] [rbp+2Ch]
  unsigned int v801; // [rsp+138h] [rbp+30h]
  unsigned int v802; // [rsp+13Ch] [rbp+34h]
  unsigned int v803; // [rsp+140h] [rbp+38h]
  int v804; // [rsp+144h] [rbp+3Ch]
  int v805; // [rsp+148h] [rbp+40h]
  int v806; // [rsp+14Ch] [rbp+44h]
  int v807; // [rsp+150h] [rbp+48h]
  unsigned int v808; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v809; // [rsp+158h] [rbp+50h]
  LPVOID v810; // [rsp+160h] [rbp+58h]
  unsigned int v811; // [rsp+168h] [rbp+60h] BYREF
  int v812; // [rsp+16Ch] [rbp+64h]
  int v813; // [rsp+170h] [rbp+68h]
  unsigned int v814; // [rsp+174h] [rbp+6Ch] BYREF
  int v815; // [rsp+178h] [rbp+70h]
  int v816; // [rsp+17Ch] [rbp+74h]
  int v817; // [rsp+180h] [rbp+78h] BYREF
  int v818; // [rsp+184h] [rbp+7Ch]
  DirectUI *v819; // [rsp+188h] [rbp+80h]
  DirectUI *v820; // [rsp+190h] [rbp+88h]
  __int128 v821; // [rsp+198h] [rbp+90h]
  unsigned int v822; // [rsp+1A8h] [rbp+A0h]
  unsigned int v823; // [rsp+1ACh] [rbp+A4h] BYREF
  unsigned int v824; // [rsp+1B0h] [rbp+A8h]
  int v825; // [rsp+1B8h] [rbp+B0h] BYREF
  int v826; // [rsp+1C0h] [rbp+B8h] BYREF
  CTaskWindow *v827; // [rsp+1C8h] [rbp+C0h] BYREF
  void *ppvOut; // [rsp+1D0h] [rbp+C8h] BYREF
  int v829; // [rsp+1D8h] [rbp+D0h]
  unsigned int v830; // [rsp+1DCh] [rbp+D4h]
  unsigned int v831; // [rsp+1E0h] [rbp+D8h]
  unsigned int v832; // [rsp+1E4h] [rbp+DCh] BYREF
  int v833; // [rsp+1E8h] [rbp+E0h] BYREF
  int v834; // [rsp+1F0h] [rbp+E8h] BYREF
  int v835; // [rsp+1F8h] [rbp+F0h]
  unsigned int v836; // [rsp+1FCh] [rbp+F4h]
  LPVOID v837; // [rsp+200h] [rbp+F8h]
  __int64 v838; // [rsp+208h] [rbp+100h] BYREF
  LPVOID v839; // [rsp+210h] [rbp+108h]
  unsigned int v840; // [rsp+218h] [rbp+110h]
  int v841; // [rsp+21Ch] [rbp+114h]
  int v842; // [rsp+220h] [rbp+118h]
  int v843; // [rsp+224h] [rbp+11Ch]
  int v844; // [rsp+228h] [rbp+120h]
  unsigned int v845; // [rsp+22Ch] [rbp+124h]
  int v846; // [rsp+230h] [rbp+128h]
  int v847; // [rsp+234h] [rbp+12Ch]
  int v848; // [rsp+238h] [rbp+130h]
  int v849; // [rsp+23Ch] [rbp+134h]
  unsigned int v850; // [rsp+240h] [rbp+138h]
  LPVOID lpMem; // [rsp+248h] [rbp+140h]
  int v852; // [rsp+250h] [rbp+148h]
  int v853; // [rsp+254h] [rbp+14Ch]
  int v854; // [rsp+258h] [rbp+150h]
  LPVOID v855; // [rsp+260h] [rbp+158h]
  int *v856; // [rsp+268h] [rbp+160h] BYREF
  int v857; // [rsp+270h] [rbp+168h]
  int v858; // [rsp+274h] [rbp+16Ch]
  int v859; // [rsp+278h] [rbp+170h]
  int v860; // [rsp+27Ch] [rbp+174h]
  int v861; // [rsp+280h] [rbp+178h]
  unsigned __int64 v862; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v863; // [rsp+290h] [rbp+188h]
  unsigned __int64 v864; // [rsp+298h] [rbp+190h]
  HKEY v865; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v866; // [rsp+2A8h] [rbp+1A0h]
  size_t v867; // [rsp+2B0h] [rbp+1A8h]
  size_t v868; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v869; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned __int64 v870; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v871; // [rsp+2D0h] [rbp+1C8h]
  void *v872; // [rsp+2D8h] [rbp+1D0h]
  _BYTE *v873; // [rsp+2E0h] [rbp+1D8h]
  __int64 v874; // [rsp+2E8h] [rbp+1E0h]
  wchar_t *String1; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v876; // [rsp+2F8h] [rbp+1F0h]
  size_t Size; // [rsp+300h] [rbp+1F8h]
  size_t v878; // [rsp+308h] [rbp+200h]
  void *v879; // [rsp+310h] [rbp+208h]
  SIZE_T v880; // [rsp+318h] [rbp+210h]
  __int64 *v881; // [rsp+320h] [rbp+218h]
  __int64 v882; // [rsp+328h] [rbp+220h]
  unsigned int *v883; // [rsp+330h] [rbp+228h]
  __int64 v884; // [rsp+338h] [rbp+230h]
  unsigned int *v885; // [rsp+340h] [rbp+238h]
  unsigned int *v886; // [rsp+348h] [rbp+240h]
  HMODULE phModule; // [rsp+350h] [rbp+248h] BYREF
  int *v888; // [rsp+358h] [rbp+250h]
  _QWORD *v889; // [rsp+360h] [rbp+258h]
  _DWORD *v890; // [rsp+368h] [rbp+260h]
  void *v891; // [rsp+370h] [rbp+268h]
  unsigned int *v892; // [rsp+378h] [rbp+270h]
  _DWORD *v893; // [rsp+380h] [rbp+278h]
  __int64 v894; // [rsp+388h] [rbp+280h]
  void *v895; // [rsp+390h] [rbp+288h]
  void *v896; // [rsp+398h] [rbp+290h]
  unsigned __int64 v897; // [rsp+3A0h] [rbp+298h]
  SIZE_T v898; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v899; // [rsp+3B0h] [rbp+2A8h]
  __int64 v900; // [rsp+3B8h] [rbp+2B0h]
  unsigned int *v901; // [rsp+3C0h] [rbp+2B8h]
  __int64 v902; // [rsp+3C8h] [rbp+2C0h]
  unsigned int *v903; // [rsp+3D0h] [rbp+2C8h]
  unsigned int *v904; // [rsp+3D8h] [rbp+2D0h]
  HMODULE hModule; // [rsp+3E0h] [rbp+2D8h] BYREF
  __int64 v906; // [rsp+3E8h] [rbp+2E0h]
  void *v907; // [rsp+3F0h] [rbp+2E8h] BYREF
  unsigned int v908; // [rsp+3F8h] [rbp+2F0h]
  int v909; // [rsp+3FCh] [rbp+2F4h]
  int v910; // [rsp+400h] [rbp+2F8h]
  void *Src; // [rsp+408h] [rbp+300h]
  _QWORD v912[2]; // [rsp+410h] [rbp+308h] BYREF
  int v913; // [rsp+420h] [rbp+318h]
  unsigned __int64 v914; // [rsp+424h] [rbp+31Ch]
  _QWORD v915[2]; // [rsp+430h] [rbp+328h] BYREF
  int v916; // [rsp+440h] [rbp+338h]
  unsigned __int64 v917; // [rsp+444h] [rbp+33Ch]
  __int64 v918; // [rsp+450h] [rbp+348h]
  int *v919; // [rsp+458h] [rbp+350h]
  _QWORD *v920; // [rsp+460h] [rbp+358h]
  __int64 v921; // [rsp+468h] [rbp+360h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+478h] [rbp+370h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+4E8h] [rbp+3E0h] BYREF
  __int64 v924; // [rsp+500h] [rbp+3F8h]
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  v918 = -2LL;
  v787 = a4;
  v781 = a3;
  v8 = a2;
  String1 = a2;
  v906 = a1;
  v9 = a5;
  v873 = a5;
  v876 = a6;
  v10 = a7;
  v874 = (__int64)a7;
  *a6 = 0;
  SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)a2, (const WCHAR *)L"Override", a6);
  *a5 = 0;
  if ( *a6 == 1 )
    *a5 = 1;
  if ( a3 && *a6 - 2 <= 1 )
    *a5 = 1;
  v817 = 2;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v817);
  v12 = PolicyInt;
  if ( PolicyInt < 0 )
  {
    v13 = 274LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)PolicyInt);
    return v12;
  }
  v800 = 1;
  v856 = 0LL;
  v841 = 0;
  v835 = 0;
  v794 = 0LL;
  v807 = 0;
  v836 = 0;
  v15 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v794, v15);
  v872 = (void *)v794;
  if ( !v794 )
  {
    v16 = -2147024882;
LABEL_1033:
    v735 = v816;
    goto LABEL_1034;
  }
  v17 = 0LL;
  v18 = 0LL;
  v770 = 0uLL;
  v829 = 0;
  v798 = 0uLL;
  v799 = 0;
  Src = &unk_18077FC90;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v21 = v20;
  v16 = -1073741801;
  v815 = -1;
  v22 = 0LL;
  if ( !v20 )
    goto LABEL_615;
  memcpy_0(v20, Src, Size);
  v17 = v21;
  v766 = v21;
  v23 = (unsigned int)Size;
  v879 = &unk_18077FC80;
  v878 = 8LL;
  v24 = GetProcessHeap();
  v25 = HeapAlloc(v24, 8u, 8uLL);
  v26 = v25;
  v22 = 0LL;
  if ( !v25 )
    goto LABEL_615;
  memcpy_0(v25, v879, v878);
  v18 = v26;
  n = v26;
  v27 = v878;
  v866 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v28 = RtlUIntAdd(4u, 4, &v764);
  v16 = v28;
  v29 = v788;
  if ( v28 >= 0 )
    v29 = v764;
  v788 = v29;
  if ( v28 < 0 )
    goto LABEL_32;
  v30 = RtlUIntAdd(0, v29, &dwBytes);
  v16 = v30 | 0x10000000;
  if ( v30 < 0 )
    goto LABEL_32;
  v31 = RtlUIntAdd((int)v22 + 4, v23, &v764);
  v16 = v31;
  if ( v31 >= 0 )
    v32 = v764;
  v788 = v32;
  if ( v31 < 0 )
    goto LABEL_32;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v16 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_32;
  v34 = RtlUIntAdd((int)v22 + 4, v27, &v764);
  v16 = v34;
  if ( v34 >= 0 )
    v35 = v764;
  v788 = v35;
  if ( v34 < 0 )
    goto LABEL_32;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v16 = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_32;
  v37 = RtlUIntAdd((int)v22 + 4, (int)v22 + 8, &v764);
  v16 = v37;
  if ( v37 >= 0 )
    v38 = v764;
  v788 = v38;
  if ( v37 < 0 || (v39 = RtlUIntAdd(dwBytes, v38, &dwBytes), v16 = v39 | 0x10000000, v39 < 0) )
  {
LABEL_32:
    v17 = v21;
    goto LABEL_615;
  }
  v41 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v40, &pcchLength);
  v22 = 0LL;
  if ( v41 < 0 )
  {
    v16 = -1073741762;
    goto LABEL_32;
  }
  v42 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v764);
  v16 = v42;
  if ( v42 >= 0 )
    v43 = v764;
  v788 = v43;
  if ( v42 < 0 )
    goto LABEL_32;
  v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
  v16 = v44 | 0x10000000;
  if ( v44 < 0 )
    goto LABEL_32;
  v45 = RtlUIntAdd(4u, 4, &v764);
  v16 = v45;
  if ( v45 >= 0 )
    v46 = v764;
  v788 = v46;
  if ( v45 < 0 )
    goto LABEL_32;
  v47 = RtlUIntAdd(dwBytes, v46, &dwBytes);
  v16 = v47 | 0x10000000;
  if ( v47 < 0 )
    goto LABEL_32;
  v48 = RtlUIntAdd(4u, 4, &v764);
  v16 = v48;
  if ( v48 >= 0 )
    v49 = v764;
  v788 = v49;
  if ( v48 < 0 )
    goto LABEL_32;
  v50 = RtlUIntAdd(dwBytes, v49, &dwBytes);
  v16 = v50 | 0x10000000;
  if ( v50 < 0 )
    goto LABEL_32;
  DWORD1(v770) = dwBytes;
  v51 = dwBytes;
  v52 = GetProcessHeap();
  v53 = HeapAlloc(v52, 8u, v51);
  v22 = 0LL;
  if ( !v53 )
  {
    v16 = -1073741801;
    goto LABEL_32;
  }
  *((_QWORD *)&v770 + 1) = v53;
  LODWORD(v770) = 0;
  v825 = 0;
  if ( &v825 )
  {
    v16 = RtlULongLongAdd((unsigned __int64)v53, 4LL, v786);
    if ( v16 >= 0 )
    {
      if ( v55 + 2 > (_DWORD *)((char *)v55 + DWORD1(v770)) )
      {
LABEL_50:
        v16 = -1073741789;
        goto LABEL_32;
      }
      *v55 = v54;
      *(_DWORD *)v786[0] = v825;
      LODWORD(v770) = v770 + 1;
    }
  }
  else
  {
    v16 = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_32;
  if ( (_DWORD)v23 )
  {
    if ( *((unsigned int **)&v770 + 1) == v22 )
    {
      v56 = RtlUIntAdd(4u, v23, &v764);
      v16 = v56;
      v54 = v801;
      if ( v56 >= 0 )
        v54 = (unsigned int)v764;
      v801 = v54;
      if ( v56 >= 0 )
      {
        v16 = RtlUIntAdd(DWORD1(v770), v54, (_DWORD *)&v770 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v770) = v770 + 1;
          goto LABEL_73;
        }
      }
    }
    else
    {
      v57 = (int *)*((_QWORD *)&v770 + 1);
      v769 = *((_QWORD *)&v770 + 1);
      if ( (unsigned int)v770 <= (unsigned int)v22 )
      {
LABEL_67:
        v16 = RtlULongLongAdd((unsigned __int64)v57, 4LL, v786);
        if ( v16 < 0 )
          goto LABEL_72;
        if ( (unsigned __int64)v62 + v23 + 4 > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
          goto LABEL_50;
        *v62 = v23;
        memcpy_0(v786[0], v21, v23);
        LODWORD(v770) = v770 + 1;
      }
      else
      {
        while ( 1 )
        {
          v58 = RtlUIntAdd(4u, *v57, &v764);
          v16 = v58;
          if ( v58 >= 0 )
            v60 = v764;
          v801 = v60;
          if ( v58 < 0 )
            break;
          v16 = RtlULongLongAdd(v59, v60, &v769);
          if ( v16 < 0 )
            break;
          v57 = (int *)v769;
          if ( v61 + 1 >= (unsigned int)v770 )
            goto LABEL_67;
        }
      }
      v22 = 0LL;
    }
  }
  else
  {
    v16 = -1073741811;
  }
LABEL_72:
  if ( v16 < 0 )
    goto LABEL_32;
LABEL_73:
  if ( v27 )
  {
    if ( *((unsigned int **)&v770 + 1) == v22 )
    {
      v63 = RtlUIntAdd(4u, v27, &v764);
      v16 = v63;
      v54 = v802;
      if ( v63 >= 0 )
        v54 = (unsigned int)v764;
      v802 = v54;
      if ( v63 >= 0 )
      {
        v16 = RtlUIntAdd(DWORD1(v770), v54, (_DWORD *)&v770 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v770) = v770 + 1;
          goto LABEL_92;
        }
      }
    }
    else
    {
      v64 = (int *)*((_QWORD *)&v770 + 1);
      v769 = *((_QWORD *)&v770 + 1);
      if ( (unsigned int)v770 <= (unsigned int)v22 )
      {
LABEL_86:
        v16 = RtlULongLongAdd((unsigned __int64)v64, 4LL, v786);
        if ( v16 < 0 )
          goto LABEL_91;
        if ( (unsigned __int64)v69 + v27 + 4 > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
          goto LABEL_50;
        *v69 = v27;
        memcpy_0(v786[0], v26, v27);
        LODWORD(v770) = v770 + 1;
      }
      else
      {
        while ( 1 )
        {
          v65 = RtlUIntAdd(4u, *v64, &v764);
          v16 = v65;
          if ( v65 >= 0 )
            v67 = v764;
          v802 = v67;
          if ( v65 < 0 )
            break;
          v16 = RtlULongLongAdd(v66, v67, &v769);
          if ( v16 < 0 )
            break;
          v64 = (int *)v769;
          if ( v68 + 1 >= (unsigned int)v770 )
            goto LABEL_86;
        }
      }
      v22 = 0LL;
    }
  }
  else
  {
    v16 = -1073741811;
  }
LABEL_91:
  if ( v16 < 0 )
    goto LABEL_32;
LABEL_92:
  v862 = v866;
  if ( &v862 )
  {
    if ( *((unsigned int **)&v770 + 1) == v22 )
    {
      v70 = RtlUIntAdd(4u, 8, &v764);
      v16 = v70;
      v54 = v803;
      if ( v70 >= 0 )
        v54 = (unsigned int)v764;
      v803 = v54;
      if ( v70 >= 0 )
      {
        v16 = RtlUIntAdd(DWORD1(v770), v54, (_DWORD *)&v770 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v770) = v770 + 1;
          goto LABEL_111;
        }
      }
    }
    else
    {
      v71 = (int *)*((_QWORD *)&v770 + 1);
      v769 = *((_QWORD *)&v770 + 1);
      if ( (unsigned int)v770 <= (unsigned int)v22 )
      {
LABEL_105:
        v16 = RtlULongLongAdd((unsigned __int64)v71, 4LL, v786);
        if ( v16 >= 0 )
        {
          if ( (unsigned __int64)(v76 + 3) > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
            goto LABEL_50;
          *v76 = 8;
          *(_QWORD *)v786[0] = v862;
          LODWORD(v770) = v770 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v72 = RtlUIntAdd(4u, *v71, &v764);
          v16 = v72;
          if ( v72 >= 0 )
            v74 = v764;
          v803 = v74;
          if ( v72 < 0 )
            break;
          v16 = RtlULongLongAdd(v73, v74, &v769);
          if ( v16 < 0 )
            break;
          v71 = (int *)v769;
          if ( v75 + 1 >= (unsigned int)v770 )
            goto LABEL_105;
        }
        v22 = 0LL;
      }
    }
  }
  else
  {
    v16 = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_32;
LABEL_111:
  v77 = StringCchLengthW(L"WindowsInkWorkspace-Enabled", v54, &v769);
  v22 = 0LL;
  if ( v77 < 0 )
  {
    v16 = -1073741762;
    goto LABEL_614;
  }
  v16 = RtlULongLongAdd(v769, 1LL, &v769);
  if ( v16 >= 0 )
  {
    v78 = 2 * v769;
    if ( L"WindowsInkWorkspace-Enabled" )
    {
      if ( !v78 )
      {
LABEL_134:
        v16 = -1073741811;
LABEL_135:
        v22 = 0LL;
        goto LABEL_136;
      }
    }
    else if ( v78 )
    {
      goto LABEL_134;
    }
    if ( *((unsigned int **)&v770 + 1) == v22 )
    {
      v79 = RtlUIntAdd(4u, v78, &v764);
      v16 = v79;
      v80 = v804;
      if ( v79 >= 0 )
        v80 = v764;
      v804 = v80;
      if ( v79 >= 0 )
      {
        v16 = RtlUIntAdd(DWORD1(v770), v80, (_DWORD *)&v770 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v770) = v770 + 1;
          v16 = v81;
        }
      }
    }
    else
    {
      v82 = (int *)*((_QWORD *)&v770 + 1);
      v769 = *((_QWORD *)&v770 + 1);
      v83 = (unsigned int)v22;
      if ( (unsigned int)v770 <= (unsigned int)v22 )
      {
LABEL_130:
        v16 = RtlULongLongAdd((unsigned __int64)v82, 4LL, v786);
        if ( v16 >= 0 )
        {
          if ( (unsigned __int64)v87 + v88 + 4 <= *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
          {
            *v87 = v88;
            memcpy_0(v786[0], L"WindowsInkWorkspace-Enabled", (unsigned int)v88);
            LODWORD(v770) = v770 + 1;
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
          v84 = RtlUIntAdd(4u, *v82, &v764);
          v16 = v84;
          if ( v84 >= 0 )
            v86 = v764;
          v804 = v86;
          if ( v84 < 0 )
            break;
          v16 = RtlULongLongAdd(v85, v86, &v769);
          if ( v16 < 0 )
            break;
          ++v83;
          v82 = (int *)v769;
          if ( v83 >= (unsigned int)v770 )
            goto LABEL_130;
        }
      }
    }
    goto LABEL_135;
  }
LABEL_136:
  if ( v16 < 0 )
    goto LABEL_614;
  v834 = v807;
  if ( &v834 )
  {
    if ( *((unsigned int **)&v770 + 1) == v22 )
    {
      v89 = RtlUIntAdd(4u, 4, &v764);
      v16 = v89;
      v90 = v805;
      if ( v89 >= 0 )
        v90 = v764;
      v805 = v90;
      if ( v89 >= 0 )
      {
        v16 = RtlUIntAdd(DWORD1(v770), v90, (_DWORD *)&v770 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v770) = v770 + 1;
          goto LABEL_157;
        }
      }
    }
    else
    {
      v91 = (int *)*((_QWORD *)&v770 + 1);
      v769 = *((_QWORD *)&v770 + 1);
      if ( (unsigned int)v770 <= (unsigned int)v22 )
      {
LABEL_150:
        v16 = RtlULongLongAdd((unsigned __int64)v91, 4LL, v786);
        if ( v16 >= 0 )
        {
          if ( (unsigned __int64)(v97 + 2) > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
            goto LABEL_152;
          *v97 = v96;
          *(_DWORD *)v786[0] = v834;
          LODWORD(v770) = v770 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v92 = RtlUIntAdd(4u, *v91, &v764);
          v16 = v92;
          if ( v92 >= 0 )
            v94 = v764;
          v805 = v94;
          if ( v92 < 0 )
            break;
          v16 = RtlULongLongAdd(v93, v94, &v769);
          if ( v16 < 0 )
            break;
          v91 = (int *)v769;
          if ( v95 + 1 >= (unsigned int)v770 )
            goto LABEL_150;
        }
        v22 = 0LL;
      }
    }
  }
  else
  {
    v16 = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_614;
LABEL_157:
  v833 = 4;
  if ( !&v833 )
  {
    v16 = -1073741811;
    goto LABEL_175;
  }
  if ( *((unsigned int **)&v770 + 1) == v22 )
  {
    v98 = RtlUIntAdd(4u, 4, &v764);
    v16 = v98;
    v99 = v818;
    if ( v98 >= 0 )
      v99 = v764;
    v818 = v99;
    if ( v98 >= 0 )
    {
      v16 = RtlUIntAdd(DWORD1(v770), v99, (_DWORD *)&v770 + 1);
      if ( v16 >= 0 )
      {
        LODWORD(v770) = v770 + 1;
        goto LABEL_176;
      }
    }
    goto LABEL_175;
  }
  v100 = (int *)*((_QWORD *)&v770 + 1);
  v769 = *((_QWORD *)&v770 + 1);
  if ( (unsigned int)v770 > (unsigned int)v22 )
  {
    while ( 1 )
    {
      v101 = RtlUIntAdd(4u, *v100, &v764);
      v16 = v101;
      if ( v101 >= 0 )
        v103 = v764;
      v818 = v103;
      if ( v101 < 0 )
        break;
      v16 = RtlULongLongAdd(v102, v103, &v769);
      if ( v16 < 0 )
        break;
      v100 = (int *)v769;
      if ( v104 + 1 >= (unsigned int)v770 )
        goto LABEL_170;
    }
    v22 = 0LL;
    goto LABEL_175;
  }
LABEL_170:
  v16 = RtlULongLongAdd((unsigned __int64)v100, 4LL, v786);
  if ( v16 >= 0 )
  {
    if ( (unsigned __int64)(v106 + 2) <= *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
    {
      *v106 = v105;
      *(_DWORD *)v786[0] = v833;
      LODWORD(v770) = v770 + 1;
      goto LABEL_175;
    }
LABEL_152:
    v16 = -1073741789;
    goto LABEL_614;
  }
LABEL_175:
  if ( v16 < 0 )
    goto LABEL_614;
LABEL_176:
  v107 = RtlUIntAdd(4u, 4, &v764);
  v16 = v107;
  v109 = v790;
  if ( v107 >= 0 )
    v109 = v764;
  v790 = v109;
  if ( v107 < 0 )
    goto LABEL_201;
  LODWORD(dwBytes) = v109;
  v110 = RtlUIntAdd(v108, v108 + 4, &v764);
  v16 = v110;
  v112 = v111;
  if ( v110 >= 0 )
    v112 = v764;
  v790 = v112;
  if ( v110 < 0 )
  {
LABEL_201:
    v22 = 0LL;
LABEL_202:
    v121 = v800;
    goto LABEL_203;
  }
  v16 = RtlUIntAdd(v111, v112, &dwBytes);
  v22 = 0LL;
  if ( v16 < 0 )
    goto LABEL_202;
  v113 = RtlUIntAdd(4u, 4, &v764);
  v16 = v113;
  if ( v113 >= 0 )
    v114 = v764;
  v790 = v114;
  if ( v113 < 0 )
    goto LABEL_202;
  v16 = RtlUIntAdd(dwBytes, v114, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_202;
  v115 = RtlUIntAdd((int)v22 + 4, (int)v22 + 4, &v764);
  v16 = v115;
  if ( v115 >= 0 )
    v116 = v764;
  v790 = v116;
  if ( v115 < 0 )
    goto LABEL_202;
  v16 = RtlUIntAdd(dwBytes, v116, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_202;
  v117 = RtlUIntAdd((int)v22 + 4, (int)v22 + 4, &v764);
  v16 = v117;
  if ( v117 >= 0 )
    v118 = v764;
  v790 = v118;
  if ( v117 < 0 )
    goto LABEL_202;
  v16 = RtlUIntAdd(dwBytes, v118, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_202;
  v119 = RtlUIntAdd((int)v22 + 4, (int)v22 + 4, &v764);
  v16 = v119;
  if ( v119 >= 0 )
    v120 = v764;
  v790 = v120;
  if ( v119 < 0 )
    goto LABEL_202;
  v16 = RtlUIntAdd(dwBytes, v120, &dwBytes);
  v121 = v800;
  if ( v16 >= 0 )
    v121 = dwBytes;
LABEL_203:
  LODWORD(v789) = v121;
  if ( v16 < 0 )
    goto LABEL_614;
  v122 = (unsigned __int8 *)v22;
  pcchLength = (size_t)v22;
  v123 = (unsigned int)v22;
  v837 = v22;
  v810 = v22;
  v124 = (int)v22;
  LODWORD(v793) = (_DWORD)v22;
  v125 = v22;
  v797 = v22;
  v783 = (unsigned int)v22;
  v809 = v22;
  v782 = v22;
  v795 = (unsigned int)v22;
  v863 = __rdtsc();
  v791 = 8;
  v126 = RtlUIntAdd(8u, SDWORD1(v770), &v791);
  if ( v126 >= 0 )
  {
    v127 = (v791 + 7) & 0xFFFFFFF8;
    if ( v127 >= v791 )
    {
      v791 = (v791 + 7) & 0xFFFFFFF8;
      v128 = v127;
      v129 = GetProcessHeap();
      v130 = (char *)HeapAlloc(v129, 8u, v128);
      v131 = v130;
      v22 = 0LL;
      if ( v130 )
      {
        v769 = (size_t)v130;
        *(_DWORD *)v130 = v770;
        v126 = RtlULongLongAdd((unsigned __int64)v130, 4LL, &v769);
        if ( v126 >= 0 )
        {
          v133 = v769;
          *(_DWORD *)v769 = DWORD1(v770);
          v126 = RtlULongLongAdd(v133, v132, &v769);
          if ( v126 >= 0 )
          {
            *(_QWORD *)&v131[v791 - 8] = v863;
            memcpy_0((void *)v769, *((const void **)&v770 + 1), DWORD1(v770));
            v122 = (unsigned __int8 *)v131;
            pcchLength = (size_t)v131;
            v22 = 0LL;
            v131 = 0LL;
            v123 = v791;
          }
        }
        if ( v131 )
        {
          v134 = GetProcessHeap();
          HeapFree(v134, 0, v131);
          v22 = 0LL;
        }
      }
      else
      {
        v126 = -1073741801;
      }
    }
    else
    {
      v126 = -1073741675;
    }
  }
  v16 = v126 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_487;
  v881 = (__int64 *)v22;
  v882 = (__int64)v22;
  v883 = v22;
  v884 = (__int64)v22;
  lpMem = v22;
  v880 = (SIZE_T)v22;
  v135 = v22;
  v769 = (size_t)v22;
  if ( v122 )
  {
    v137 = v123;
    if ( v123
      && (v764 = v123 + 8LL, v138 = DirectUI::HAlloc((DirectUI *)v764), v139 = v138, v768 = v138, v22 = 0LL, v138) )
    {
      v140 = 0;
      for ( i = 0LL; i < v123; ++i )
        v140 ^= v122[i];
      v142 = v122;
      v143 = v138;
      v144 = 0;
      v777 = 0;
      v145 = -1;
      v773 = -1;
      v146 = 0;
      v147 = 0;
      v148 = v123 & 7;
      if ( (v123 & 7) != 0 )
      {
        v149 = 0;
        v150 = 56;
        do
        {
          v151 = *v142;
          if ( v149 >= 4 )
            v146 |= v151 << v150;
          else
            v147 |= v151 << (v150 - 32);
          ++v142;
          ++v149;
          v150 -= 8;
        }
        while ( v149 < v148 );
        v144 = v147 ^ 0xB17A307A;
        v777 = v147 ^ 0xB17A307A;
        v152 = v146 ^ 0x42F6B18D;
        v773 = v146 ^ 0x42F6B18D;
        v153 = 0;
        if ( (v123 & 7) != 0 )
        {
          do
          {
            if ( v153 >= 4 )
            {
              v152 = __ROL4__(v152, 8);
              *v143 = v152;
            }
            else
            {
              v144 = __ROL4__(v144, 8);
              *v143 = v144;
            }
            ++v143;
            ++v153;
          }
          while ( v153 < v148 );
          v144 = v777;
          v152 = v773;
        }
        v154 = v148 - 4;
        if ( v148 - 4 <= 0 )
        {
          v145 = 0;
          v773 = 0;
          if ( v154 < 0 )
          {
            v144 = v144 >> (-8 * v154) << (-8 * v154);
            v777 = v144;
          }
        }
        else
        {
          v145 = v152 >> (8 * (4 - v154)) << (8 * (4 - v154));
          v773 = v145;
        }
      }
      v155 = (unsigned __int64)v123 >> 3;
      if ( v137 >> 3 )
      {
        v156 = v143 + 7;
        v157 = v142 + 2;
        do
        {
          v158 = v157[1] | ((*v157 | ((*(v157 - 1) | (*(v157 - 2) << 8)) << 8)) << 8);
          v159 = v157[5] | ((v157[4] | ((v157[3] | (v157[2] << 8)) << 8)) << 8);
          v160 = v159 ^ v145;
          v157 += 8;
          v161 = v144 ^ v158 ^ (v160 - 19032) ^ 0xC81ECB17;
          v162 = (45493 * __ROR4__(v144 ^ v158 ^ (v160 - 19032), 15) + __ROR4__(v161, 7)) ^ v160;
          v163 = (51991 * __ROR4__(v162 - 1313519016, 9) - __ROR4__(v162, 10)) ^ v161;
          v164 = (51230 * __ROL4__(v163 ^ 0xCB17, 4) + __ROL4__(v163, 5)) ^ v162;
          v165 = (-937506025 - (v164 ^ 0xB1B54A58)) ^ v163;
          v166 = (45493 * (v165 - 19032) - (v165 >> 6)) ^ v164;
          v167 = (19032 * (__ROR4__(v166, 15) ^ 0xCB17)) ^ v165;
          v168 = (51991 * (__ROR4__(~v167, 3) + 51230)) ^ v166;
          v169 = (v168 + 937486993) ^ v167;
          v170 = (45493 * (v169 ^ 0xC81E)) ^ __ROR4__(v169, 10) ^ v168;
          v171 = (51991 * __ROL4__(v170 ^ 0x4A58, 6)) ^ __ROR4__(v170, 3) ^ v169;
          v172 = (19032 * (__ROR4__(v171, 15) - 51230)) ^ v170;
          v173 = (19032 * __ROL4__(v172 - 51991, 3)) ^ (v172 >> 15) ^ (v172 >> 1) ^ (19032 * (v172 ^ 0xC81E)) ^ v171;
          v174 = (45493 * (v173 - 51991) - (v173 >> 13)) ^ v172;
          v175 = (51991 * __ROR4__(-1313519016 - v174, 9)) ^ __ROR4__(v174, 11) ^ v173;
          v176 = (v175 + 1313467786) ^ v174;
          v177 = (19032 * (v176 ^ 0xB1B5) - __ROR4__(v176, 7)) ^ v175;
          v178 = (45493 * __ROL4__(v177 ^ 0xC81E, 4) - __ROR4__(v177, 16)) ^ v176;
          v179 = (51991 * __ROR4__(-1313519016 - v178, 10) + __ROR4__(v178, 4)) ^ v177;
          v180 = (51230 * __ROR4__(v179 + 1313519016, 4)) ^ __ROR4__(v179, 9) ^ v178;
          v181 = (19032 * __ROL4__(v180 ^ 0xC81ECB17, 8) - __ROL4__(v180, 2)) ^ v179;
          v182 = (45493 * __ROR4__(-937506025 - v181, 11) - __ROR4__(v181, 12)) ^ v180;
          v183 = (v182 >> 8) ^ (51991 * (v182 ^ 0xB1B5)) ^ v181;
          v777 = v147 ^ v183;
          v773 = v146 ^ v183 ^ v182 ^ 0x79AB814F;
          *(v156 - 4) = v147 ^ v183;
          v777 = __ROR4__(v777, 8);
          *v156 = v773;
          v773 = __ROR4__(v773, 8);
          *(v156 - 5) = v777;
          v777 = __ROR4__(v777, 8);
          *(v156 - 1) = v773;
          v773 = __ROR4__(v773, 8);
          *(v156 - 6) = v777;
          v777 = __ROR4__(v777, 8);
          *(v156 - 2) = v773;
          v773 = __ROR4__(v773, 8);
          *(v156 - 7) = v777;
          *(v156 - 3) = v773;
          v144 = __ROR4__(v777, 8);
          v777 = v144;
          v145 = __ROR4__(v773, 8);
          v773 = v145;
          v147 = v158;
          v146 = v159;
          v156 += 8;
          --v155;
        }
        while ( v155 );
        v135 = (_QWORD *)v769;
        v139 = (char *)v768;
      }
      *(_QWORD *)&v139[v137] = v140;
      lpMem = v139;
      v184 = v764;
      v880 = v764;
      v881 = &qword_18077FD30;
      v882 = 8LL;
      v883 = (unsigned int *)xmmword_18077FBE0;
      v884 = 160LL;
      v185 = GetProcessHeap();
      v186 = HeapAlloc(v185, 8u, 0x30uLL);
      v187 = v186;
      v22 = 0LL;
      if ( v186 )
      {
        *v186 = v184;
        v188 = GetProcessHeap();
        v189 = HeapAlloc(v188, 8u, v184);
        v22 = 0LL;
        if ( !v189 )
          goto LABEL_244;
        *((_QWORD *)v187 + 1) = v189;
        memcpy_0(v189, v139, v184);
        v187[4] = 160;
        v190 = GetProcessHeap();
        v191 = HeapAlloc(v190, 8u, 0xA0uLL);
        v22 = 0LL;
        if ( !v191 )
          goto LABEL_244;
        *((_QWORD *)v187 + 3) = v191;
        *v191 = xmmword_18077FBE0[0];
        v191[1] = xmmword_18077FBE0[1];
        v191[2] = xmmword_18077FBE0[2];
        v191[3] = xmmword_18077FBE0[3];
        v191[4] = xmmword_18077FBE0[4];
        v191[5] = xmmword_18077FBE0[5];
        v191[6] = xmmword_18077FBE0[6];
        v191[7] = xmmword_18077FBE0[7];
        v191[8] = xmmword_18077FBE0[8];
        v191[9] = xmmword_18077FBE0[9];
        v187[8] = 8;
        v192 = GetProcessHeap();
        v193 = HeapAlloc(v192, 8u, 8uLL);
        v22 = 0LL;
        if ( v193 )
        {
          *((_QWORD *)v187 + 5) = v193;
          v136 = 0;
          *v193 = qword_18077FD30;
          v135 = v187;
          v187 = 0LL;
        }
        else
        {
LABEL_244:
          v136 = -1073741801;
        }
        if ( v187 )
        {
          v194 = (void *)*((_QWORD *)v187 + 1);
          if ( v194 )
          {
            v195 = GetProcessHeap();
            HeapFree(v195, 0, v194);
            *((_QWORD *)v187 + 1) = 0LL;
          }
          v196 = (void *)*((_QWORD *)v187 + 3);
          if ( v196 )
          {
            v197 = GetProcessHeap();
            HeapFree(v197, 0, v196);
            *((_QWORD *)v187 + 3) = 0LL;
          }
          v198 = (void *)*((_QWORD *)v187 + 5);
          if ( v198 )
          {
            v199 = GetProcessHeap();
            HeapFree(v199, 0, v198);
            *((_QWORD *)v187 + 5) = 0LL;
          }
          v200 = GetProcessHeap();
          HeapFree(v200, 0, v187);
          v22 = 0LL;
        }
      }
      else
      {
        v136 = -1073741801;
      }
      v125 = (unsigned int *)v797;
      if ( v136 >= 0 )
      {
        v837 = v135;
        v135 = 0LL;
      }
    }
    else
    {
      v136 = -1073741823;
    }
    v201 = lpMem;
    if ( lpMem )
    {
      v202 = GetProcessHeap();
      HeapFree(v202, 0, v201);
      v22 = 0LL;
      lpMem = 0LL;
    }
    if ( v135 )
    {
      v203 = (void *)v135[1];
      if ( v203 )
      {
        v204 = GetProcessHeap();
        HeapFree(v204, 0, v203);
        v135[1] = 0LL;
      }
      v205 = (void *)v135[3];
      if ( v205 )
      {
        v206 = GetProcessHeap();
        HeapFree(v206, 0, v205);
        v135[3] = 0LL;
      }
      v207 = (void *)v135[5];
      if ( v207 )
      {
        v208 = GetProcessHeap();
        HeapFree(v208, 0, v207);
        v135[5] = 0LL;
      }
      v209 = GetProcessHeap();
      HeapFree(v209, 0, v135);
      v22 = 0LL;
    }
    v124 = (int)v793;
  }
  else
  {
    v136 = -1073741811;
  }
  v16 = v136 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_487;
  v210 = (const void **)v837;
  LODWORD(dwBytes) = 4;
  v211 = RtlUIntAdd(4u, *(_DWORD *)v837, &dwBytes);
  if ( v211 < 0
    || (v211 = RtlUIntAdd(dwBytes, 4, &dwBytes), v211 < 0)
    || (v211 = RtlUIntAdd(dwBytes, *((_DWORD *)v210 + 4), &dwBytes), v211 < 0)
    || (v211 = RtlUIntAdd(dwBytes, 4, &dwBytes), v211 < 0) )
  {
    v212 = v806;
  }
  else
  {
    v211 = RtlUIntAdd(dwBytes, *((_DWORD *)v210 + 8), &dwBytes);
    v212 = v806;
    if ( v211 >= 0 )
      v212 = dwBytes;
    v806 = v212;
  }
  if ( v211 >= 0 )
  {
    v213 = v212;
    v214 = GetProcessHeap();
    v215 = HeapAlloc(v214, 8u, v213);
    v216 = v215;
    v22 = 0LL;
    if ( v215 )
    {
      v764 = (SIZE_T)v215;
      *v215 = *(_DWORD *)v210;
      v211 = RtlULongLongAdd((unsigned __int64)v215, 4LL, &v764);
      if ( v211 >= 0 )
      {
        memcpy_0((void *)v764, v210[1], *(unsigned int *)v210);
        v211 = RtlULongLongAdd(v764, *(unsigned int *)v210, &v764);
        v22 = 0LL;
        if ( v211 >= 0 )
        {
          v217 = v764;
          *(_DWORD *)v764 = *((_DWORD *)v210 + 4);
          v211 = RtlULongLongAdd(v217, 4LL, &v764);
          if ( v211 >= 0 )
          {
            memcpy_0((void *)v764, v210[3], *((unsigned int *)v210 + 4));
            v211 = RtlULongLongAdd(v764, *((unsigned int *)v210 + 4), &v764);
            v22 = 0LL;
            if ( v211 >= 0 )
            {
              v218 = v764;
              *(_DWORD *)v764 = *((_DWORD *)v210 + 8);
              v211 = RtlULongLongAdd(v218, 4LL, &v764);
              if ( v211 >= 0 )
              {
                memcpy_0((void *)v764, v210[5], *((unsigned int *)v210 + 8));
                v211 = RtlULongLongAdd(v764, *((unsigned int *)v210 + 8), &v764);
                v22 = 0LL;
                if ( v211 >= 0 )
                {
                  v810 = v216;
                  v216 = 0LL;
                  v124 = v806;
                }
              }
            }
          }
        }
      }
      if ( v216 )
      {
        v219 = GetProcessHeap();
        HeapFree(v219, 0, v216);
        v22 = 0LL;
      }
    }
    else
    {
      v211 = -1073741801;
    }
  }
  v16 = v211 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_487;
  v885 = v22;
  v843 = (int)v22;
  v886 = v22;
  v220 = (int)v22;
  v844 = (int)v22;
  v811 = 8;
  v221 = RtlUIntAdd(8u, (int)v789, &v811);
  v16 = v221 | 0x10000000;
  if ( v221 < 0 )
  {
LABEL_335:
    if ( v16 < 0 )
      goto LABEL_487;
    v239 = (int)v22;
    v240 = v783;
    v241 = GetProcessHeap();
    v242 = (unsigned int *)HeapAlloc(v241, 8u, v240);
    v22 = 0LL;
    if ( v242 )
    {
      v125 = v242;
      v797 = v242;
    }
    else
    {
      v239 = -1073741801;
    }
    v16 = v239 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_487;
    if ( !v810 || !v125 )
    {
      v16 = -2147024809;
      goto LABEL_487;
    }
    v912[0] = v810;
    v913 = v124;
    v912[1] = v125;
    v914 = v783;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v246 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v912);
      v16 = v246 | 0x10000000;
      v244 = v783;
      if ( v246 >= 0 )
        v244 = v914;
      v783 = v244;
    }
    else
    {
      LastError = GetLastError();
      v16 = LastError;
      if ( LastError > 0 )
        v16 = (unsigned __int16)LastError | 0x80070000;
      if ( v16 >= 0 )
        v16 = -2147467259;
      v244 = v783;
    }
    v22 = 0LL;
    if ( v16 == -805306333 )
    {
      v16 = -2147024774;
      goto LABEL_487;
    }
    if ( v16 < 0 )
      goto LABEL_487;
    v247 = 0LL;
    if ( v244 < 4 )
      goto LABEL_357;
    v249 = *v125;
    v250 = (char *)(v125 + 1);
    if ( v125 + 1 >= v125 )
    {
      if ( v244 - 4 < (unsigned int)v249 )
        goto LABEL_357;
      v251 = (unsigned int *)&v250[v249];
      if ( &v250[v249] >= v250 && (unsigned int)v249 < 0xFFFFFFFC )
      {
        if ( v244 - ((_DWORD)v249 + 4) < 4 )
          goto LABEL_357;
        v252 = *v251;
        v253 = v251 + 1;
        v768 = v251 + 1;
        if ( v251 + 1 >= v251 )
        {
          v254 = v249 + 8;
          if ( (int)v249 + 8 >= (unsigned int)(v249 + 4) )
          {
            if ( v244 - v254 < (unsigned int)v252 )
              goto LABEL_357;
            v255 = (unsigned int *)((char *)v253 + v252);
            if ( (unsigned int *)((char *)v253 + v252) >= v253 )
            {
              v256 = v252 + v254;
              if ( (unsigned int)v252 + v254 >= v254 )
              {
                if ( v244 - v256 < 4 )
                  goto LABEL_357;
                v257 = *v255;
                v789 = v255 + 1;
                if ( v255 + 1 >= v255 )
                {
                  v258 = v256 + 4;
                  if ( v256 + 4 >= v256 )
                  {
                    if ( v244 - v258 < (unsigned int)v257 )
                      goto LABEL_357;
                    if ( (unsigned int)v257 + v258 >= v258 )
                    {
                      if ( v244 == (_DWORD)v257 + v258 && (unsigned int)(v249 + v257 + v252) + 12LL == v244 )
                      {
                        v259 = GetProcessHeap();
                        v260 = HeapAlloc(v259, 8u, 0x30uLL);
                        v261 = v260;
                        v22 = 0LL;
                        if ( !v260 )
                        {
                          v248 = -1073741801;
LABEL_399:
                          if ( v248 >= 0 )
                          {
                            v809 = v247;
                            v247 = 0LL;
                          }
                          if ( v247 )
                          {
                            v277 = (void *)v247[1];
                            if ( v277 )
                            {
                              v278 = GetProcessHeap();
                              HeapFree(v278, 0, v277);
                              v247[1] = 0LL;
                            }
                            v279 = (void *)v247[3];
                            if ( v279 )
                            {
                              v280 = GetProcessHeap();
                              HeapFree(v280, 0, v279);
                              v247[3] = 0LL;
                            }
                            v281 = (void *)v247[5];
                            if ( v281 )
                            {
                              v282 = GetProcessHeap();
                              HeapFree(v282, 0, v281);
                              v247[5] = 0LL;
                            }
                            v283 = GetProcessHeap();
                            HeapFree(v283, 0, v247);
                            v22 = 0LL;
                          }
LABEL_410:
                          v16 = v248 | 0x10000000;
                          if ( v16 < 0 )
                            goto LABEL_487;
                          v820 = 0LL;
                          v864 = 0LL;
                          v284 = 0;
                          if ( !v809
                            || (v285 = (unsigned __int8 *)*((_QWORD *)v809 + 1), (v789 = v285) == 0LL)
                            || !*(_DWORD *)v809 )
                          {
                            v284 = -1073741811;
                            goto LABEL_451;
                          }
                          v286 = *(unsigned int *)v809 - 8LL;
                          v769 = v286;
                          v287 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v286);
                          v289 = v287;
                          v768 = v287;
                          v22 = 0LL;
                          if ( !v287 )
                          {
                            v334 = v820;
                            goto LABEL_448;
                          }
                          LOBYTE(v288) = 0;
                          v778 = 0;
                          v290 = v285;
                          v291 = v287;
                          v292 = v286 & 7;
                          if ( (v286 & 7) != 0 )
                          {
                            v775 = 0;
                            v771 = -1;
                            v293 = 0;
                            v294 = 0;
                            LODWORD(dwBytes) = 0;
                            v295 = 0;
                            v296 = 56;
                            do
                            {
                              v297 = *v290;
                              if ( v295 >= 4 )
                                v293 |= v297 << v296;
                              else
                                v294 |= v297 << (v296 - 32);
                              ++v290;
                              ++v295;
                              v296 -= 8;
                            }
                            while ( v295 < v292 );
                            LODWORD(dwBytes) = v294;
                            v298 = v294 ^ 0x92F65A5;
                            v775 = v294 ^ 0x92F65A5;
                            v299 = v293 ^ 0x699A899C;
                            v771 = v293 ^ 0x699A899C;
                            v300 = 0;
                            if ( (v286 & 7) != 0 )
                            {
                              do
                              {
                                if ( v300 >= 4 )
                                {
                                  v299 = __ROL4__(v299, 8);
                                  *(_BYTE *)v291 = v299;
                                }
                                else
                                {
                                  v298 = __ROL4__(v298, 8);
                                  *(_BYTE *)v291 = v298;
                                }
                                v291 = (DirectUI *)((char *)v291 + 1);
                                ++v300;
                              }
                              while ( v300 < v292 );
                              v298 = v775;
                              v299 = v771;
                            }
                            v301 = v292 - 4;
                            if ( v292 - 4 > 0 )
                            {
                              v302 = v299 >> (8 * (4 - v301)) << (8 * (4 - v301));
                              v771 = v302;
                              goto LABEL_434;
                            }
                            v302 = 0;
                            v771 = 0;
                            if ( v301 >= 0 )
                            {
LABEL_434:
                              v303 = v286 >> 3;
                              if ( v286 >> 3 )
                              {
                                v304 = (char *)v291 + 7;
                                v305 = v290 + 2;
                                LODWORD(v288) = dwBytes;
                                do
                                {
                                  v306 = v305[1] | ((*v305 | ((*(v305 - 1) | (*(v305 - 2) << 8)) << 8)) << 8);
                                  v307 = v305[5] | ((v305[4] | ((v305[3] | (v305[2] << 8)) << 8)) << 8);
                                  v308 = v306 ^ v298;
                                  v305 += 8;
                                  v309 = v308 ^ v307 ^ v302 ^ 0xAC987321;
                                  v310 = (4991 * __ROL4__(v309 + 1419157410, 5) + __ROL4__(v309, 10)) ^ v308;
                                  v311 = (43881 * __ROR4__(v310 + 133239679, 9) - __ROL4__(v310, 2)) ^ v309;
                                  v312 = (24670 * (v311 - 4991) - (v311 >> 13)) ^ v310;
                                  v313 = (2033 * __ROL4__(v312 ^ 0xAB69, 6) - __ROL4__(v312, 2)) ^ v311;
                                  v314 = (133239679 - (v313 ^ 0xAB69605E)) ^ v312;
                                  v315 = (43881 * (v314 ^ 0x137F)) ^ __ROR4__(v314, 6) ^ v313;
                                  v316 = (24670 * __ROR4__(v315 + 133239679, 15) + __ROL4__(v315, 2)) ^ v314;
                                  v317 = (2033 * __ROR4__(v316 + 1419157410, 14) - __ROL4__(v316, 8)) ^ v315;
                                  v318 = (4991 * __ROR4__(v317 ^ 0xAB69605E, 12)) ^ __ROR4__(v317, 10) ^ v316;
                                  v319 = (v318 >> 10) ^ (43881 * (v318 ^ 0x7F1)) ^ v317;
                                  v320 = (2033 * (__ROR4__(~v319, 5) + 24670)) ^ v318;
                                  v321 = v319 ^ (v320 - 2033) ^ 0xAB69605E;
                                  v322 = ((v321 >> 2) + 4991 * __ROL4__(v319 ^ (v320 - 2033) ^ 0xAB6967AF, 2)) ^ v320;
                                  v323 = (43881 * __ROR4__(v322 - 133239679, 6) + __ROL4__(v322, 7)) ^ v321;
                                  v324 = (24670 * (v323 ^ 0x137F) + __ROR4__(v323, 9)) ^ v322;
                                  v325 = (2033 * __ROL4__(v324 ^ 0xAB69, 5) + __ROL4__(v324, 7)) ^ v323;
                                  v326 = v324 ^ v325 ^ 0xAC987321;
                                  v327 = (4991 * (__ROR4__(v326, 3) - 43881)) ^ v325;
                                  v328 = (24670 * __ROR4__(v327 - 133239679, 1) - __ROR4__(v327, 6)) ^ v326;
                                  v329 = (2033 * __ROL4__(v328 - 1419157410, 3) + __ROL4__(v328, 14)) ^ v327;
                                  v330 = (4991 * __ROL4__(v329 - 1419157410, 15) - __ROR4__(v329, 14)) ^ v328;
                                  v331 = (v330 >> 3) ^ (43881 * (v330 ^ 0x605E)) ^ v329;
                                  v775 = (unsigned int)v288 ^ (24670 * __ROL4__(v331 ^ 0x7F1137F, 4)) ^ __ROL4__(v331, 2) ^ v330;
                                  v771 = v293 ^ v331;
                                  *(v304 - 4) = v775;
                                  v775 = __ROR4__(v775, 8);
                                  *v304 = v771;
                                  v771 = __ROR4__(v771, 8);
                                  *(v304 - 5) = v775;
                                  v775 = __ROR4__(v775, 8);
                                  *(v304 - 1) = v771;
                                  v771 = __ROR4__(v771, 8);
                                  *(v304 - 6) = v775;
                                  v775 = __ROR4__(v775, 8);
                                  *(v304 - 2) = v771;
                                  v771 = __ROR4__(v771, 8);
                                  *(v304 - 7) = v775;
                                  *(v304 - 3) = v771;
                                  v298 = __ROR4__(v775, 8);
                                  v775 = v298;
                                  v302 = __ROR4__(v771, 8);
                                  v771 = v302;
                                  v288 = (void *)v306;
                                  v293 = v307;
                                  v304 += 8;
                                  --v303;
                                }
                                while ( v303 );
                                LOBYTE(v288) = v778;
                                v286 = v769;
                                v289 = (DirectUI *)v768;
                              }
                              v22 = 0LL;
                              for ( j = 0LL; j < v286; ++j )
                                LOBYTE(v288) = *((_BYTE *)v289 + j) ^ (unsigned __int8)v288;
                              if ( (unsigned __int8)v288 == *(_QWORD *)((char *)v789 + v286) )
                              {
                                v334 = v289;
                                v820 = v289;
                                v289 = 0LL;
                                v864 = v286;
                                v333 = 0;
                              }
                              else
                              {
                                v333 = -1073425151;
                                v334 = v820;
                              }
                              if ( v289 )
                              {
                                DirectUI::HFree(v289, v288);
                                v334 = v820;
                                v22 = 0LL;
                              }
                              if ( v333 >= 0 )
                              {
                                v782 = v334;
                                v334 = 0LL;
                                v820 = 0LL;
                                v795 = v864;
                                goto LABEL_449;
                              }
LABEL_448:
                              v284 = -1073741823;
LABEL_449:
                              if ( v334 )
                              {
                                v335 = GetProcessHeap();
                                HeapFree(v335, 0, v334);
                                v22 = 0LL;
                                v820 = 0LL;
                              }
LABEL_451:
                              v16 = v284 | 0x10000000;
                              if ( v16 < 0 )
                                goto LABEL_487;
                              LODWORD(dwBytes) = 0;
                              v769 = (size_t)v782;
                              if ( v795 >= 4 )
                              {
                                v336 = *(_DWORD *)v782;
                                v338 = RtlULongLongAdd((unsigned __int64)v782, 4LL, &v769);
                                if ( v338 < 0 )
                                  goto LABEL_486;
                                v338 = RtlUIntAdd(0, v337, &dwBytes);
                                if ( v338 < 0 )
                                  goto LABEL_486;
                                if ( v795 - (unsigned int)dwBytes >= v340 )
                                {
                                  v341 = *(unsigned int *)v769;
                                  v338 = RtlULongLongAdd(v769, v339, &v769);
                                  if ( v338 < 0 )
                                    goto LABEL_486;
                                  v338 = RtlUIntAdd(dwBytes, v342, &dwBytes);
                                  if ( v338 < 0 )
                                    goto LABEL_486;
                                  if ( v795 - (unsigned int)dwBytes >= (unsigned int)v341 )
                                  {
                                    v338 = RtlUIntAdd(dwBytes, v341, &dwBytes);
                                    if ( v338 < 0 )
                                      goto LABEL_486;
                                    v345 = (const void *)v769;
                                    if ( v343 + (unsigned __int64)v795 >= v769 + v341 && v795 + v343 - v769 - v341 < 8 )
                                    {
                                      v346 = v344;
                                      v338 = (int)v344;
                                      v347 = (unsigned int)v344;
                                      if ( !v769 )
                                        goto LABEL_476;
                                      v338 = RtlULongLongAdd(v769, (unsigned int)v341, &v769);
                                      if ( v338 < 0 )
                                        goto LABEL_483;
                                      v349 = v769;
                                      if ( (unsigned __int64)v345 < v769 )
                                      {
                                        do
                                        {
                                          v338 = RtlULongLongAdd((unsigned __int64)v348, 4LL, &v769);
                                          if ( v338 < 0 )
                                            goto LABEL_486;
                                          if ( v769 > v351 )
                                            goto LABEL_474;
                                          v352 = RtlUIntAdd(4u, *v350, &v764);
                                          v338 = v352;
                                          if ( v352 >= 0 )
                                            v354 = v764;
                                          v845 = v354;
                                          if ( v352 < 0 )
                                            goto LABEL_486;
                                          v338 = RtlULongLongAdd(v353, v354, &v768);
                                          if ( v338 < 0 )
                                            goto LABEL_486;
                                          v348 = v768;
                                          if ( (unsigned __int64)v768 > v349 )
                                            goto LABEL_474;
                                          ++v347;
                                        }
                                        while ( (unsigned __int64)v768 < v349 );
                                      }
                                      if ( v348 == (void *)v349 )
                                      {
LABEL_476:
                                        if ( (_DWORD)v341 )
                                        {
                                          v355 = GetProcessHeap();
                                          v346 = HeapAlloc(v355, 8u, v341);
                                          if ( !v346 )
                                          {
                                            v338 = -1073741801;
                                            goto LABEL_483;
                                          }
                                          v338 = 0;
                                        }
                                        if ( v345 )
                                          memcpy_0(v346, v345, v341);
                                        *((_QWORD *)&v798 + 1) = v346;
                                        *(_QWORD *)&v798 = __PAIR64__(v341, v347);
LABEL_483:
                                        if ( v338 < 0 || v336 == (_DWORD)v798 )
                                          goto LABEL_486;
                                        goto LABEL_485;
                                      }
LABEL_474:
                                      v338 = -1073741811;
LABEL_486:
                                      v16 = v338 | 0x10000000;
                                      v22 = 0LL;
                                      goto LABEL_487;
                                    }
                                  }
                                }
                              }
LABEL_485:
                              v338 = -1073741762;
                              goto LABEL_486;
                            }
                            v298 = v298 >> (-8 * v301) << (-8 * v301);
                          }
                          else
                          {
                            LODWORD(dwBytes) = 0;
                            v293 = -1;
                            v302 = 0;
                            v771 = 0;
                            v298 = 0;
                          }
                          v775 = v298;
                          goto LABEL_434;
                        }
                        v248 = 0;
                        if ( v250 )
                        {
                          *(_DWORD *)v260 = v249;
                          v262 = GetProcessHeap();
                          v263 = HeapAlloc(v262, 8u, v249);
                          v22 = 0LL;
                          if ( !v263 )
                          {
LABEL_379:
                            v248 = -1073741801;
                            goto LABEL_391;
                          }
                          v261[1] = v263;
                          memcpy_0(v263, v250, v249);
                          v22 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v260 = 0;
                          v260[1] = 0LL;
                        }
                        v264 = v768;
                        if ( v768 )
                        {
                          *((_DWORD *)v261 + 4) = v252;
                          v265 = GetProcessHeap();
                          v266 = HeapAlloc(v265, 8u, v252);
                          v22 = 0LL;
                          if ( !v266 )
                            goto LABEL_379;
                          v261[3] = v266;
                          v248 = 0;
                          memcpy_0(v266, v264, v252);
                          v22 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v261 + 4) = 0;
                          v261[3] = 0LL;
                        }
                        v267 = v789;
                        if ( v789 )
                        {
                          *((_DWORD *)v261 + 8) = v257;
                          v268 = GetProcessHeap();
                          v269 = HeapAlloc(v268, 8u, v257);
                          v22 = 0LL;
                          if ( !v269 )
                            goto LABEL_379;
                          v261[5] = v269;
                          v248 = 0;
                          memcpy_0(v269, v267, v257);
                          v22 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v261 + 8) = 0;
                          v261[5] = 0LL;
                        }
                        v247 = v261;
                        v261 = 0LL;
LABEL_391:
                        if ( v261 )
                        {
                          v270 = (void *)v261[1];
                          if ( v270 )
                          {
                            v271 = GetProcessHeap();
                            HeapFree(v271, 0, v270);
                            v261[1] = 0LL;
                          }
                          v272 = (void *)v261[3];
                          if ( v272 )
                          {
                            v273 = GetProcessHeap();
                            HeapFree(v273, 0, v272);
                            v261[3] = 0LL;
                          }
                          v274 = (void *)v261[5];
                          if ( v274 )
                          {
                            v275 = GetProcessHeap();
                            HeapFree(v275, 0, v274);
                            v261[5] = 0LL;
                          }
                          v276 = GetProcessHeap();
                          HeapFree(v276, 0, v261);
                          v22 = 0LL;
                        }
                        goto LABEL_399;
                      }
LABEL_357:
                      v248 = -1073741762;
                      goto LABEL_410;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v248 = -1073741675;
    goto LABEL_410;
  }
  v223 = (v811 + 7) & 0xFFFFFFF8;
  if ( v223 >= v811 )
  {
    v832 = (v811 + 7) & 0xFFFFFFF8;
    v16 = RtlUIntAdd(v223, v222, &v832);
    v224 = v831;
    if ( v16 >= 0 )
      v224 = v832;
    v831 = v224;
  }
  else
  {
    v16 = -1073741675;
  }
  if ( v16 < 0 )
    goto LABEL_487;
  if ( *((unsigned int **)&v770 + 1) == v22 || (unsigned int)v770 <= 1 )
    goto LABEL_300;
  v225 = (unsigned int *)*((_QWORD *)&v770 + 1);
  v768 = (void *)*((_QWORD *)&v770 + 1);
  do
  {
    v226 = *v225;
    v16 = RtlULongLongAdd((unsigned __int64)v225, 4LL, &v768);
    if ( v16 < 0 )
      goto LABEL_310;
    v16 = RtlULongLongAdd((unsigned __int64)v768, v226, &v768);
    if ( v16 < 0 )
      goto LABEL_310;
    v225 = (unsigned int *)v768;
  }
  while ( v227 == -1 );
  v16 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v768);
  if ( v16 < 0 )
  {
LABEL_310:
    v22 = 0LL;
    goto LABEL_311;
  }
  v843 = v228;
  v229 = (unsigned int *)v768;
  v230 = v228 == 0;
  v22 = 0LL;
  if ( v230 )
    v229 = 0LL;
  v885 = v229;
LABEL_311:
  if ( v16 < 0 )
    goto LABEL_487;
  if ( (unsigned int)v770 <= 2 )
  {
LABEL_300:
    v16 = -1073741811;
    goto LABEL_335;
  }
  v231 = (unsigned int *)*((_QWORD *)&v770 + 1);
  v768 = (void *)*((_QWORD *)&v770 + 1);
  do
  {
    v232 = *v231;
    v16 = RtlULongLongAdd((unsigned __int64)v231, 4LL, &v768);
    if ( v16 < 0 )
      goto LABEL_321;
    v16 = RtlULongLongAdd((unsigned __int64)v768, v232, &v768);
    if ( v16 < 0 )
      goto LABEL_321;
    v231 = (unsigned int *)v768;
  }
  while ( (unsigned int)(v234 + 1) < 2 );
  v16 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v768);
  if ( v16 < 0 )
  {
LABEL_321:
    v22 = 0LL;
    goto LABEL_322;
  }
  v220 = v235;
  v844 = v235;
  v236 = (unsigned int *)v768;
  v230 = v235 == 0;
  v22 = 0LL;
  if ( v230 )
    v236 = 0LL;
  v886 = v236;
LABEL_322:
  if ( v16 < 0 )
    goto LABEL_487;
  LODWORD(dwBytes) = 4;
  v16 = RtlUIntAdd(4u, v233, &dwBytes);
  if ( v16 < 0
    || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0)
    || (v16 = RtlUIntAdd(dwBytes, v237, &dwBytes), v16 < 0)
    || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0) )
  {
    v238 = v830;
  }
  else
  {
    v16 = RtlUIntAdd(dwBytes, v220, &dwBytes);
    v238 = v830;
    if ( v16 >= 0 )
      v238 = dwBytes;
    v830 = v238;
  }
  if ( v16 < 0 )
    goto LABEL_487;
  if ( v238 <= 0x400000 )
  {
    v783 = v238;
    goto LABEL_335;
  }
  v16 = -2147418113;
LABEL_487:
  v356 = (void *)pcchLength;
  if ( pcchLength )
  {
    v357 = GetProcessHeap();
    HeapFree(v357, 0, v356);
    v22 = 0LL;
  }
  v358 = v837;
  if ( v837 )
  {
    v359 = (void *)*((_QWORD *)v837 + 1);
    if ( v359 )
    {
      v360 = GetProcessHeap();
      HeapFree(v360, 0, v359);
      v358[1] = 0LL;
    }
    v361 = (void *)v358[3];
    if ( v361 )
    {
      v362 = GetProcessHeap();
      HeapFree(v362, 0, v361);
      v358[3] = 0LL;
    }
    v363 = (void *)v358[5];
    if ( v363 )
    {
      v364 = GetProcessHeap();
      HeapFree(v364, 0, v363);
      v358[5] = 0LL;
    }
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v358);
    v22 = 0LL;
    v837 = 0LL;
  }
  v366 = v810;
  if ( v810 )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v366);
    v22 = 0LL;
  }
  v368 = v797;
  if ( v797 )
  {
    v369 = GetProcessHeap();
    HeapFree(v369, 0, v368);
    v22 = 0LL;
  }
  v370 = v809;
  if ( v809 )
  {
    v371 = (void *)*((_QWORD *)v809 + 1);
    if ( v371 )
    {
      v372 = GetProcessHeap();
      HeapFree(v372, 0, v371);
      v370[1] = 0LL;
    }
    v373 = (void *)v370[3];
    if ( v373 )
    {
      v374 = GetProcessHeap();
      HeapFree(v374, 0, v373);
      v370[3] = 0LL;
    }
    v375 = (void *)v370[5];
    if ( v375 )
    {
      v376 = GetProcessHeap();
      HeapFree(v376, 0, v375);
      v370[5] = 0LL;
    }
    v377 = GetProcessHeap();
    HeapFree(v377, 0, v370);
    v22 = 0LL;
  }
  v378 = v782;
  if ( v782 )
  {
    v379 = GetProcessHeap();
    HeapFree(v379, 0, v378);
    v22 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_514;
  if ( !(_DWORD)v798 )
  {
LABEL_513:
    v16 = -1073425151;
    goto LABEL_514;
  }
  if ( *((unsigned int **)&v798 + 1) == v22 || (unsigned int)v798 <= (unsigned int)v22 )
  {
    v16 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v798 + 1);
    v16 = RtlULongLongAdd(*((unsigned __int64 *)&v798 + 1), 4LL, &pcchLength);
    if ( v16 < 0 )
    {
      v381 = v846;
      v382 = v888;
    }
    else
    {
      v846 = v381;
      v382 = (int *)pcchLength;
      if ( !v381 )
        v382 = (int *)v22;
      v888 = v382;
    }
    if ( v16 < 0 )
      goto LABEL_514;
    if ( v381 != v380 )
      goto LABEL_525;
    v799 = *v382;
  }
  if ( v16 < 0 )
    goto LABEL_514;
  v16 = v799;
  if ( v799 == -805306333 )
    v16 = -2147024774;
  v799 = v16;
  if ( v16 != -2147024774 && v16 < 0 )
  {
LABEL_514:
    v18 = n;
    goto LABEL_614;
  }
  if ( (_DWORD)v798 != 6 )
    goto LABEL_513;
  if ( *((unsigned int **)&v798 + 1) == v22 )
  {
    v16 = -1073741811;
    goto LABEL_548;
  }
  v383 = (void *)*((_QWORD *)&v798 + 1);
  v768 = (void *)*((_QWORD *)&v798 + 1);
  do
  {
    v16 = RtlULongLongAdd((unsigned __int64)v383, 4LL, &v768);
    if ( v16 < 0 )
    {
      v22 = 0LL;
      goto LABEL_544;
    }
    v16 = RtlULongLongAdd((unsigned __int64)v768, v384, &v768);
    v22 = 0LL;
    if ( v16 < 0 )
      goto LABEL_544;
    v383 = v768;
  }
  while ( v385 == -1 );
  v16 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v768);
  if ( v16 < 0 )
  {
LABEL_544:
    v386 = v847;
    v387 = v889;
    goto LABEL_545;
  }
  v847 = v386;
  v387 = v768;
  if ( !v386 )
    v387 = v22;
  v889 = v387;
LABEL_545:
  if ( v16 < 0 )
    goto LABEL_514;
  if ( v386 != 8 )
  {
LABEL_525:
    v16 = -1073741789;
    goto LABEL_514;
  }
  v894 = *v387;
LABEL_548:
  if ( v16 < 0 )
    goto LABEL_514;
  if ( *((unsigned int **)&v798 + 1) == v22 )
  {
    v16 = -1073741811;
    goto LABEL_564;
  }
  v388 = (void *)*((_QWORD *)&v798 + 1);
  v768 = (void *)*((_QWORD *)&v798 + 1);
  while ( 2 )
  {
    v16 = RtlULongLongAdd((unsigned __int64)v388, 4LL, &v768);
    if ( v16 < 0 )
    {
      v22 = 0LL;
      goto LABEL_560;
    }
    v16 = RtlULongLongAdd((unsigned __int64)v768, v389, &v768);
    v22 = 0LL;
    if ( v16 < 0 )
      goto LABEL_560;
    v388 = v768;
    if ( (unsigned int)(v390 + 1) < 2 )
      continue;
    break;
  }
  v16 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v768);
  if ( v16 < 0 )
  {
LABEL_560:
    v391 = v842;
    v392 = v890;
    goto LABEL_561;
  }
  v842 = v391;
  v392 = v768;
  if ( !v391 )
    v392 = v22;
  v890 = v392;
LABEL_561:
  if ( v16 < 0 )
    goto LABEL_514;
  if ( v391 != 4 )
    goto LABEL_525;
  v853 = *v392;
LABEL_564:
  if ( v16 < 0 )
    goto LABEL_514;
  if ( *((unsigned int **)&v798 + 1) == v22 )
  {
    v16 = -1073741811;
    goto LABEL_514;
  }
  v393 = (void *)*((_QWORD *)&v798 + 1);
  v768 = (void *)*((_QWORD *)&v798 + 1);
  while ( 1 )
  {
    v16 = RtlULongLongAdd((unsigned __int64)v393, 4LL, &v768);
    if ( v16 < 0 )
      break;
    v16 = RtlULongLongAdd((unsigned __int64)v768, v394, &v768);
    if ( v16 < 0 )
      break;
    v393 = v768;
    if ( (unsigned int)(v395 + 1) >= 3 )
    {
      v16 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v768);
      if ( v16 >= 0 )
      {
        v848 = v396;
        v397 = v768;
        if ( !v396 )
          v397 = 0LL;
        v891 = v397;
      }
      break;
    }
  }
  if ( v16 < 0 )
    goto LABEL_588;
  v398 = (unsigned int *)*((_QWORD *)&v798 + 1);
  v768 = (void *)*((_QWORD *)&v798 + 1);
  do
  {
    v399 = *v398;
    v16 = RtlULongLongAdd((unsigned __int64)v398, 4LL, &v768);
    if ( v16 < 0 )
      goto LABEL_584;
    v16 = RtlULongLongAdd((unsigned __int64)v768, v399, &v768);
    if ( v16 < 0 )
      goto LABEL_584;
    v398 = (unsigned int *)v768;
  }
  while ( (unsigned int)(v400 + 1) < 4 );
  v16 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v768);
  if ( v16 < 0 )
  {
LABEL_584:
    v401 = v849;
    v402 = v892;
    goto LABEL_585;
  }
  v849 = v401;
  v402 = (unsigned int *)v768;
  if ( !v401 )
    v402 = 0LL;
  v892 = v402;
LABEL_585:
  if ( v16 < 0 )
  {
    v403 = v850;
  }
  else
  {
    if ( v401 != 4 )
      goto LABEL_587;
    v403 = *v402;
    v850 = *v402;
  }
  if ( v16 < 0 )
    goto LABEL_588;
  v404 = (unsigned int *)*((_QWORD *)&v798 + 1);
  v768 = (void *)*((_QWORD *)&v798 + 1);
  do
  {
    v405 = *v404;
    v16 = RtlULongLongAdd((unsigned __int64)v404, 4LL, &v768);
    if ( v16 < 0 )
      goto LABEL_600;
    v16 = RtlULongLongAdd((unsigned __int64)v768, v405, &v768);
    if ( v16 < 0 )
      goto LABEL_600;
    v404 = (unsigned int *)v768;
  }
  while ( (unsigned int)(v408 + 1) < 5 );
  v16 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v768);
  if ( v16 < 0 )
  {
LABEL_600:
    v409 = v852;
    v410 = v893;
    goto LABEL_601;
  }
  v852 = v409;
  v410 = v768;
  if ( !v409 )
    v410 = 0LL;
  v893 = v410;
LABEL_601:
  if ( v16 < 0 )
  {
    v411 = v829;
LABEL_605:
    if ( v16 < 0 )
      goto LABEL_588;
    if ( v866 != v894 )
    {
      v16 = -1073425151;
      goto LABEL_588;
    }
    v836 = v403;
    v807 = v411;
    v835 = v853;
    if ( v403 > 4 || v406 > 4 )
    {
      v16 = -2147024774;
      goto LABEL_588;
    }
    memcpy_0(v872, v407, v406);
    v22 = 0LL;
    if ( v799 )
      v16 = v799;
    goto LABEL_514;
  }
  if ( v409 == 4 )
  {
    v411 = *v410;
    v829 = *v410;
    goto LABEL_605;
  }
LABEL_587:
  v16 = -1073741789;
LABEL_588:
  v18 = n;
  v22 = 0LL;
LABEL_614:
  v17 = v766;
LABEL_615:
  *(_QWORD *)&v770 = 0LL;
  v412 = (void *)*((_QWORD *)&v770 + 1);
  if ( *((_QWORD *)&v770 + 1) )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v412);
    v22 = 0LL;
    *((_QWORD *)&v770 + 1) = 0LL;
  }
  *(_QWORD *)&v798 = 0LL;
  v414 = (void *)*((_QWORD *)&v798 + 1);
  if ( *((_QWORD *)&v798 + 1) )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v414);
    v22 = 0LL;
    *((_QWORD *)&v798 + 1) = 0LL;
  }
  if ( v17 )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v17);
    v22 = 0LL;
  }
  if ( v18 )
  {
    v417 = GetProcessHeap();
    HeapFree(v417, 0, v18);
    v22 = 0LL;
  }
  if ( v16 < 0 )
  {
    v9 = v873;
    v10 = (BYTE **)v874;
    v8 = String1;
    goto LABEL_1033;
  }
  if ( v807 == (_DWORD)v22 )
    goto LABEL_1031;
  v418 = v22;
  v419 = v22;
  LODWORD(v780) = (_DWORD)v22;
  *(_QWORD *)((char *)&v780 + 4) = 0LL;
  HIDWORD(v780) = 0;
  LODWORD(v821) = (_DWORD)v22;
  *(_QWORD *)((char *)&v821 + 4) = 0LL;
  HIDWORD(v821) = 0;
  v816 = (int)v22;
  v895 = &unk_18077FC90;
  v867 = 160LL;
  v420 = GetProcessHeap();
  v421 = (unsigned int *)HeapAlloc(v420, 8u, 0xA0uLL);
  v422 = v421;
  v22 = 0LL;
  if ( !v421 )
    goto LABEL_1023;
  memcpy_0(v421, v895, v867);
  v418 = v422;
  v766 = v422;
  v423 = (unsigned int)v867;
  v896 = &unk_18077FC80;
  v868 = 8LL;
  v424 = GetProcessHeap();
  v425 = HeapAlloc(v424, 8u, 8uLL);
  v426 = v425;
  v22 = 0LL;
  if ( !v425 )
    goto LABEL_1023;
  memcpy_0(v425, v896, v868);
  v419 = v426;
  v768 = v426;
  v427 = v868;
  v897 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v764) < 0 )
    goto LABEL_1022;
  v812 = v764;
  if ( (int)RtlUIntAdd(0, v764, &dwBytes) < 0 )
    goto LABEL_1022;
  if ( (int)RtlUIntAdd(v428, v423, &v764) < 0 )
    goto LABEL_1022;
  v812 = v764;
  v429 = RtlUIntAdd(dwBytes, v764, &dwBytes);
  if ( (v431 | v429) < 0 )
    goto LABEL_1022;
  if ( (int)RtlUIntAdd(v430, v427, &v764) < 0 )
    goto LABEL_1022;
  v812 = v764;
  v432 = RtlUIntAdd(dwBytes, v764, &dwBytes);
  if ( (v434 | v432) < 0 )
    goto LABEL_1022;
  if ( (int)RtlUIntAdd(v433, (int)v22 + 8, &v764) < 0 )
    goto LABEL_1022;
  v812 = v764;
  v435 = RtlUIntAdd(dwBytes, v764, &dwBytes);
  if ( (v436 | v435) < 0 )
    goto LABEL_1022;
  DWORD1(v780) = dwBytes;
  v437 = dwBytes;
  v438 = GetProcessHeap();
  v439 = HeapAlloc(v438, 8u, v437);
  v22 = 0LL;
  if ( !v439 )
    goto LABEL_1022;
  *((_QWORD *)&v780 + 1) = v439;
  LODWORD(v780) = 0;
  v440 = 4;
  v826 = 4;
  if ( &v826 )
  {
    v441 = RtlULongLongAdd((unsigned __int64)v439, 4LL, v786);
    if ( v441 >= 0 && v442 + 2 <= (unsigned int *)((char *)v442 + DWORD1(v780)) )
    {
      *v442 = v440;
      *(_DWORD *)v786[0] = v826;
      LODWORD(v780) = v780 + 1;
      goto LABEL_641;
    }
    goto LABEL_1022;
  }
  v441 = -1073741811;
LABEL_641:
  if ( v441 < 0 )
  {
LABEL_1022:
    v418 = v422;
    goto LABEL_1023;
  }
  if ( !(_DWORD)v423 )
  {
    v446 = -1073741811;
    goto LABEL_655;
  }
  if ( *((unsigned int **)&v780 + 1) != v22 )
  {
    v443 = (int *)*((_QWORD *)&v780 + 1);
    v782 = (LPVOID)*((_QWORD *)&v780 + 1);
    if ( (_DWORD)v780 )
    {
      while ( (int)RtlUIntAdd(4u, *v443, &v764) >= 0 )
      {
        v854 = v764;
        if ( (int)RtlULongLongAdd(v444, (unsigned int)v764, &v782) < 0 )
          break;
        v443 = (int *)v782;
        if ( v445 + 1 >= (unsigned int)v780 )
          goto LABEL_651;
      }
      goto LABEL_1021;
    }
LABEL_651:
    v446 = RtlULongLongAdd((unsigned __int64)v443, 4LL, v786);
    v22 = 0LL;
    if ( v446 < 0 || (unsigned __int64)v447 + v423 + 4 > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
      goto LABEL_1022;
    *v447 = v423;
    memcpy_0(v786[0], v422, v423);
    LODWORD(v780) = v780 + 1;
    v22 = 0LL;
    v440 = 4;
LABEL_655:
    if ( v446 < 0 )
      goto LABEL_1022;
    goto LABEL_656;
  }
  if ( (int)RtlUIntAdd(v440, v423, &v764) < 0 )
    goto LABEL_1022;
  v854 = v764;
  if ( (int)RtlUIntAdd(DWORD1(v780), v764, (_DWORD *)&v780 + 1) < 0 )
    goto LABEL_1022;
  LODWORD(v780) = v780 + 1;
LABEL_656:
  if ( !v427 )
  {
    v452 = -1073741811;
    goto LABEL_669;
  }
  if ( *((unsigned int **)&v780 + 1) != v22 )
  {
    v449 = (int *)*((_QWORD *)&v780 + 1);
    v782 = (LPVOID)*((_QWORD *)&v780 + 1);
    if ( (_DWORD)v780 )
    {
      while ( (int)RtlUIntAdd(4u, *v449, &v764) >= 0 )
      {
        v857 = v764;
        if ( (int)RtlULongLongAdd(v450, (unsigned int)v764, &v782) < 0 )
          break;
        v449 = (int *)v782;
        if ( v451 + 1 >= (unsigned int)v780 )
          goto LABEL_665;
      }
      goto LABEL_1021;
    }
LABEL_665:
    v452 = RtlULongLongAdd((unsigned __int64)v449, 4LL, v786);
    v22 = 0LL;
    if ( v452 < 0 || (unsigned __int64)v453 + v427 + 4 > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
      goto LABEL_1022;
    *v453 = v427;
    memcpy_0(v786[0], v426, v427);
    LODWORD(v780) = v780 + 1;
    v22 = 0LL;
LABEL_669:
    if ( v452 < 0 )
      goto LABEL_1022;
    v448 = 4;
    goto LABEL_671;
  }
  if ( (int)RtlUIntAdd(v440, v427, &v764) < 0 )
    goto LABEL_1022;
  v857 = v764;
  if ( (int)RtlUIntAdd(DWORD1(v780), v764, (_DWORD *)&v780 + 1) < 0 )
    goto LABEL_1022;
  LODWORD(v780) = v780 + 1;
LABEL_671:
  v869 = v897;
  if ( !&v869 )
  {
    v457 = -1073741811;
    goto LABEL_684;
  }
  if ( *((unsigned int **)&v780 + 1) != v22 )
  {
    v454 = (int *)*((_QWORD *)&v780 + 1);
    v782 = (LPVOID)*((_QWORD *)&v780 + 1);
    if ( (_DWORD)v780 )
    {
      while ( (int)RtlUIntAdd(4u, *v454, &v764) >= 0 )
      {
        v858 = v764;
        if ( (int)RtlULongLongAdd(v455, (unsigned int)v764, &v782) < 0 )
          break;
        v454 = (int *)v782;
        if ( v456 + 1 >= (unsigned int)v780 )
          goto LABEL_680;
      }
LABEL_1021:
      v22 = 0LL;
      goto LABEL_1022;
    }
LABEL_680:
    v457 = RtlULongLongAdd((unsigned __int64)v454, 4LL, v786);
    v22 = 0LL;
    if ( v457 < 0 || (unsigned __int64)(v458 + 3) > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
      goto LABEL_1022;
    *v458 = 8;
    *(_QWORD *)v786[0] = v869;
    LODWORD(v780) = v780 + 1;
LABEL_684:
    if ( v457 < 0 )
      goto LABEL_1022;
    goto LABEL_685;
  }
  if ( (int)RtlUIntAdd(v448, 8, &v764) < 0 )
    goto LABEL_1022;
  v858 = v764;
  if ( (int)RtlUIntAdd(DWORD1(v780), v764, (_DWORD *)&v780 + 1) < 0 )
    goto LABEL_1022;
  LODWORD(v780) = v780 + 1;
LABEL_685:
  if ( (int)RtlUIntAdd(v448, v448, &v764) < 0 )
    goto LABEL_1022;
  v859 = v764;
  if ( (int)RtlUIntAdd(v459, 8, &v789) < 0 )
    goto LABEL_1022;
  v859 = (int)v789;
  if ( (int)RtlUIntAdd(v460, (int)v789, &v764) < 0 )
    goto LABEL_1022;
  v461 = (size_t)v22;
  v769 = (size_t)v22;
  v462 = (unsigned int)v22;
  v839 = v22;
  v782 = v22;
  v463 = (int)v22;
  LODWORD(v789) = (_DWORD)v22;
  v464 = v22;
  v797 = v22;
  v784 = (unsigned int)v22;
  v809 = v22;
  v810 = v22;
  v796 = (unsigned int)v22;
  v870 = __rdtsc();
  v792 = 8;
  v465 = RtlUIntAdd(8u, SDWORD1(v780), &v792);
  if ( v465 >= 0 )
  {
    v466 = (v792 + 7) & 0xFFFFFFF8;
    if ( v466 >= v792 )
    {
      v792 = (v792 + 7) & 0xFFFFFFF8;
      v467 = v466;
      v468 = GetProcessHeap();
      v469 = (char *)HeapAlloc(v468, 8u, v467);
      v470 = v469;
      v22 = 0LL;
      if ( v469 )
      {
        n = v469;
        *(_DWORD *)v469 = v780;
        v465 = RtlULongLongAdd((unsigned __int64)v469, 4LL, &n);
        if ( v465 >= 0 )
        {
          v472 = n;
          *(_DWORD *)n = DWORD1(v780);
          v465 = RtlULongLongAdd((unsigned __int64)v472, v471, &n);
          if ( v465 >= 0 )
          {
            *(_QWORD *)&v470[v792 - 8] = v870;
            memcpy_0(n, *((const void **)&v780 + 1), DWORD1(v780));
            v769 = (size_t)v470;
            v22 = 0LL;
            v470 = 0LL;
            v462 = v792;
          }
        }
        if ( v470 )
        {
          v473 = GetProcessHeap();
          HeapFree(v473, 0, v470);
          v22 = 0LL;
        }
        v461 = v769;
      }
      else
      {
        v465 = -1073741801;
        v461 = (size_t)v464;
      }
    }
    else
    {
      v465 = -1073741675;
    }
  }
  v474 = v465 | 0x10000000;
  if ( v474 < 0 )
    goto LABEL_976;
  v899 = (__int64 *)v22;
  v900 = (__int64)v22;
  v901 = v22;
  v902 = (__int64)v22;
  v855 = v22;
  v898 = (SIZE_T)v22;
  v475 = v22;
  pcchLength = (size_t)v22;
  if ( v461 )
  {
    v477 = v462;
    v794 = v462;
    if ( v462
      && (dwBytes = v462 + 8LL, v478 = DirectUI::HAlloc((DirectUI *)dwBytes), v479 = v478, n = v478, v22 = 0LL, v478) )
    {
      v480 = 0;
      for ( k = 0LL; k < v462; ++k )
        v480 ^= *(_BYTE *)(k + v461);
      v482 = (unsigned __int8 *)v461;
      v483 = v478;
      v484 = 0;
      v779 = 0;
      v485 = -1;
      v774 = -1;
      v486 = 0;
      LODWORD(v793) = 0;
      v487 = v462 & 7;
      if ( (v462 & 7) != 0 )
      {
        v488 = 0;
        LODWORD(v793) = 0;
        v489 = 0;
        v490 = 56;
        do
        {
          v491 = *v482;
          if ( v489 >= 4 )
            v486 |= v491 << v490;
          else
            v488 |= v491 << (v490 - 32);
          ++v482;
          ++v489;
          v490 -= 8;
        }
        while ( v489 < v487 );
        LODWORD(v793) = v488;
        v484 = v488 ^ 0xB17A307A;
        v779 = v488 ^ 0xB17A307A;
        v492 = v486 ^ 0x42F6B18D;
        v774 = v486 ^ 0x42F6B18D;
        v493 = 0;
        if ( (v477 & 7) != 0 )
        {
          do
          {
            if ( v493 >= 4 )
            {
              v492 = __ROL4__(v492, 8);
              *v483 = v492;
            }
            else
            {
              v484 = __ROL4__(v484, 8);
              *v483 = v484;
            }
            ++v483;
            ++v493;
          }
          while ( v493 < v487 );
          v484 = v779;
          v492 = v774;
        }
        v494 = v487 - 4;
        if ( v487 - 4 <= 0 )
        {
          v485 = 0;
          v774 = 0;
          if ( v494 < 0 )
          {
            v484 = v484 >> (-8 * v494) << (-8 * v494);
            v779 = v484;
          }
        }
        else
        {
          v485 = v492 >> (8 * (4 - v494)) << (8 * (4 - v494));
          v774 = v485;
        }
      }
      v495 = v477 >> 3;
      if ( v477 >> 3 )
      {
        v496 = v483 + 7;
        v497 = v482 + 2;
        v498 = (int)v793;
        do
        {
          v499 = v497[1] | ((*v497 | ((*(v497 - 1) | (*(v497 - 2) << 8)) << 8)) << 8);
          v500 = v497[5] | ((v497[4] | ((v497[3] | (v497[2] << 8)) << 8)) << 8);
          v501 = v500 ^ v485;
          v497 += 8;
          v502 = v484 ^ v499 ^ (v501 - 19032) ^ 0xC81ECB17;
          v503 = (45493 * __ROR4__(v484 ^ v499 ^ (v501 - 19032), 15) + __ROR4__(v502, 7)) ^ v501;
          v504 = (51991 * __ROR4__(v503 - 1313519016, 9) - __ROR4__(v503, 10)) ^ v502;
          v505 = (51230 * __ROL4__(v504 ^ 0xCB17, 4) + __ROL4__(v504, 5)) ^ v503;
          v506 = (-937506025 - (v505 ^ 0xB1B54A58)) ^ v504;
          v507 = (45493 * (v506 - 19032) - (v506 >> 6)) ^ v505;
          v508 = (19032 * (__ROR4__(v507, 15) ^ 0xCB17)) ^ v506;
          v509 = (51991 * (__ROR4__(~v508, 3) + 51230)) ^ v507;
          v510 = (v509 + 937486993) ^ v508;
          v511 = (45493 * (v510 ^ 0xC81E)) ^ __ROR4__(v510, 10) ^ v509;
          v512 = (51991 * __ROL4__(v511 ^ 0x4A58, 6)) ^ __ROR4__(v511, 3) ^ v510;
          v513 = (19032 * (__ROR4__(v512, 15) - 51230)) ^ v511;
          v514 = (19032 * __ROL4__(v513 - 51991, 3)) ^ (v513 >> 15) ^ (v513 >> 1) ^ (19032 * (v513 ^ 0xC81E)) ^ v512;
          v515 = (45493 * (v514 - 51991) - (v514 >> 13)) ^ v513;
          v516 = (51991 * __ROR4__(-1313519016 - v515, 9)) ^ __ROR4__(v515, 11) ^ v514;
          v517 = (v516 + 1313467786) ^ v515;
          v518 = (19032 * (v517 ^ 0xB1B5) - __ROR4__(v517, 7)) ^ v516;
          v519 = (45493 * __ROL4__(v518 ^ 0xC81E, 4) - __ROR4__(v518, 16)) ^ v517;
          v520 = (51991 * __ROR4__(-1313519016 - v519, 10) + __ROR4__(v519, 4)) ^ v518;
          v521 = (51230 * __ROR4__(v520 + 1313519016, 4)) ^ __ROR4__(v520, 9) ^ v519;
          v522 = (19032 * __ROL4__(v521 ^ 0xC81ECB17, 8) - __ROL4__(v521, 2)) ^ v520;
          v523 = (45493 * __ROR4__(-937506025 - v522, 11) - __ROR4__(v522, 12)) ^ v521;
          v524 = (v523 >> 8) ^ (51991 * (v523 ^ 0xB1B5)) ^ v522;
          v779 = v498 ^ v524;
          v774 = v486 ^ v524 ^ v523 ^ 0x79AB814F;
          *(v496 - 4) = v498 ^ v524;
          v779 = __ROR4__(v779, 8);
          *v496 = v774;
          v774 = __ROR4__(v774, 8);
          *(v496 - 5) = v779;
          v779 = __ROR4__(v779, 8);
          *(v496 - 1) = v774;
          v774 = __ROR4__(v774, 8);
          *(v496 - 6) = v779;
          v779 = __ROR4__(v779, 8);
          *(v496 - 2) = v774;
          v774 = __ROR4__(v774, 8);
          *(v496 - 7) = v779;
          *(v496 - 3) = v774;
          v484 = __ROR4__(v779, 8);
          v779 = v484;
          v485 = __ROR4__(v774, 8);
          v774 = v485;
          v498 = v499;
          v486 = v500;
          v496 += 8;
          --v495;
        }
        while ( v495 );
        v475 = (_QWORD *)pcchLength;
        v477 = v794;
        v479 = (char *)n;
      }
      *(_QWORD *)&v479[v477] = v480;
      v855 = v479;
      v525 = dwBytes;
      v898 = dwBytes;
      v899 = &qword_18077FD30;
      v900 = 8LL;
      v901 = (unsigned int *)xmmword_18077FBE0;
      v902 = 160LL;
      v526 = GetProcessHeap();
      v527 = HeapAlloc(v526, 8u, 0x30uLL);
      v528 = v527;
      v22 = 0LL;
      if ( v527 )
      {
        *v527 = v525;
        v529 = GetProcessHeap();
        v530 = HeapAlloc(v529, 8u, v525);
        v22 = 0LL;
        if ( !v530 )
          goto LABEL_729;
        *((_QWORD *)v528 + 1) = v530;
        memcpy_0(v530, v479, v525);
        v528[4] = 160;
        v531 = GetProcessHeap();
        v532 = HeapAlloc(v531, 8u, 0xA0uLL);
        v22 = 0LL;
        if ( !v532 )
          goto LABEL_729;
        *((_QWORD *)v528 + 3) = v532;
        *v532 = xmmword_18077FBE0[0];
        v532[1] = xmmword_18077FBE0[1];
        v532[2] = xmmword_18077FBE0[2];
        v532[3] = xmmword_18077FBE0[3];
        v532[4] = xmmword_18077FBE0[4];
        v532[5] = xmmword_18077FBE0[5];
        v532[6] = xmmword_18077FBE0[6];
        v532[7] = xmmword_18077FBE0[7];
        v532[8] = xmmword_18077FBE0[8];
        v532[9] = xmmword_18077FBE0[9];
        v528[8] = 8;
        v533 = GetProcessHeap();
        v534 = HeapAlloc(v533, 8u, 8uLL);
        v22 = 0LL;
        if ( v534 )
        {
          *((_QWORD *)v528 + 5) = v534;
          v476 = 0;
          *v534 = qword_18077FD30;
          v475 = v528;
          v528 = 0LL;
        }
        else
        {
LABEL_729:
          v476 = -1073741801;
        }
        if ( v528 )
        {
          v535 = (void *)*((_QWORD *)v528 + 1);
          if ( v535 )
          {
            v536 = GetProcessHeap();
            HeapFree(v536, 0, v535);
            *((_QWORD *)v528 + 1) = 0LL;
          }
          v537 = (void *)*((_QWORD *)v528 + 3);
          if ( v537 )
          {
            v538 = GetProcessHeap();
            HeapFree(v538, 0, v537);
            *((_QWORD *)v528 + 3) = 0LL;
          }
          v539 = (void *)*((_QWORD *)v528 + 5);
          if ( v539 )
          {
            v540 = GetProcessHeap();
            HeapFree(v540, 0, v539);
            *((_QWORD *)v528 + 5) = 0LL;
          }
          v541 = GetProcessHeap();
          HeapFree(v541, 0, v528);
          v22 = 0LL;
        }
      }
      else
      {
        v476 = -1073741801;
      }
      v464 = (unsigned int *)v797;
      if ( v476 >= 0 )
      {
        v839 = v475;
        v475 = 0LL;
      }
    }
    else
    {
      v476 = -1073741823;
    }
    v542 = v855;
    if ( v855 )
    {
      v543 = GetProcessHeap();
      HeapFree(v543, 0, v542);
      v22 = 0LL;
      v855 = 0LL;
    }
    if ( v475 )
    {
      v544 = (void *)v475[1];
      if ( v544 )
      {
        v545 = GetProcessHeap();
        HeapFree(v545, 0, v544);
        v475[1] = 0LL;
      }
      v546 = (void *)v475[3];
      if ( v546 )
      {
        v547 = GetProcessHeap();
        HeapFree(v547, 0, v546);
        v475[3] = 0LL;
      }
      v548 = (void *)v475[5];
      if ( v548 )
      {
        v549 = GetProcessHeap();
        HeapFree(v549, 0, v548);
        v475[5] = 0LL;
      }
      v550 = GetProcessHeap();
      HeapFree(v550, 0, v475);
      v22 = 0LL;
    }
    v463 = (int)v789;
  }
  else
  {
    v476 = -1073741811;
  }
  v474 = v476 | 0x10000000;
  if ( v474 < 0 )
    goto LABEL_976;
  v551 = (const void **)v839;
  LODWORD(dwBytes) = 4;
  v552 = RtlUIntAdd(4u, *(_DWORD *)v839, &dwBytes);
  if ( v552 < 0
    || (v552 = RtlUIntAdd(dwBytes, 4, &dwBytes), v552 < 0)
    || (v552 = RtlUIntAdd(dwBytes, *((_DWORD *)v551 + 4), &dwBytes), v552 < 0)
    || (v552 = RtlUIntAdd(dwBytes, 4, &dwBytes), v552 < 0) )
  {
    v553 = v813;
  }
  else
  {
    v552 = RtlUIntAdd(dwBytes, *((_DWORD *)v551 + 8), &dwBytes);
    v553 = v813;
    if ( v552 >= 0 )
      v553 = dwBytes;
    v813 = v553;
  }
  if ( v552 >= 0 )
  {
    v554 = v553;
    v555 = GetProcessHeap();
    v556 = HeapAlloc(v555, 8u, v554);
    v557 = v556;
    v22 = 0LL;
    if ( v556 )
    {
      n = v556;
      *v556 = *(_DWORD *)v551;
      v552 = RtlULongLongAdd((unsigned __int64)v556, 4LL, &n);
      if ( v552 >= 0 )
      {
        memcpy_0(n, v551[1], *(unsigned int *)v551);
        v552 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v551, &n);
        v22 = 0LL;
        if ( v552 >= 0 )
        {
          v558 = n;
          *(_DWORD *)n = *((_DWORD *)v551 + 4);
          v552 = RtlULongLongAdd((unsigned __int64)v558, 4LL, &n);
          if ( v552 >= 0 )
          {
            memcpy_0(n, v551[3], *((unsigned int *)v551 + 4));
            v552 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v551 + 4), &n);
            v22 = 0LL;
            if ( v552 >= 0 )
            {
              v559 = n;
              *(_DWORD *)n = *((_DWORD *)v551 + 8);
              v552 = RtlULongLongAdd((unsigned __int64)v559, 4LL, &n);
              if ( v552 >= 0 )
              {
                memcpy_0(n, v551[5], *((unsigned int *)v551 + 8));
                v552 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v551 + 8), &n);
                v22 = 0LL;
                if ( v552 >= 0 )
                {
                  v782 = v557;
                  v557 = 0LL;
                  v463 = v813;
                }
              }
            }
          }
        }
      }
      if ( v557 )
      {
        v560 = GetProcessHeap();
        HeapFree(v560, 0, v557);
        v22 = 0LL;
      }
    }
    else
    {
      v552 = -1073741801;
    }
  }
  v474 = v552 | 0x10000000;
  if ( v474 < 0 )
    goto LABEL_976;
  v903 = v22;
  v860 = (int)v22;
  v904 = v22;
  v561 = (int)v22;
  v861 = (int)v22;
  v814 = 8;
  v562 = RtlUIntAdd(8u, v764, &v814);
  v474 = v562 | 0x10000000;
  if ( v562 >= 0 )
  {
    v564 = (v814 + 7) & 0xFFFFFFF8;
    if ( v564 >= v814 )
    {
      v823 = (v814 + 7) & 0xFFFFFFF8;
      v474 = RtlUIntAdd(v564, v563, &v823);
      v565 = v824;
      if ( v474 >= 0 )
        v565 = v823;
      v824 = v565;
    }
    else
    {
      v474 = -1073741675;
    }
    if ( v474 < 0 )
      goto LABEL_976;
    if ( *((unsigned int **)&v780 + 1) == v22 || (unsigned int)v780 <= 1 )
    {
      v474 = -1073741811;
    }
    else
    {
      v566 = (unsigned int *)*((_QWORD *)&v780 + 1);
      n = (void *)*((_QWORD *)&v780 + 1);
      do
      {
        v567 = *v566;
        v474 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &n);
        if ( v474 < 0 )
          goto LABEL_795;
        v474 = RtlULongLongAdd((unsigned __int64)n, v567, &n);
        if ( v474 < 0 )
          goto LABEL_795;
        v566 = (unsigned int *)n;
      }
      while ( v568 == -1 );
      v474 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      if ( v474 < 0 )
      {
LABEL_795:
        v22 = 0LL;
        goto LABEL_796;
      }
      v860 = v569;
      v570 = (unsigned int *)n;
      v230 = v569 == 0;
      v22 = 0LL;
      if ( v230 )
        v570 = 0LL;
      v903 = v570;
LABEL_796:
      if ( v474 >= 0 )
      {
        if ( (unsigned int)v780 <= 2 )
        {
          v474 = -1073741811;
          goto LABEL_821;
        }
        v571 = (unsigned int *)*((_QWORD *)&v780 + 1);
        n = (void *)*((_QWORD *)&v780 + 1);
        do
        {
          v572 = *v571;
          v474 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &n);
          if ( v474 < 0 )
            goto LABEL_807;
          v474 = RtlULongLongAdd((unsigned __int64)n, v572, &n);
          if ( v474 < 0 )
            goto LABEL_807;
          v571 = (unsigned int *)n;
        }
        while ( (unsigned int)(v574 + 1) < 2 );
        v474 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
        if ( v474 < 0 )
        {
LABEL_807:
          v22 = 0LL;
          goto LABEL_808;
        }
        v561 = v575;
        v861 = v575;
        v576 = (unsigned int *)n;
        v230 = v575 == 0;
        v22 = 0LL;
        if ( v230 )
          v576 = 0LL;
        v904 = v576;
LABEL_808:
        if ( v474 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v474 = RtlUIntAdd(4u, v573, &dwBytes);
          if ( v474 < 0
            || (v474 = RtlUIntAdd(dwBytes, 4, &dwBytes), v474 < 0)
            || (v474 = RtlUIntAdd(dwBytes, v577, &dwBytes), v474 < 0)
            || (v474 = RtlUIntAdd(dwBytes, 4, &dwBytes), v474 < 0) )
          {
            v578 = v822;
          }
          else
          {
            v474 = RtlUIntAdd(dwBytes, v561, &dwBytes);
            v578 = v822;
            if ( v474 >= 0 )
              v578 = dwBytes;
            v822 = v578;
          }
          if ( v474 >= 0 )
          {
            if ( v578 <= 0x400000 )
            {
              v784 = v578;
              goto LABEL_821;
            }
            v474 = -2147418113;
          }
        }
        goto LABEL_976;
      }
    }
  }
LABEL_821:
  if ( v474 >= 0 )
  {
    v579 = (int)v22;
    v580 = v784;
    v581 = GetProcessHeap();
    v582 = (unsigned int *)HeapAlloc(v581, 8u, v580);
    v22 = 0LL;
    if ( v582 )
    {
      v464 = v582;
      v797 = v582;
    }
    else
    {
      v579 = -1073741801;
    }
    v474 = v579 | 0x10000000;
    if ( v474 >= 0 )
    {
      if ( !v782 || !v464 )
      {
        v474 = -2147024809;
        goto LABEL_976;
      }
      v915[0] = v782;
      v916 = v463;
      v915[1] = v464;
      v917 = v784;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v585 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v586 = ((__int64 (__fastcall *)(__int64, _QWORD *))v585)(134LL, v915);
        v474 = v586 | 0x10000000;
        v584 = v784;
        if ( v586 >= 0 )
          v584 = v917;
        v784 = v584;
      }
      else
      {
        v583 = GetLastError();
        v474 = v583;
        if ( v583 > 0 )
          v474 = (unsigned __int16)v583 | 0x80070000;
        if ( v474 >= 0 )
          v474 = -2147467259;
        v584 = v784;
      }
      v22 = 0LL;
      if ( v474 == -805306333 )
      {
        v474 = -2147024774;
        goto LABEL_976;
      }
      if ( v474 >= 0 )
      {
        v587 = 0LL;
        if ( v584 < 4 )
          goto LABEL_843;
        v589 = *v464;
        v590 = v464 + 1;
        if ( v464 + 1 < v464 )
          goto LABEL_898;
        if ( v584 - 4 >= (unsigned int)v589 )
        {
          v591 = (unsigned int *)((char *)v590 + v589);
          v794 = (unsigned __int64)v590 + v589;
          if ( (unsigned int *)((char *)v590 + v589) < v590 || (unsigned int)v589 >= 0xFFFFFFFC )
            goto LABEL_898;
          if ( v584 - ((_DWORD)v589 + 4) >= 4 )
          {
            v592 = *v591;
            v593 = v591 + 1;
            if ( v591 + 1 < v591 )
              goto LABEL_898;
            v594 = v589 + 8;
            if ( (int)v589 + 8 < (unsigned int)(v589 + 4) )
              goto LABEL_898;
            if ( v584 - v594 >= (unsigned int)v592 )
            {
              v595 = (unsigned int *)((char *)v593 + v592);
              if ( (unsigned int *)((char *)v593 + v592) >= v593 )
              {
                v596 = v594 + v592;
                if ( v594 + (unsigned int)v592 >= v594 )
                {
                  if ( v584 - v596 < 4 )
                    goto LABEL_855;
                  v597 = *v595;
                  v764 = (SIZE_T)(v595 + 1);
                  if ( v595 + 1 >= v595 )
                  {
                    v598 = v596 + 4;
                    if ( v596 + 4 >= v596 )
                    {
                      if ( v584 - v598 < (unsigned int)v597 )
                        goto LABEL_855;
                      if ( (unsigned int)v597 + v598 >= v598 )
                      {
                        if ( v584 == (_DWORD)v597 + v598 && (unsigned int)(v589 + v597 + v592) + 12LL == v584 )
                        {
                          v599 = GetProcessHeap();
                          v600 = HeapAlloc(v599, 8u, 0x30uLL);
                          v22 = 0LL;
                          if ( !v600 )
                          {
                            v588 = -1073741801;
                            goto LABEL_887;
                          }
                          v588 = 0;
                          if ( v797 == (LPVOID)-4LL )
                          {
                            *(_DWORD *)v600 = 0;
                            v600[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v600 = v589;
                            v601 = GetProcessHeap();
                            v602 = HeapAlloc(v601, 8u, v589);
                            v22 = 0LL;
                            if ( !v602 )
                              goto LABEL_867;
                            v600[1] = v602;
                            memcpy_0(v602, (char *)v797 + 4, v589);
                            v22 = 0LL;
                          }
                          v603 = (char *)(v794 + 4);
                          if ( v794 == -4LL )
                          {
                            *((_DWORD *)v600 + 4) = 0;
                            v600[3] = 0LL;
LABEL_874:
                            v606 = (const void *)v764;
                            if ( v764 )
                            {
                              *((_DWORD *)v600 + 8) = v597;
                              v607 = GetProcessHeap();
                              v608 = HeapAlloc(v607, 8u, v597);
                              v22 = 0LL;
                              if ( !v608 )
                                goto LABEL_867;
                              v600[5] = v608;
                              v588 = 0;
                              memcpy_0(v608, v606, v597);
                              v22 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v600 + 8) = 0;
                              v600[5] = 0LL;
                            }
                            v587 = v600;
                            v600 = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v600 + 4) = v592;
                            v604 = GetProcessHeap();
                            v605 = HeapAlloc(v604, 8u, v592);
                            v22 = 0LL;
                            if ( v605 )
                            {
                              v600[3] = v605;
                              v588 = 0;
                              memcpy_0(v605, v603, v592);
                              v22 = 0LL;
                              goto LABEL_874;
                            }
LABEL_867:
                            v588 = -1073741801;
                          }
                          if ( v600 )
                          {
                            v609 = (void *)v600[1];
                            if ( v609 )
                            {
                              v610 = GetProcessHeap();
                              HeapFree(v610, 0, v609);
                              v600[1] = 0LL;
                            }
                            v611 = (void *)v600[3];
                            if ( v611 )
                            {
                              v612 = GetProcessHeap();
                              HeapFree(v612, 0, v611);
                              v600[3] = 0LL;
                            }
                            v613 = (void *)v600[5];
                            if ( v613 )
                            {
                              v614 = GetProcessHeap();
                              HeapFree(v614, 0, v613);
                              v600[5] = 0LL;
                            }
                            v615 = GetProcessHeap();
                            HeapFree(v615, 0, v600);
                            v22 = 0LL;
                          }
LABEL_887:
                          if ( v588 >= 0 )
                          {
                            v809 = v587;
                            v587 = 0LL;
                          }
                          if ( v587 )
                          {
                            v616 = (void *)v587[1];
                            if ( v616 )
                            {
                              v617 = GetProcessHeap();
                              HeapFree(v617, 0, v616);
                              v587[1] = 0LL;
                            }
                            v618 = (void *)v587[3];
                            if ( v618 )
                            {
                              v619 = GetProcessHeap();
                              HeapFree(v619, 0, v618);
                              v587[3] = 0LL;
                            }
                            v620 = (void *)v587[5];
                            if ( v620 )
                            {
                              v621 = GetProcessHeap();
                              HeapFree(v621, 0, v620);
                              v587[5] = 0LL;
                            }
                            v622 = GetProcessHeap();
                            HeapFree(v622, 0, v587);
LABEL_856:
                            v22 = 0LL;
                          }
LABEL_899:
                          v474 = v588 | 0x10000000;
                          if ( v474 < 0 )
                            goto LABEL_976;
                          v623 = 0LL;
                          v819 = 0LL;
                          v871 = 0LL;
                          v624 = 0;
                          LODWORD(v764) = 0;
                          if ( !v809
                            || (v625 = (unsigned __int8 *)*((_QWORD *)v809 + 1), (v793 = v625) == 0LL)
                            || !*(_DWORD *)v809 )
                          {
                            v624 = -1073741811;
                            goto LABEL_940;
                          }
                          v626 = *(unsigned int *)v809;
                          LODWORD(v789) = 0;
                          if ( v626 )
                          {
                            v627 = v626 - 8;
                            v794 = v627;
                            v628 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v627);
                            v630 = v628;
                            n = v628;
                            v22 = 0LL;
                            if ( v628 )
                            {
                              LOBYTE(v629) = 0;
                              v778 = 0;
                              v631 = v625;
                              v632 = v628;
                              v633 = v627 & 7;
                              if ( (v627 & 7) != 0 )
                              {
                                v776 = 0;
                                v772 = -1;
                                v634 = 0;
                                v815 = 0;
                                v635 = 0;
                                v636 = 0;
                                v637 = 56;
                                do
                                {
                                  v638 = *v631;
                                  if ( v636 >= 4 )
                                    v634 |= v638 << v637;
                                  else
                                    v635 |= v638 << (v637 - 32);
                                  ++v631;
                                  ++v636;
                                  v637 -= 8;
                                }
                                while ( v636 < v633 );
                                v815 = v634;
                                v639 = v635 ^ 0x92F65A5;
                                v776 = v635 ^ 0x92F65A5;
                                v640 = v634 ^ 0x699A899C;
                                v772 = v640;
                                v641 = 0;
                                if ( (v627 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v641 >= 4 )
                                    {
                                      v640 = __ROL4__(v640, 8);
                                      *(_BYTE *)v632 = v640;
                                    }
                                    else
                                    {
                                      v639 = __ROL4__(v639, 8);
                                      *(_BYTE *)v632 = v639;
                                    }
                                    v632 = (DirectUI *)((char *)v632 + 1);
                                    ++v641;
                                  }
                                  while ( v641 < v633 );
                                  v639 = v776;
                                  v640 = v772;
                                }
                                v642 = v633 - 4;
                                if ( v633 - 4 <= 0 )
                                {
                                  v643 = 0;
                                  v772 = 0;
                                  if ( v642 < 0 )
                                  {
                                    v639 = v639 >> (-8 * v642) << (-8 * v642);
                                    v776 = v639;
                                  }
                                }
                                else
                                {
                                  v643 = v640 >> (8 * (4 - v642)) << (8 * (4 - v642));
                                  v772 = v643;
                                }
                              }
                              else
                              {
                                v635 = 0;
                                v643 = 0;
                                v772 = 0;
                                v639 = 0;
                                v776 = 0;
                              }
                              v644 = v627 >> 3;
                              if ( v627 >> 3 )
                              {
                                v645 = (char *)v632 + 7;
                                v646 = v631 + 2;
                                v647 = v644;
                                v648 = v815;
                                do
                                {
                                  v649 = v646[1] | ((*v646 | ((*(v646 - 1) | (*(v646 - 2) << 8)) << 8)) << 8);
                                  v650 = v646[5] | ((v646[4] | ((v646[3] | (v646[2] << 8)) << 8)) << 8);
                                  v651 = v649 ^ v639;
                                  v646 += 8;
                                  v652 = v651 ^ v650 ^ v643 ^ 0xAC987321;
                                  v653 = (4991 * __ROL4__(v652 + 1419157410, 5) + __ROL4__(v652, 10)) ^ v651;
                                  v654 = (43881 * __ROR4__(v653 + 133239679, 9) - __ROL4__(v653, 2)) ^ v652;
                                  v655 = (24670 * (v654 - 4991) - (v654 >> 13)) ^ v653;
                                  v656 = (2033 * __ROL4__(v655 ^ 0xAB69, 6) - __ROL4__(v655, 2)) ^ v654;
                                  v657 = (133239679 - (v656 ^ 0xAB69605E)) ^ v655;
                                  v658 = (43881 * (v657 ^ 0x137F)) ^ __ROR4__(v657, 6) ^ v656;
                                  v659 = (24670 * __ROR4__(v658 + 133239679, 15) + __ROL4__(v658, 2)) ^ v657;
                                  v660 = (2033 * __ROR4__(v659 + 1419157410, 14) - __ROL4__(v659, 8)) ^ v658;
                                  v661 = (4991 * __ROR4__(v660 ^ 0xAB69605E, 12)) ^ __ROR4__(v660, 10) ^ v659;
                                  v662 = (v661 >> 10) ^ (43881 * (v661 ^ 0x7F1)) ^ v660;
                                  v663 = (2033 * (__ROR4__(~v662, 5) + 24670)) ^ v661;
                                  v664 = v662 ^ (v663 - 2033) ^ 0xAB69605E;
                                  v665 = ((v664 >> 2) + 4991 * __ROL4__(v662 ^ (v663 - 2033) ^ 0xAB6967AF, 2)) ^ v663;
                                  v666 = (43881 * __ROR4__(v665 - 133239679, 6) + __ROL4__(v665, 7)) ^ v664;
                                  v667 = (24670 * (v666 ^ 0x137F) + __ROR4__(v666, 9)) ^ v665;
                                  v668 = (2033 * __ROL4__(v667 ^ 0xAB69, 5) + __ROL4__(v667, 7)) ^ v666;
                                  v669 = v667 ^ v668 ^ 0xAC987321;
                                  v670 = (4991 * (__ROR4__(v669, 3) - 43881)) ^ v668;
                                  v671 = (24670 * __ROR4__(v670 - 133239679, 1) - __ROR4__(v670, 6)) ^ v669;
                                  v672 = (2033 * __ROL4__(v671 - 1419157410, 3) + __ROL4__(v671, 14)) ^ v670;
                                  v673 = (4991 * __ROL4__(v672 - 1419157410, 15) - __ROR4__(v672, 14)) ^ v671;
                                  v674 = (v673 >> 3) ^ (43881 * (v673 ^ 0x605E)) ^ v672;
                                  v776 = v635 ^ (24670 * __ROL4__(v674 ^ 0x7F1137F, 4)) ^ __ROL4__(v674, 2) ^ v673;
                                  v772 = v648 ^ v674;
                                  *(v645 - 4) = v776;
                                  v776 = __ROR4__(v776, 8);
                                  *v645 = v772;
                                  v772 = __ROR4__(v772, 8);
                                  *(v645 - 5) = v776;
                                  v776 = __ROR4__(v776, 8);
                                  *(v645 - 1) = v772;
                                  v772 = __ROR4__(v772, 8);
                                  *(v645 - 6) = v776;
                                  v776 = __ROR4__(v776, 8);
                                  *(v645 - 2) = v772;
                                  v772 = __ROR4__(v772, 8);
                                  *(v645 - 7) = v776;
                                  *(v645 - 3) = v772;
                                  v639 = __ROR4__(v776, 8);
                                  v776 = v639;
                                  v643 = __ROR4__(v772, 8);
                                  v772 = v643;
                                  v635 = v649;
                                  v648 = v650;
                                  v645 += 8;
                                  --v647;
                                }
                                while ( v647 );
                                v629 = v778;
                                v624 = v764;
                                v627 = v794;
                                v630 = (DirectUI *)n;
                              }
                              v22 = 0LL;
                              for ( m = 0LL; m < v627; ++m )
                                LOBYTE(v629) = *((_BYTE *)v630 + m) ^ v629;
                              if ( (unsigned __int8)v629 == *(_QWORD *)&v793[v627] )
                              {
                                v623 = v630;
                                v819 = v630;
                                v630 = 0LL;
                                v871 = v627;
                                v676 = (int)v789;
                              }
                              else
                              {
                                v676 = -1073425151;
                                v623 = v819;
                              }
                              if ( v630 )
                              {
                                DirectUI::HFree(v630, (void *)v629);
                                v623 = v819;
                                v22 = 0LL;
                              }
                              if ( v676 >= 0 )
                              {
                                v810 = v623;
                                v623 = 0LL;
                                v819 = 0LL;
                                v796 = v871;
LABEL_938:
                                if ( v623 )
                                {
                                  v677 = GetProcessHeap();
                                  HeapFree(v677, 0, v623);
                                  v22 = 0LL;
                                  v819 = 0LL;
                                }
LABEL_940:
                                v474 = v624 | 0x10000000;
                                if ( v474 < 0 )
                                  goto LABEL_976;
                                LODWORD(dwBytes) = 0;
                                n = v810;
                                if ( v796 < 4 )
                                  goto LABEL_974;
                                LODWORD(v789) = *(_DWORD *)v810;
                                v679 = RtlULongLongAdd((unsigned __int64)v810, 4LL, &n);
                                if ( v679 >= 0 )
                                {
                                  v679 = RtlUIntAdd(0, v678, &dwBytes);
                                  if ( v679 >= 0 )
                                  {
                                    if ( v796 - (unsigned int)dwBytes < v681 )
                                      goto LABEL_974;
                                    v682 = *(unsigned int *)n;
                                    v679 = RtlULongLongAdd((unsigned __int64)n, v680, &n);
                                    if ( v679 >= 0 )
                                    {
                                      v679 = RtlUIntAdd(dwBytes, v683, &dwBytes);
                                      if ( v679 >= 0 )
                                      {
                                        if ( v796 - (unsigned int)dwBytes < (unsigned int)v682 )
                                          goto LABEL_974;
                                        v679 = RtlUIntAdd(dwBytes, v682, &dwBytes);
                                        if ( v679 >= 0 )
                                        {
                                          v686 = n;
                                          if ( v684 + (unsigned __int64)v796 < (unsigned __int64)n + v682
                                            || v796 + v684 - v682 - (unsigned __int64)n >= 8 )
                                          {
                                            goto LABEL_974;
                                          }
                                          v687 = v685;
                                          v679 = (int)v685;
                                          v688 = (unsigned int)v685;
                                          if ( !n )
                                            goto LABEL_965;
                                          v679 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v682, &pcchLength);
                                          if ( v679 < 0 )
                                            goto LABEL_972;
                                          v690 = pcchLength;
                                          if ( (unsigned __int64)v686 < pcchLength )
                                          {
                                            do
                                            {
                                              v679 = RtlULongLongAdd((unsigned __int64)v689, 4LL, &pcchLength);
                                              if ( v679 < 0 )
                                                goto LABEL_975;
                                              if ( pcchLength > v692 )
                                                goto LABEL_963;
                                              v693 = RtlUIntAdd(4u, *v691, &v764);
                                              v679 = v693;
                                              if ( v693 >= 0 )
                                                v695 = v764;
                                              v840 = v695;
                                              if ( v693 < 0 )
                                                goto LABEL_975;
                                              v679 = RtlULongLongAdd(v694, v695, &v794);
                                              if ( v679 < 0 )
                                                goto LABEL_975;
                                              v689 = (void *)v794;
                                              if ( v794 > v690 )
                                                goto LABEL_963;
                                              ++v688;
                                            }
                                            while ( v794 < v690 );
                                          }
                                          if ( v689 == (void *)v690 )
                                          {
LABEL_965:
                                            if ( (_DWORD)v682 )
                                            {
                                              v696 = GetProcessHeap();
                                              v687 = HeapAlloc(v696, 8u, v682);
                                              if ( !v687 )
                                              {
                                                v679 = -1073741801;
                                                goto LABEL_972;
                                              }
                                              v679 = 0;
                                            }
                                            if ( v686 )
                                              memcpy_0(v687, v686, v682);
                                            *((_QWORD *)&v821 + 1) = v687;
                                            *(_QWORD *)&v821 = __PAIR64__(v682, v688);
LABEL_972:
                                            if ( v679 >= 0 && (_DWORD)v789 != (_DWORD)v821 )
LABEL_974:
                                              v679 = -1073741762;
                                          }
                                          else
                                          {
LABEL_963:
                                            v679 = -1073741811;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_975:
                                v474 = v679 | 0x10000000;
                                v22 = 0LL;
                                goto LABEL_976;
                              }
                            }
                            else
                            {
                              v623 = v819;
                            }
                          }
                          v624 = -1073741823;
                          goto LABEL_938;
                        }
LABEL_855:
                        v588 = -1073741762;
                        goto LABEL_856;
                      }
                    }
                  }
                }
              }
              v22 = 0LL;
LABEL_898:
              v588 = -1073741675;
              goto LABEL_899;
            }
          }
        }
LABEL_843:
        v588 = -1073741762;
        goto LABEL_899;
      }
    }
  }
LABEL_976:
  v697 = (void *)v769;
  if ( v769 )
  {
    v698 = GetProcessHeap();
    HeapFree(v698, 0, v697);
    v22 = 0LL;
  }
  v699 = v839;
  if ( v839 )
  {
    v700 = (void *)*((_QWORD *)v839 + 1);
    if ( v700 )
    {
      v701 = GetProcessHeap();
      HeapFree(v701, 0, v700);
      v699[1] = 0LL;
    }
    v702 = (void *)v699[3];
    if ( v702 )
    {
      v703 = GetProcessHeap();
      HeapFree(v703, 0, v702);
      v699[3] = 0LL;
    }
    v704 = (void *)v699[5];
    if ( v704 )
    {
      v705 = GetProcessHeap();
      HeapFree(v705, 0, v704);
      v699[5] = 0LL;
    }
    v706 = GetProcessHeap();
    HeapFree(v706, 0, v699);
    v22 = 0LL;
    v839 = 0LL;
  }
  v707 = v782;
  if ( v782 )
  {
    v708 = GetProcessHeap();
    HeapFree(v708, 0, v707);
    v22 = 0LL;
  }
  v709 = v797;
  if ( v797 )
  {
    v710 = GetProcessHeap();
    HeapFree(v710, 0, v709);
    v22 = 0LL;
  }
  v711 = v809;
  if ( v809 )
  {
    v712 = (void *)*((_QWORD *)v809 + 1);
    if ( v712 )
    {
      v713 = GetProcessHeap();
      HeapFree(v713, 0, v712);
      v711[1] = 0LL;
    }
    v714 = (void *)v711[3];
    if ( v714 )
    {
      v715 = GetProcessHeap();
      HeapFree(v715, 0, v714);
      v711[3] = 0LL;
    }
    v716 = (void *)v711[5];
    if ( v716 )
    {
      v717 = GetProcessHeap();
      HeapFree(v717, 0, v716);
      v711[5] = 0LL;
    }
    v718 = GetProcessHeap();
    HeapFree(v718, 0, v711);
    v22 = 0LL;
  }
  v719 = v810;
  if ( v810 )
  {
    v720 = GetProcessHeap();
    HeapFree(v720, 0, v719);
    v22 = 0LL;
  }
  if ( v474 >= 0 && (_DWORD)v821 && (v721 = (unsigned int *)*((_QWORD *)&v821 + 1)) != 0LL )
  {
    pcchLength = *((_QWORD *)&v821 + 1);
    if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v821 + 1), 4LL, &pcchLength) >= 0 )
    {
      v910 = v723;
      v725 = (int *)pcchLength;
      if ( !v723 )
        v725 = 0LL;
      v919 = v725;
      if ( v723 == (_DWORD)v724 )
      {
        v816 = *v725;
        v22 = 0LL;
        if ( v816 >= 0 && v722 > 1 )
        {
          for ( n = v721;
                (int)RtlULongLongAdd((unsigned __int64)v721, v724, &n) >= 0
             && (int)RtlULongLongAdd((unsigned __int64)n, *v721, &n) >= 0;
                v721 = (unsigned int *)n )
          {
            if ( v726 != -1 )
            {
              if ( (int)RtlULongLongAdd((unsigned __int64)n, v724, &n) >= 0 )
              {
                v909 = v727;
                v728 = n;
                if ( !v727 )
                  v728 = v22;
                v920 = v728;
                if ( v727 == 8 )
                  v921 = *v728;
              }
              goto LABEL_1019;
            }
          }
        }
        goto LABEL_1019;
      }
    }
    v418 = v766;
    v419 = v768;
    v22 = 0LL;
  }
  else
  {
LABEL_1019:
    v418 = v766;
    v419 = v768;
  }
LABEL_1023:
  *(_QWORD *)&v780 = 0LL;
  v729 = (void *)*((_QWORD *)&v780 + 1);
  if ( *((_QWORD *)&v780 + 1) )
  {
    v730 = GetProcessHeap();
    HeapFree(v730, 0, v729);
    v22 = 0LL;
    *((_QWORD *)&v780 + 1) = 0LL;
  }
  *(_QWORD *)&v821 = 0LL;
  v731 = (void *)*((_QWORD *)&v821 + 1);
  if ( *((_QWORD *)&v821 + 1) )
  {
    v732 = GetProcessHeap();
    HeapFree(v732, 0, v731);
    v22 = 0LL;
    *((_QWORD *)&v821 + 1) = 0LL;
  }
  if ( v418 )
  {
    v733 = GetProcessHeap();
    HeapFree(v733, 0, v418);
    v22 = 0LL;
  }
  if ( v419 )
  {
    v734 = GetProcessHeap();
    HeapFree(v734, 0, v419);
    v22 = 0LL;
  }
LABEL_1031:
  v908 = v836;
  v735 = v835;
  v794 = (unsigned __int64)v22;
  v856 = (int *)v872;
  v9 = v873;
  v10 = (BYTE **)v874;
  v8 = String1;
LABEL_1034:
  mslib::TokenGroup::~TokenGroup((void **)&v794);
  if ( v16 >= 0 )
  {
    if ( v735 != 4 )
      goto LABEL_1043;
    v800 = *v856;
    v736 = v841;
  }
  else
  {
    switch ( v16 )
    {
      case -805306316:
        v16 = -1073418222;
        goto LABEL_1044;
      case -805306139:
      case -1073425151:
        v16 = -1073418201;
        break;
      case -805306306:
        v16 = -1073418200;
        goto LABEL_1044;
      case -2147024774:
LABEL_1043:
        v736 = -1073418210;
        break;
      default:
LABEL_1044:
        v736 = v16;
        break;
    }
  }
  mslib::TokenGroup::~TokenGroup((void **)&v856);
  v738 = retaddr;
  if ( v736 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v736);
  v739 = v876;
  if ( !v800
    || *v876 != 5
    || (wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck(v738), v817 <= 0) )
  {
    if ( *v739 == 6 )
    {
      v865 = 0LL;
      v748 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v865);
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths\\OneNote.exe",
             0,
             0x20019u,
             v748) )
      {
LABEL_1087:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v865);
        return 0LL;
      }
      if ( !wcscmp_0(
              v8,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock") )
      {
        v751 = ClickNoteCommon::SendKeyboardKeyCombo(v750, v749, 0x4Eu);
        v752 = retaddr;
        if ( v751 >= 0 )
        {
LABEL_1086:
          *v9 = 1;
          goto LABEL_1087;
        }
        v753 = 349LL;
      }
      else
      {
        if ( wcscmp_0(
               v8,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock") )
        {
          goto LABEL_1086;
        }
        v751 = ClickNoteCommon::SendKeyboardKeyCombo(v755, v754, 0x53u);
        v752 = retaddr;
        if ( v751 >= 0 )
          goto LABEL_1086;
        v753 = 353LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v752,
        (void *)v753,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v751);
      goto LABEL_1086;
    }
    if ( v781 )
      return 0LL;
    if ( *v739 == 2 )
    {
      *v9 = 1;
      PolicyInt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    v10,
                    HKEY_CURRENT_USER,
                    (const WCHAR *)v8,
                    (const WCHAR *)L"CustomAppId");
      v12 = PolicyInt;
      if ( PolicyInt < 0 )
      {
        v13 = 369LL;
        goto LABEL_8;
      }
      v838 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v838);
      v756 = ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync(*v10, &v838);
      v12 = v756;
      if ( v756 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x174,
          (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          (const char *)(unsigned int)v756);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v838);
        return v12;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v838);
      return 0LL;
    }
    if ( *v739 != 3 )
    {
      if ( v787 )
      {
        if ( *v739 == 4 )
        {
          *v9 = 1;
          LOBYTE(v737) = 1;
          PolicyInt = LaunchCortanaApp(L"StartMode=InkNotes&QuerySource=InkNotesOrListening", 0LL, v737);
          v12 = PolicyInt;
          if ( PolicyInt < 0 )
          {
            v13 = 398LL;
            goto LABEL_8;
          }
        }
      }
      return 0LL;
    }
    *v9 = 1;
    pcchLength = 0LL;
    v786[0] = 0LL;
    v786[1] = 0LL;
    v757 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (BYTE **)&pcchLength,
             HKEY_CURRENT_USER,
             (const WCHAR *)v8,
             (const WCHAR *)L"CustomAppPath");
    v12 = v757;
    if ( v757 >= 0 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.nShow = 1;
      v759 = (const WCHAR *)pcchLength;
      pExecInfo.lpFile = (LPCWSTR)pcchLength;
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        v12 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x185,
                (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
                v761);
LABEL_1103:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pcchLength);
        return v12;
      }
      LastPathSegment = wil::FindLastPathSegment(v759, v760);
      v757 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v10,
               (__int64)LastPathSegment,
               0xFFFFFFFFFFFFFFFFuLL,
               v763);
      v12 = v757;
      if ( v757 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pcchLength);
        return 0LL;
      }
      v758 = 392LL;
    }
    else
    {
      v758 = 383LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v758,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v757);
    goto LABEL_1103;
  }
  v740 = (__int64 *)(v906 + 128);
  if ( (unsigned int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)(v906 + 128)) != -1 )
    goto LABEL_1062;
  ppvOut = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v741, &v907);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v743 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v907);
  if ( v743 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v743);
    goto LABEL_1060;
  }
  v827 = 0LL;
  v744 = ppvOut;
  v924 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v827);
  v745 = (*(__int64 (__fastcall **)(void *, __int64, CTaskWindow **))(*(_QWORD *)v744 + 48LL))(v744, v924, &v827);
  v743 = v745;
  v924 = 0LL;
  if ( v745 >= 0 )
  {
    v745 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             &v827,
             v740);
    v743 = v745;
    if ( v745 < 0 )
    {
      v746 = 293LL;
      goto LABEL_1059;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v827);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_1062:
    v808 = 0;
    SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v8, (const WCHAR *)L"PenWorkspaceVerb", &v808);
    LODWORD(v764) = 0;
    if ( v781 )
    {
      SHRegGetBOOLWithREGSAM(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
        (const WCHAR *)L"PenWorkspaceAboveLockEnabled",
        0,
        (int *)&v764);
      if ( !(_DWORD)v764 || v817 != 2 )
        goto LABEL_1076;
    }
    PolicyInt = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v740 + 48LL))(*v740, v808);
    v12 = PolicyInt;
    if ( PolicyInt < 0 )
    {
      v13 = 309LL;
      goto LABEL_8;
    }
    if ( v808 )
    {
      switch ( v808 )
      {
        case 1u:
          v747 = L"Remember";
          break;
        case 2u:
          v747 = L"Create";
          break;
        case 3u:
          v747 = L"Capture";
          break;
        default:
LABEL_1076:
          *v9 = 1;
          return 0LL;
      }
    }
    else
    {
      v747 = L"Home";
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v10, (char *)v747);
    goto LABEL_1076;
  }
  v746 = 291LL;
LABEL_1059:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v746,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v745);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v827);
LABEL_1060:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v743;
}
