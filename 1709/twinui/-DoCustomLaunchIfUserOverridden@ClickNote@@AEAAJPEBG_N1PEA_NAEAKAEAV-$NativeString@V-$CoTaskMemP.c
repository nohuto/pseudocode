/*
 * XREFs of ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180397F5C
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18039D530 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18039DFC0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006180C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18006180C.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     RtlULongLongAdd @ 0x180066CDC (RtlULongLongAdd.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800E7B00 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800E7B24 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800E7B48 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E7B64 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     wcscmp_0 @ 0x1800FCA70 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016F1A8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026F230 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x18028CA6C (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18039E898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_N.c)
 *     ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1803A0040 (-LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU-$IAsync.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18048CD40 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     ?SendKeyboardKeyCombo@ClickNoteCommon@@SAJGGG@Z @ 0x1804AC7D0 (-SendKeyboardKeyCombo@ClickNoteCommon@@SAJGGG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ClickNote::DoCustomLaunchIfUserOverridden(
        ClickNote *this,
        wchar_t *registryKey,
        bool isLockScreenActive,
        bool allowLaunchCortana,
        bool *userOverridden,
        unsigned int *userOverrideSetting,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *userOverrideValue)
{
  wchar_t *v8; // r13
  bool *v9; // r14
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v10; // r15
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  HRESULT PolicyInt; // ebx
  unsigned int v15; // edx
  unsigned __int8 *v17; // rax
  int v18; // edi
  void *v19; // r15
  void *v20; // r13
  HANDLE ProcessHeap; // rax
  void *v22; // rax
  void *v23; // r14
  size_t v24; // rsi
  HANDLE v25; // rax
  void *v26; // rax
  void *v27; // r12
  unsigned int v28; // r15d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  unsigned int v32; // r10d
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
  unsigned __int64 v44; // rdx
  int v45; // eax
  unsigned int v46; // r11d
  int v47; // eax
  unsigned int v48; // r10d
  int v49; // eax
  unsigned int v50; // r11d
  int v51; // eax
  unsigned int v52; // r10d
  int v53; // eax
  unsigned int v54; // r11d
  int v55; // eax
  unsigned int v56; // ebx
  HANDLE v57; // rax
  LPVOID v58; // rax
  __int64 v59; // rdx
  _DWORD *v60; // r10
  __int64 v61; // r11
  unsigned int v62; // edx
  __int64 v63; // rsi
  int v64; // eax
  unsigned int v65; // edx
  unsigned int *v66; // r10
  unsigned int v67; // ebx
  int v68; // eax
  __int64 v69; // rcx
  unsigned __int64 v70; // r10
  unsigned int v71; // r11d
  _DWORD *v72; // r10
  int v73; // eax
  unsigned int v74; // edx
  LPVOID v75; // r12
  unsigned int *v76; // r10
  unsigned int v77; // ebx
  int v78; // eax
  __int64 v79; // rcx
  unsigned __int64 v80; // r10
  unsigned int v81; // r11d
  unsigned int *v82; // r10
  int v83; // eax
  unsigned __int64 v84; // rdx
  unsigned int *v85; // r10
  unsigned int v86; // ebx
  int v87; // eax
  unsigned __int64 v88; // r10
  unsigned int v89; // r11d
  _DWORD *v90; // r10
  __int64 v91; // rbx
  int v92; // eax
  unsigned int v93; // edx
  unsigned int *v94; // r10
  unsigned int v95; // esi
  int v96; // eax
  __int64 v97; // rcx
  unsigned __int64 v98; // r10
  unsigned int v99; // r11d
  _DWORD *v100; // r10
  int v101; // eax
  unsigned int v102; // edx
  unsigned int *v103; // r10
  unsigned int v104; // ebx
  int v105; // eax
  unsigned __int64 v106; // r10
  unsigned int v107; // r11d
  _DWORD *v108; // r10
  int v109; // eax
  unsigned int v110; // edx
  unsigned int *v111; // r10
  unsigned int v112; // ebx
  int v113; // eax
  unsigned __int64 v114; // r10
  unsigned int v115; // r11d
  _DWORD *v116; // r10
  int v117; // eax
  unsigned int v118; // ecx
  unsigned int v119; // r11d
  int v120; // eax
  unsigned int v121; // r11d
  unsigned int v122; // r10d
  int v123; // eax
  unsigned int v124; // r10d
  int v125; // eax
  unsigned int v126; // r10d
  int v127; // eax
  unsigned int v128; // r10d
  int v129; // eax
  unsigned int v130; // r10d
  unsigned int v131; // eax
  unsigned __int8 *v132; // r13
  unsigned int v133; // r14d
  unsigned int v134; // r15d
  int v135; // edi
  unsigned int v136; // eax
  unsigned int v137; // ebx
  HANDLE v138; // rax
  char *v139; // rax
  char *v140; // rbx
  unsigned __int64 v141; // rdx
  unsigned __int64 v142; // rcx
  HANDLE v143; // rax
  _QWORD *v144; // rsi
  int v145; // edi
  unsigned __int64 v146; // rdi
  _BYTE *v147; // rax
  char *v148; // r12
  unsigned __int8 v149; // dl
  unsigned __int64 j; // rcx
  unsigned __int8 *v151; // r11
  _BYTE *v152; // r14
  unsigned int v153; // r8d
  int v154; // ebx
  int v155; // r13d
  int v156; // r9d
  int v157; // ebx
  int v158; // r10d
  char v159; // r8
  int v160; // eax
  unsigned int v161; // ebx
  int v162; // eax
  int v163; // eax
  unsigned __int64 v164; // r15
  _BYTE *v165; // r14
  unsigned __int8 *v166; // r12
  int v167; // esi
  int v168; // r11d
  int v169; // r10d
  int v170; // ebx
  unsigned int v171; // r9d
  int v172; // ebx
  int v173; // r9d
  int v174; // ebx
  unsigned int v175; // r9d
  int v176; // ebx
  int v177; // r9d
  int v178; // ebx
  int v179; // r9d
  int v180; // ebx
  int v181; // r9d
  unsigned int v182; // ebx
  unsigned int v183; // r9d
  int v184; // ebx
  int v185; // r9d
  int v186; // ebx
  int v187; // r9d
  int v188; // ebx
  int v189; // r9d
  int v190; // ebx
  int v191; // r9d
  unsigned int v192; // ebx
  int v193; // eax
  unsigned int v194; // edi
  HANDLE v195; // rax
  _DWORD *v196; // rax
  _DWORD *v197; // rbx
  HANDLE v198; // rax
  void *v199; // rax
  HANDLE v200; // rax
  _OWORD *v201; // rax
  HANDLE v202; // rax
  _QWORD *v203; // rax
  void *v204; // r14
  HANDLE v205; // rax
  void *v206; // r14
  HANDLE v207; // rax
  void *v208; // r14
  HANDLE v209; // rax
  HANDLE v210; // rax
  void *v211; // rbx
  HANDLE v212; // rax
  void *v213; // rbx
  HANDLE v214; // rax
  void *v215; // rbx
  HANDLE v216; // rax
  void *v217; // rbx
  HANDLE v218; // rax
  HANDLE v219; // rax
  const void **v220; // rsi
  int v221; // edi
  unsigned int v222; // eax
  unsigned int v223; // ebx
  HANDLE v224; // rax
  _DWORD *v225; // rax
  void *v226; // rbx
  void *v227; // rcx
  void *v228; // rcx
  HANDLE v229; // rax
  unsigned int v230; // ebx
  unsigned int v231; // esi
  int v232; // eax
  unsigned int v233; // ecx
  unsigned int v234; // eax
  unsigned int v235; // r10d
  unsigned int *v236; // rcx
  unsigned int v237; // r14d
  int v238; // r11d
  unsigned int v239; // r11d
  unsigned __int64 v240; // rax
  unsigned int *v241; // rcx
  unsigned int v242; // r14d
  unsigned int v243; // r10d
  int v244; // r11d
  unsigned int v245; // r11d
  unsigned __int64 v246; // rax
  unsigned int v247; // eax
  unsigned int pszStringData; // ebx
  HANDLE v249; // rax
  unsigned int *v250; // rax
  unsigned int *v251; // rsi
  signed int v252; // eax
  unsigned int v253; // r10d
  FARPROC v254; // rax
  int v255; // eax
  int v256; // edi
  unsigned __int64 v257; // r15
  unsigned int v258; // edx
  unsigned __int64 *v259; // rcx
  int v260; // r10d
  unsigned __int64 *v261; // rsi
  unsigned int v262; // edx
  int v263; // r10d
  SIZE_T v264; // r14
  unsigned int v265; // edx
  int v266; // r10d
  const void *v267; // r12
  unsigned int v268; // edx
  unsigned __int64 *v269; // r11
  int v270; // r10d
  SIZE_T v271; // rsi
  unsigned int v272; // edx
  int v273; // r10d
  int v274; // r10d
  HANDLE v275; // rax
  _QWORD *v276; // rbx
  const void *v277; // rdi
  HANDLE v278; // rax
  void *v279; // rax
  HANDLE v280; // rax
  void *v281; // rax
  const void *v282; // rdi
  HANDLE v283; // rax
  void *v284; // rax
  void *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rsi
  HANDLE v288; // rax
  void *v289; // rsi
  HANDLE v290; // rax
  HANDLE v291; // rax
  _QWORD *v292; // rbx
  void *v293; // rsi
  HANDLE v294; // rax
  void *v295; // rsi
  HANDLE v296; // rax
  void *v297; // rsi
  HANDLE v298; // rax
  HANDLE v299; // rax
  void *v300; // rbx
  unsigned __int64 v301; // rdi
  __int64 v302; // rsi
  SIZE_T v303; // rsi
  _BYTE *v304; // rax
  _BYTE *v305; // r14
  unsigned __int8 v306; // dl
  unsigned __int8 *v307; // r11
  _BYTE *v308; // rbx
  int v309; // r9d
  int v310; // r12d
  int v311; // r10d
  char v312; // r8
  int v313; // eax
  unsigned int v314; // edi
  unsigned int v315; // r8d
  int v316; // eax
  int v317; // eax
  int v318; // r8d
  SIZE_T v319; // r15
  _BYTE *v320; // rdx
  unsigned __int8 *v321; // r14
  int v322; // ebx
  int v323; // r11d
  int v324; // edi
  unsigned int v325; // r9d
  int v326; // edi
  unsigned int v327; // r9d
  int v328; // edi
  int v329; // r9d
  unsigned int v330; // edi
  int v331; // r9d
  int v332; // edi
  int v333; // r9d
  unsigned int v334; // edi
  int v335; // r9d
  int v336; // edi
  unsigned int v337; // r10d
  int v338; // edi
  int v339; // r10d
  int v340; // edi
  int v341; // r10d
  unsigned int v342; // r8d
  int v343; // r10d
  int v344; // r8d
  int v345; // r10d
  unsigned int v346; // r8d
  int v347; // r10d
  unsigned int v348; // ecx
  SIZE_T k; // rax
  int v350; // edi
  HANDLE v351; // rax
  int v352; // esi
  unsigned int v353; // edx
  int v354; // edi
  unsigned __int64 v355; // rdx
  unsigned int v356; // r11d
  SIZE_T v357; // r15
  unsigned int v358; // edx
  __int64 v359; // r10
  const void *v360; // rbx
  void *v361; // r12
  unsigned __int64 v362; // r10
  unsigned __int64 v363; // rsi
  unsigned int *v364; // r10
  int v365; // eax
  unsigned __int64 v366; // r10
  unsigned int v367; // r11d
  HANDLE v368; // rax
  void *v369; // rbx
  HANDLE v370; // rax
  _QWORD *v371; // rsi
  void *v372; // rbx
  HANDLE v373; // rax
  void *v374; // rbx
  HANDLE v375; // rax
  void *v376; // rbx
  HANDLE v377; // rax
  HANDLE v378; // rax
  void *v379; // rbx
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  _QWORD *v383; // rsi
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  int v393; // r10d
  int *v394; // rax
  unsigned __int64 v395; // rcx
  unsigned int v396; // r11d
  int v397; // r10d
  int v398; // r10d
  _QWORD *v399; // rax
  unsigned __int64 v400; // rcx
  unsigned int v401; // r11d
  int v402; // r10d
  int v403; // r10d
  _DWORD *v404; // rax
  unsigned __int64 v405; // rcx
  unsigned int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  const void *v409; // rsi
  unsigned int *v410; // rcx
  unsigned int v411; // ebx
  int v412; // r10d
  int v413; // r10d
  unsigned int *v414; // rax
  unsigned int v415; // ebx
  unsigned int *v416; // rcx
  unsigned int v417; // r14d
  unsigned int v418; // r11d
  int v419; // r10d
  int v420; // r10d
  _DWORD *v421; // rax
  int v422; // ecx
  void *v423; // rbx
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  HANDLE v427; // rax
  HANDLE v428; // rax
  void *v429; // r14
  void *v430; // r13
  HANDLE v431; // rax
  void *v432; // rax
  void *v433; // r15
  size_t v434; // rsi
  HANDLE v435; // rax
  void *v436; // rax
  void *v437; // r12
  unsigned int v438; // r14d
  unsigned int v439; // r11d
  int v440; // eax
  unsigned int v441; // r11d
  int v442; // r10d
  int v443; // eax
  unsigned int v444; // r11d
  int v445; // r10d
  int v446; // eax
  int v447; // r10d
  unsigned int v448; // ebx
  HANDLE v449; // rax
  void *v450; // rax
  unsigned int v451; // ebx
  unsigned int *v452; // r10
  unsigned int v453; // r11d
  int v454; // r10d
  unsigned int *v455; // r11
  unsigned __int64 v456; // r11
  unsigned int v457; // r10d
  int v458; // ebx
  _DWORD *v459; // r11
  unsigned int v460; // r12d
  unsigned int v461; // r11d
  unsigned int *v462; // r11
  unsigned __int64 v463; // r11
  unsigned int v464; // r10d
  int v465; // ebx
  unsigned int *v466; // r11
  unsigned int v467; // r11d
  unsigned int *v468; // r11
  unsigned int v469; // ebx
  unsigned __int64 v470; // r11
  unsigned int v471; // r10d
  unsigned int v472; // edx
  _DWORD *v473; // r11
  unsigned int v474; // ecx
  unsigned int v475; // r10d
  unsigned int v476; // r15d
  unsigned __int8 *v477; // r13
  _QWORD *v478; // r14
  int v479; // ebx
  LPVOID v480; // r10
  __int64 *v481; // r11
  unsigned int v482; // eax
  unsigned int v483; // ebx
  HANDLE v484; // rax
  char *v485; // rax
  char *v486; // rsi
  unsigned __int64 v487; // rdx
  void *v488; // rcx
  HANDLE v489; // rax
  int v490; // ebx
  Windows::Foundation::IAsyncOperation<bool> *cchStringData; // r14
  int v492; // ebx
  Windows::Foundation::IAsyncOperation<bool> *v493; // r15
  unsigned __int64 v494; // rsi
  _BYTE *v495; // rax
  char *v496; // r13
  unsigned __int8 v497; // dl
  unsigned __int64 v498; // rcx
  unsigned __int8 *v499; // r15
  _BYTE *v500; // r11
  unsigned int v501; // r8d
  int v502; // ebx
  int v503; // r9d
  int v504; // r12d
  int v505; // ebx
  int v506; // r10d
  char v507; // r8
  int v508; // eax
  unsigned int v509; // ebx
  int v510; // eax
  int v511; // eax
  unsigned __int64 v512; // r12
  _BYTE *v513; // r13
  unsigned __int8 *v514; // rsi
  int v515; // r15d
  int v516; // r14d
  int v517; // r11d
  int v518; // r10d
  int v519; // ebx
  unsigned int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  unsigned int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  unsigned int v531; // ebx
  unsigned int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  unsigned int v541; // ebx
  int v542; // eax
  unsigned int v543; // ebx
  HANDLE v544; // rax
  _DWORD *v545; // rax
  _DWORD *v546; // rsi
  HANDLE v547; // rax
  void *v548; // rax
  HANDLE v549; // rax
  _OWORD *v550; // rax
  HANDLE v551; // rax
  _QWORD *v552; // rax
  void *v553; // r15
  HANDLE v554; // rax
  void *v555; // r15
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  void *v559; // rsi
  HANDLE v560; // rax
  Windows::Foundation::IAsyncOperation<bool>_vtbl *v561; // rsi
  HANDLE v562; // rax
  Windows::Foundation::IAsyncOperation<bool>_vtbl *v563; // rsi
  HANDLE v564; // rax
  Windows::Foundation::IAsyncOperation<bool>_vtbl *v565; // rsi
  HANDLE v566; // rax
  HANDLE v567; // rax
  Windows::Foundation::IAsyncOperation<bool> *v568; // rsi
  int v569; // ebx
  unsigned int v570; // r10d
  unsigned int v571; // r10d
  unsigned int v572; // eax
  unsigned int v573; // ebx
  HANDLE v574; // rax
  Windows::Foundation::IAsyncOperation<bool> *v575; // rax
  Windows::Foundation::IAsyncOperation<bool> *v576; // r14
  void *v577; // rcx
  void *v578; // rcx
  HANDLE v579; // rax
  unsigned int v580; // esi
  unsigned int v581; // r14d
  int v582; // eax
  unsigned int v583; // ecx
  int v584; // r10d
  unsigned int v585; // eax
  unsigned int v586; // r10d
  unsigned int *v587; // rcx
  unsigned int v588; // r15d
  int v589; // r11d
  unsigned int v590; // r11d
  Windows::Foundation::IAsyncOperation<bool> *v591; // rax
  unsigned int *v592; // rcx
  unsigned int v593; // r15d
  unsigned int v594; // r10d
  int v595; // r11d
  unsigned int v596; // r11d
  Windows::Foundation::IAsyncOperation<bool> *v597; // rax
  unsigned int v598; // r11d
  unsigned int v599; // r11d
  unsigned int v600; // eax
  unsigned int pszStringData_high; // ebx
  HANDLE v602; // rax
  unsigned __int8 *v603; // rax
  signed int LastError; // eax
  unsigned int v605; // r10d
  FARPROC ProcAddress; // rax
  int v607; // eax
  int v608; // ebx
  unsigned __int64 v609; // r12
  unsigned int v610; // edx
  _QWORD *v611; // rcx
  int v612; // r10d
  unsigned int v613; // edx
  int v614; // r10d
  unsigned __int64 v615; // r15
  unsigned int v616; // edx
  _QWORD *v617; // r11
  int v618; // r10d
  void *v619; // r13
  unsigned int v620; // edx
  int v621; // r10d
  SIZE_T v622; // r14
  unsigned int v623; // edx
  int v624; // r10d
  int v625; // r10d
  HANDLE v626; // rax
  _QWORD *v627; // rsi
  const void *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rax
  HANDLE v631; // rax
  size_t v632; // rbx
  void *v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r14
  HANDLE v638; // rax
  void *v639; // r14
  HANDLE v640; // rax
  void *v641; // r14
  HANDLE v642; // rax
  HANDLE v643; // rax
  _QWORD *v644; // rsi
  void *v645; // r15
  HANDLE v646; // rax
  void *v647; // r15
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  unsigned __int8 *v651; // rbx
  unsigned int v652; // eax
  unsigned __int64 v653; // r14
  Windows::Foundation::IAsyncOperation<bool> *v654; // rax
  Windows::Foundation::IAsyncOperation<bool> *v655; // r15
  unsigned __int8 v656; // dl
  unsigned __int8 *v657; // r10
  Windows::Foundation::IAsyncOperation<bool> *v658; // r9
  int v659; // r8d
  int v660; // r12d
  int v661; // esi
  int v662; // r11d
  char v663; // bl
  int v664; // eax
  unsigned int v665; // ebx
  unsigned int v666; // esi
  int v667; // eax
  int v668; // eax
  int v669; // esi
  unsigned __int64 v670; // r13
  _BYTE *v671; // rdx
  unsigned __int8 *v672; // r15
  int v673; // r14d
  int v674; // r11d
  int v675; // r10d
  int v676; // ebx
  unsigned int v677; // esi
  int v678; // ebx
  unsigned int v679; // esi
  int v680; // ebx
  int v681; // esi
  unsigned int v682; // ebx
  int v683; // esi
  int v684; // ebx
  int v685; // esi
  unsigned int v686; // ebx
  int v687; // esi
  int v688; // ebx
  unsigned int v689; // r9d
  int v690; // ebx
  int v691; // r9d
  int v692; // ebx
  int v693; // r9d
  unsigned int v694; // r8d
  int v695; // r9d
  int v696; // r8d
  int v697; // r9d
  unsigned int v698; // r8d
  int v699; // r9d
  unsigned __int64 i; // rax
  int v701; // ebx
  Windows::Foundation::IAsyncOperation<bool> *v702; // rsi
  HANDLE v703; // rax
  unsigned int v704; // edx
  int v705; // ebx
  unsigned __int64 v706; // rdx
  unsigned int v707; // r11d
  SIZE_T v708; // r12
  unsigned int v709; // edx
  __int64 v710; // r10
  void *v711; // rsi
  void *v712; // r13
  int v713; // r14d
  unsigned __int64 v714; // r10
  unsigned __int64 v715; // r14
  unsigned int *v716; // r10
  int v717; // eax
  unsigned __int64 v718; // r10
  unsigned int v719; // r11d
  HANDLE v720; // rax
  void *v721; // rsi
  HANDLE v722; // rax
  Windows::Foundation::IAsyncOperation<bool> *v723; // rsi
  Windows::Foundation::IAsyncOperation<bool>_vtbl *v724; // r15
  HANDLE v725; // rax
  Windows::Foundation::IAsyncOperation<bool>_vtbl *v726; // r15
  HANDLE v727; // rax
  Windows::Foundation::IAsyncOperation<bool>_vtbl *v728; // r15
  HANDLE v729; // rax
  HANDLE v730; // rax
  void *v731; // rsi
  HANDLE v732; // rax
  unsigned __int8 *v733; // rsi
  HANDLE v734; // rax
  void *v735; // rsi
  HANDLE v736; // rax
  void *v737; // rsi
  HANDLE v738; // rax
  void *v739; // rsi
  HANDLE v740; // rax
  HANDLE v741; // rax
  void *v742; // rsi
  HANDLE v743; // rax
  unsigned int *v744; // rbx
  unsigned int v745; // edx
  unsigned int v746; // r10d
  int v747; // r11d
  int *v748; // rax
  unsigned __int64 v749; // r11
  int v750; // r10d
  int v751; // r10d
  _QWORD *v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  HANDLE v758; // rax
  int ptr; // ebx
  HRESULT v760; // ebx
  wil::ReportingKind v761; // edx
  unsigned __int64 v762; // r8
  char v763; // cl
  _QWORD *v764; // rbx
  IUnknown **GITSitePtr; // rdi
  int Service; // edi
  ITaskService *v767; // rdi
  HRESULT v768; // eax
  unsigned int v769; // edx
  const wchar_t *v770; // rdx
  unsigned __int16 v771; // dx
  unsigned __int16 v772; // cx
  HRESULT v773; // eax
  void *v774; // rcx
  unsigned int v775; // edx
  unsigned __int16 v776; // dx
  unsigned __int16 v777; // cx
  HRESULT v778; // eax
  HRESULT v779; // eax
  unsigned int v780; // edx
  const wchar_t *v781; // rbx
  const char *v782; // r9
  const wchar_t *LastPathSegment; // rax
  __int64 canLaunchPenWorkspaceaboveLock; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int puResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 pullResult; // [rsp+48h] [rbp-C0h] BYREF
  void *v787; // [rsp+50h] [rbp-B8h]
  void *v788; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v789; // [rsp+60h] [rbp-A8h]
  unsigned int uAugend[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 ullAugend; // [rsp+70h] [rbp-98h]
  int v792; // [rsp+78h] [rbp-90h]
  int v793; // [rsp+7Ch] [rbp-8Ch]
  int v794; // [rsp+80h] [rbp-88h]
  int v795; // [rsp+84h] [rbp-84h]
  int v796; // [rsp+88h] [rbp-80h]
  int v797; // [rsp+8Ch] [rbp-7Ch]
  int v798; // [rsp+90h] [rbp-78h]
  unsigned __int8 v799; // [rsp+94h] [rbp-74h]
  unsigned int v800; // [rsp+98h] [rbp-70h]
  unsigned int v801; // [rsp+9Ch] [rbp-6Ch]
  size_t v802; // [rsp+A0h] [rbp-68h] BYREF
  void *v803; // [rsp+A8h] [rbp-60h]
  bool v804; // [rsp+B0h] [rbp-58h]
  LPVOID v805; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 psz; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v807; // [rsp+C8h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > filePath; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v809; // [rsp+E8h] [rbp-20h]
  unsigned int v810; // [rsp+F0h] [rbp-18h]
  int v811; // [rsp+F4h] [rbp-14h]
  bool v812; // [rsp+F8h] [rbp-10h]
  unsigned int v813; // [rsp+FCh] [rbp-Ch]
  unsigned int v814; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v815; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v816; // [rsp+108h] [rbp+0h]
  unsigned int v817; // [rsp+10Ch] [rbp+4h]
  unsigned int uAddend; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v819; // [rsp+118h] [rbp+10h]
  LPVOID v820; // [rsp+120h] [rbp+18h]
  int v821; // [rsp+128h] [rbp+20h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > allowPenWorkspace; // [rsp+130h] [rbp+28h] BYREF
  int v823; // [rsp+138h] [rbp+30h] BYREF
  unsigned int penWorkpsaceVerb; // [rsp+13Ch] [rbp+34h]
  int v825; // [rsp+140h] [rbp+38h]
  unsigned int pdwData; // [rsp+144h] [rbp+3Ch] BYREF
  LPVOID v827; // [rsp+148h] [rbp+40h]
  unsigned int v828; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v829; // [rsp+154h] [rbp+4Ch]
  unsigned int v830; // [rsp+158h] [rbp+50h]
  unsigned int v831; // [rsp+15Ch] [rbp+54h]
  unsigned int v832; // [rsp+160h] [rbp+58h]
  unsigned int v833; // [rsp+164h] [rbp+5Ch]
  unsigned int v834; // [rsp+168h] [rbp+60h]
  unsigned int v835; // [rsp+16Ch] [rbp+64h]
  unsigned int v836; // [rsp+170h] [rbp+68h]
  unsigned int v837; // [rsp+178h] [rbp+70h]
  int v838; // [rsp+180h] [rbp+78h]
  unsigned int v839; // [rsp+184h] [rbp+7Ch] BYREF
  Windows::Foundation::IAsyncOperation<bool> *v840; // [rsp+188h] [rbp+80h]
  void *v841; // [rsp+190h] [rbp+88h]
  unsigned int v842; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v843; // [rsp+19Ch] [rbp+94h]
  unsigned int v844; // [rsp+1A0h] [rbp+98h]
  int v845; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v846; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v847; // [rsp+1ACh] [rbp+A4h]
  unsigned int v848; // [rsp+1B0h] [rbp+A8h]
  unsigned int dwWindowsInkWorkspaceEnabled; // [rsp+1B4h] [rbp+ACh]
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+1B8h] [rbp+B0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+1C0h] [rbp+B8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v852; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v853; // [rsp+1D0h] [rbp+C8h]
  LPVOID v854; // [rsp+1D8h] [rbp+D0h]
  LPVOID v855; // [rsp+1E0h] [rbp+D8h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncOperation; // [rsp+1E8h] [rbp+E0h]
  Microsoft::WRL::ComPtr<ITaskService> v857; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v858; // [rsp+1F8h] [rbp+F0h]
  unsigned int v859; // [rsp+1FCh] [rbp+F4h]
  unsigned int v860; // [rsp+200h] [rbp+F8h]
  unsigned int v861; // [rsp+204h] [rbp+FCh]
  HRESULT v862; // [rsp+208h] [rbp+100h]
  int v863; // [rsp+20Ch] [rbp+104h]
  int v864; // [rsp+210h] [rbp+108h]
  int v865; // [rsp+218h] [rbp+110h]
  unsigned int v866; // [rsp+220h] [rbp+118h]
  unsigned int v867; // [rsp+224h] [rbp+11Ch]
  unsigned int v868; // [rsp+228h] [rbp+120h]
  int v869; // [rsp+22Ch] [rbp+124h]
  int v870; // [rsp+230h] [rbp+128h]
  int v871; // [rsp+234h] [rbp+12Ch]
  LPVOID lpMem; // [rsp+238h] [rbp+130h]
  int v873; // [rsp+240h] [rbp+138h]
  unsigned int v874; // [rsp+244h] [rbp+13Ch]
  LPVOID v875; // [rsp+248h] [rbp+140h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > hKey; // [rsp+250h] [rbp+148h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > v877; // [rsp+258h] [rbp+150h] BYREF
  int v878; // [rsp+260h] [rbp+158h]
  int v879; // [rsp+264h] [rbp+15Ch]
  int v880; // [rsp+268h] [rbp+160h]
  unsigned int v881; // [rsp+270h] [rbp+168h]
  unsigned int v882; // [rsp+274h] [rbp+16Ch]
  unsigned int v883; // [rsp+278h] [rbp+170h]
  SIZE_T v884; // [rsp+280h] [rbp+178h]
  unsigned int *v885; // [rsp+288h] [rbp+180h]
  unsigned __int64 v886; // [rsp+290h] [rbp+188h]
  size_t v887; // [rsp+298h] [rbp+190h]
  size_t v888; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v889; // [rsp+2A8h] [rbp+1A0h]
  Windows::Foundation::IAsyncOperation<bool> *v890; // [rsp+2B0h] [rbp+1A8h]
  void *m_p; // [rsp+2B8h] [rbp+1B0h]
  bool *v892; // [rsp+2C0h] [rbp+1B8h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v893; // [rsp+2C8h] [rbp+1C0h]
  wchar_t *pwszSubKey; // [rsp+2D0h] [rbp+1C8h]
  size_t Size; // [rsp+2D8h] [rbp+1D0h]
  size_t v896; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v897; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v898; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v899; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v900; // [rsp+300h] [rbp+1F8h]
  __int64 *v901; // [rsp+308h] [rbp+200h]
  __int64 v902; // [rsp+310h] [rbp+208h]
  _OWORD *v903; // [rsp+318h] [rbp+210h]
  __int64 v904; // [rsp+320h] [rbp+218h]
  unsigned __int64 v905; // [rsp+328h] [rbp+220h]
  unsigned __int64 v906; // [rsp+330h] [rbp+228h]
  HMODULE phModule; // [rsp+338h] [rbp+230h] BYREF
  int *v908; // [rsp+340h] [rbp+238h]
  _QWORD *v909; // [rsp+348h] [rbp+240h]
  _DWORD *v910; // [rsp+350h] [rbp+248h]
  const void *v911; // [rsp+358h] [rbp+250h]
  unsigned int *v912; // [rsp+360h] [rbp+258h]
  _DWORD *v913; // [rsp+368h] [rbp+260h]
  __int64 v914; // [rsp+370h] [rbp+268h]
  void *v915; // [rsp+378h] [rbp+270h]
  void *v916; // [rsp+380h] [rbp+278h]
  unsigned __int64 v917; // [rsp+388h] [rbp+280h]
  unsigned __int64 v918; // [rsp+390h] [rbp+288h]
  __int64 *v919; // [rsp+398h] [rbp+290h]
  __int64 *v920; // [rsp+3A0h] [rbp+298h]
  __int64 v921; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v922; // [rsp+3B0h] [rbp+2A8h]
  __int64 v923; // [rsp+3B8h] [rbp+2B0h]
  Windows::Foundation::IAsyncOperation<bool> *v924; // [rsp+3C0h] [rbp+2B8h]
  Windows::Foundation::IAsyncOperation<bool> *v925; // [rsp+3C8h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  CWRLObjectWithGITSite *v927; // [rsp+3D8h] [rbp+2D0h]
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v929; // [rsp+3E8h] [rbp+2E0h]
  int v930; // [rsp+3ECh] [rbp+2E4h]
  void *Src; // [rsp+3F0h] [rbp+2E8h]
  void *v932; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v933[2]; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned int v934; // [rsp+410h] [rbp+308h]
  unsigned int v935; // [rsp+414h] [rbp+30Ch]
  int v936; // [rsp+418h] [rbp+310h]
  _QWORD v937[2]; // [rsp+420h] [rbp+318h] BYREF
  unsigned int v938; // [rsp+430h] [rbp+328h]
  unsigned int v939; // [rsp+434h] [rbp+32Ch]
  int v940; // [rsp+438h] [rbp+330h]
  __int64 v941; // [rsp+440h] [rbp+338h]
  int *v942; // [rsp+448h] [rbp+340h]
  _QWORD *v943; // [rsp+450h] [rbp+348h]
  __int64 v944; // [rsp+458h] [rbp+350h]
  _SHELLEXECUTEINFOW execInfo; // [rsp+460h] [rbp+358h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v946; // [rsp+4D8h] [rbp+3D0h] BYREF
  void *retaddr; // [rsp+540h] [rbp+438h]

  v941 = -2LL;
  v812 = allowLaunchCortana;
  v804 = isLockScreenActive;
  v8 = registryKey;
  pwszSubKey = registryKey;
  v927 = this;
  v9 = userOverridden;
  v892 = userOverridden;
  v885 = userOverrideSetting;
  v10 = userOverrideValue;
  v893 = userOverrideValue;
  *userOverrideSetting = 0;
  SHRegGetDWORD(HKEY_CURRENT_USER, registryKey, L"Override", userOverrideSetting);
  *userOverridden = 0;
  if ( *userOverrideSetting == 1 )
    *userOverridden = 1;
  if ( isLockScreenActive )
  {
    if ( *userOverrideSetting - 2 <= 1 )
      *userOverridden = 1;
    else
      wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::ReportUsageToService(v12, v11, v13);
  }
  v823 = 2;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v823);
  if ( PolicyInt < 0 )
  {
    v15 = 271;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      PolicyInt);
    return (unsigned int)PolicyInt;
  }
  hKey.m_ptr = 0LL;
  v862 = 0;
  experienceManager.ptr_ = (IInspectable *)0x100000000LL;
  allowPenWorkspace.m_p = 0LL;
  v838 = 0;
  dwWindowsInkWorkspaceEnabled = 0;
  v17 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&allowPenWorkspace, v17);
  m_p = allowPenWorkspace.m_p;
  if ( allowPenWorkspace.m_p )
  {
    v19 = 0LL;
    v20 = 0LL;
    *(_QWORD *)uAugend = 0LL;
    ullAugend = 0LL;
    v845 = 0;
    v819 = 0LL;
    v820 = 0LL;
    v821 = 0;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v22 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v23 = v22;
    v18 = -1073741801;
    v811 = -1;
    if ( !v22 )
      goto LABEL_614;
    memcpy_0(v22, Src, Size);
    v19 = v23;
    v787 = v23;
    v24 = (unsigned int)Size;
    v932 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v896 = 8LL;
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, 8uLL);
    v27 = v26;
    if ( !v26 )
    {
LABEL_614:
      *(_QWORD *)uAugend = 0LL;
      v423 = (void *)ullAugend;
      if ( ullAugend )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v423);
        ullAugend = 0LL;
      }
      v819 = 0LL;
      v425 = v820;
      if ( v820 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v425);
        v820 = 0LL;
      }
      if ( v19 )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v19);
      }
      if ( v20 )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v20);
      }
      if ( v18 < 0 )
      {
        v9 = v892;
        v10 = v893;
        v8 = pwszSubKey;
        goto LABEL_1034;
      }
      if ( !v838 )
      {
LABEL_1032:
        v899 = dwWindowsInkWorkspaceEnabled;
        ptr = (int)experienceManager.ptr_;
        allowPenWorkspace.m_p = 0LL;
        hKey.m_ptr = (HKEY__ *)m_p;
        v9 = v892;
        v10 = v893;
        v8 = pwszSubKey;
        goto LABEL_1035;
      }
      v429 = 0LL;
      v430 = 0LL;
      v802 = 0LL;
      v803 = 0LL;
      v853 = 0LL;
      v854 = 0LL;
      v825 = 0;
      v915 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
      v887 = 160LL;
      v431 = GetProcessHeap();
      v432 = HeapAlloc(v431, 8u, 0xA0uLL);
      v433 = v432;
      if ( !v432 )
        goto LABEL_1024;
      memcpy_0(v432, v915, v887);
      v429 = v433;
      v787 = v433;
      v434 = (unsigned int)v887;
      v916 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v888 = 8LL;
      v435 = GetProcessHeap();
      v436 = HeapAlloc(v435, 8u, 8uLL);
      v437 = v436;
      if ( !v436 )
      {
LABEL_1024:
        v802 = 0LL;
        v753 = v803;
        if ( v803 )
        {
          v754 = GetProcessHeap();
          HeapFree(v754, 0, v753);
          v803 = 0LL;
        }
        v853 = 0LL;
        v755 = v854;
        if ( v854 )
        {
          v756 = GetProcessHeap();
          HeapFree(v756, 0, v755);
          v854 = 0LL;
        }
        if ( v429 )
        {
          v757 = GetProcessHeap();
          HeapFree(v757, 0, v429);
        }
        if ( v430 )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v430);
        }
        goto LABEL_1032;
      }
      memcpy_0(v436, v916, v888);
      v430 = v437;
      pullResult = (unsigned __int64)v437;
      v438 = v888;
      v917 = __rdtsc();
      LODWORD(canLaunchPenWorkspaceaboveLock) = 0;
      if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
        goto LABEL_642;
      v836 = puResult[0];
      if ( (int)RtlUIntAdd(0, puResult[0], (unsigned int *)&canLaunchPenWorkspaceaboveLock) < 0 )
        goto LABEL_642;
      if ( (int)RtlUIntAdd(v439, v434, puResult) < 0 )
        goto LABEL_642;
      v836 = puResult[0];
      v440 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, puResult[0], (unsigned int *)&canLaunchPenWorkspaceaboveLock);
      if ( (v442 | v440) < 0 )
        goto LABEL_642;
      if ( (int)RtlUIntAdd(v441, v438, puResult) < 0 )
        goto LABEL_642;
      v836 = puResult[0];
      v443 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, puResult[0], (unsigned int *)&canLaunchPenWorkspaceaboveLock);
      if ( (v445 | v443) < 0 )
        goto LABEL_642;
      if ( (int)RtlUIntAdd(v444, 8u, puResult) < 0 )
        goto LABEL_642;
      v836 = puResult[0];
      v446 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, puResult[0], (unsigned int *)&canLaunchPenWorkspaceaboveLock);
      if ( (v447 | v446) < 0 )
        goto LABEL_642;
      HIDWORD(v802) = canLaunchPenWorkspaceaboveLock;
      v448 = canLaunchPenWorkspaceaboveLock;
      v449 = GetProcessHeap();
      v450 = HeapAlloc(v449, 8u, v448);
      v451 = 0;
      if ( !v450 )
        goto LABEL_642;
      v803 = v450;
      LODWORD(v802) = 0;
      v880 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4uLL, &filePath._cchStringDataCapacity) < 0
        || v452 + 2 > (unsigned int *)((char *)v452 + HIDWORD(v802)) )
      {
        goto LABEL_642;
      }
      *v452 = v453;
      *(_DWORD *)filePath._cchStringDataCapacity = v880;
      v454 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      if ( (_DWORD)v434 )
      {
        if ( !v803 )
        {
          if ( (int)RtlUIntAdd(v453, v434, puResult) < 0 )
            goto LABEL_671;
          v881 = puResult[0];
          if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) >= 0 )
          {
            v454 = v802 + 1;
            LODWORD(v802) = v802 + 1;
LABEL_653:
            if ( !v438 )
            {
              v465 = -1073741811;
              goto LABEL_666;
            }
            if ( !v803 )
            {
              v460 = 0;
              if ( (int)RtlUIntAdd(v453, v438, puResult) < 0 )
                goto LABEL_671;
              v882 = puResult[0];
              if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) < 0 )
                goto LABEL_671;
              v454 = v802 + 1;
              LODWORD(v802) = v802 + 1;
              goto LABEL_668;
            }
            v462 = (unsigned int *)v803;
            v807 = v803;
            if ( v454 )
            {
              while ( (int)RtlUIntAdd(4u, *v462, puResult) >= 0 )
              {
                v882 = puResult[0];
                if ( (int)RtlULongLongAdd(v463, puResult[0], (unsigned __int64 *)&v807) < 0 )
                  goto LABEL_642;
                ++v451;
                v462 = (unsigned int *)v807;
                if ( v451 >= v464 )
                  goto LABEL_662;
              }
              goto LABEL_671;
            }
LABEL_662:
            v465 = RtlULongLongAdd((unsigned __int64)v462, 4uLL, &filePath._cchStringDataCapacity);
            if ( v465 >= 0 && (char *)v466 + v438 + 4 <= (char *)v803 + HIDWORD(v802) )
            {
              *v466 = v438;
              memcpy_0((void *)filePath._cchStringDataCapacity, v437, v438);
              v454 = v802 + 1;
              LODWORD(v802) = v802 + 1;
LABEL_666:
              v460 = 0;
              if ( v465 < 0 )
                goto LABEL_671;
              v461 = 4;
LABEL_668:
              v918 = v917;
              if ( v803 )
              {
                v468 = (unsigned int *)v803;
                v807 = v803;
                v469 = 0;
                if ( v454 )
                {
                  while ( (int)RtlUIntAdd(4u, *v468, puResult) >= 0 )
                  {
                    v883 = puResult[0];
                    if ( (int)RtlULongLongAdd(v470, puResult[0], (unsigned __int64 *)&v807) < 0 )
                      break;
                    ++v469;
                    v468 = (unsigned int *)v807;
                    if ( v469 >= v471 )
                      goto LABEL_678;
                  }
                  goto LABEL_671;
                }
LABEL_678:
                if ( (int)RtlULongLongAdd((unsigned __int64)v468, 4uLL, &filePath._cchStringDataCapacity) < 0
                  || v473 + 3 > (_DWORD *)((char *)v803 + HIDWORD(v802)) )
                {
                  goto LABEL_671;
                }
                *v473 = 8;
                *(_QWORD *)filePath._cchStringDataCapacity = v918;
                v467 = v472;
              }
              else
              {
                if ( (int)RtlUIntAdd(v461, 8u, puResult) < 0 )
                  goto LABEL_671;
                v883 = puResult[0];
                if ( (int)RtlUIntAdd(HIDWORD(v802), puResult[0], (unsigned int *)&v802 + 1) < 0 )
                  goto LABEL_671;
              }
              LODWORD(v802) = v802 + 1;
              if ( (int)RtlUIntAdd(v467, v467, puResult) >= 0 )
              {
                v858 = puResult[0];
                if ( (int)RtlUIntAdd(v474, 8u, &uAddend) >= 0 )
                {
                  v858 = uAddend;
                  if ( (int)RtlUIntAdd(v475, uAddend, puResult) >= 0 )
                  {
                    v805 = 0LL;
                    v476 = 0;
                    asyncOperation.ptr_ = 0LL;
                    v807 = 0LL;
                    uAddend = 0;
                    v477 = 0LL;
                    allowPenWorkspace.m_p = 0LL;
                    HIDWORD(filePath._pszStringData) = 0;
                    v478 = 0LL;
                    v789 = 0LL;
                    v827 = 0LL;
                    v817 = 0;
                    v889 = __rdtsc();
                    v815 = 8;
                    v479 = RtlUIntAdd(8u, HIDWORD(v802), &v815);
                    if ( v479 >= 0 )
                    {
                      v482 = (v815 + 7) & 0xFFFFFFF8;
                      if ( v482 >= v815 )
                      {
                        v815 = (v815 + 7) & 0xFFFFFFF8;
                        v483 = v482;
                        v484 = GetProcessHeap();
                        v485 = (char *)HeapAlloc(v484, 8u, v483);
                        v486 = v485;
                        v481 = 0LL;
                        if ( v485 )
                        {
                          v788 = v485;
                          *(_DWORD *)v485 = v802;
                          v479 = RtlULongLongAdd((unsigned __int64)v485, 4uLL, (unsigned __int64 *)&v788);
                          if ( v479 < 0
                            || (v488 = v788,
                                *(_DWORD *)v788 = HIDWORD(v802),
                                v479 = RtlULongLongAdd((unsigned __int64)v488, v487, (unsigned __int64 *)&v788),
                                v479 < 0) )
                          {
                            v480 = 0LL;
                          }
                          else
                          {
                            *(_QWORD *)&v486[v815 - 8] = v889;
                            memcpy_0(v788, v803, HIDWORD(v802));
                            v480 = v486;
                            v805 = v486;
                            v481 = 0LL;
                            v486 = 0LL;
                            v476 = v815;
                          }
                          if ( v486 )
                          {
                            v489 = GetProcessHeap();
                            HeapFree(v489, 0, v486);
                            v480 = v805;
                            v481 = 0LL;
                          }
                        }
                        else
                        {
                          v479 = -1073741801;
                          v480 = 0LL;
                        }
                      }
                      else
                      {
                        v479 = -1073741675;
                      }
                    }
                    v490 = v479 | 0x10000000;
                    if ( v490 < 0 )
                      goto LABEL_980;
                    v920 = v481;
                    v921 = (__int64)v481;
                    v922 = v481;
                    v923 = (__int64)v481;
                    v875 = v481;
                    v919 = v481;
                    cchStringData = (Windows::Foundation::IAsyncOperation<bool> *)v481;
                    filePath._cchStringData = (unsigned __int64)v481;
                    if ( v480 )
                    {
                      v494 = v476;
                      psz = v494;
                      v493 = 0LL;
                      if ( v494 && (v495 = DirectUI::HAlloc(v494 + 8), v496 = v495, (v788 = v495) != 0LL) )
                      {
                        v497 = 0;
                        v498 = 0LL;
                        v499 = (unsigned __int8 *)v805;
                        do
                          v497 ^= *((_BYTE *)v805 + v498++);
                        while ( v498 < v494 );
                        v500 = v495;
                        v501 = 0;
                        v801 = 0;
                        v502 = -1;
                        v795 = -1;
                        v798 = 0;
                        LODWORD(canLaunchPenWorkspaceaboveLock) = 0;
                        v503 = v494 & 7;
                        if ( (v494 & 7) != 0 )
                        {
                          v504 = 0;
                          v798 = 0;
                          v505 = 0;
                          LODWORD(canLaunchPenWorkspaceaboveLock) = 0;
                          v506 = 0;
                          v507 = 56;
                          do
                          {
                            v508 = *v499;
                            if ( v506 >= 4 )
                              v504 |= v508 << v507;
                            else
                              v505 |= v508 << (v507 - 32);
                            ++v506;
                            v507 -= 8;
                            ++v499;
                          }
                          while ( v506 < v503 );
                          LODWORD(canLaunchPenWorkspaceaboveLock) = v505;
                          v798 = v504;
                          v501 = v505 ^ 0xB17A307A;
                          v801 = v505 ^ 0xB17A307A;
                          v509 = v504 ^ 0x42F6B18D;
                          v795 = v504 ^ 0x42F6B18D;
                          v510 = 0;
                          if ( (v494 & 7) != 0 )
                          {
                            do
                            {
                              if ( v510 >= 4 )
                              {
                                v509 = __ROL4__(v509, 8);
                                *v500 = v509;
                              }
                              else
                              {
                                v501 = __ROL4__(v501, 8);
                                *v500 = v501;
                              }
                              ++v510;
                              ++v500;
                            }
                            while ( v510 < v503 );
                            v501 = v801;
                            v509 = v795;
                          }
                          v511 = v503 - 4;
                          if ( v503 - 4 <= 0 )
                          {
                            v502 = 0;
                            v795 = 0;
                            if ( v511 < 0 )
                            {
                              v501 = v501 >> (-8 * v511) << (-8 * v511);
                              v801 = v501;
                            }
                          }
                          else
                          {
                            v502 = v509 >> (8 * (4 - v511)) << (8 * (4 - v511));
                            v795 = v502;
                          }
                        }
                        v512 = v494 >> 3;
                        if ( v494 >> 3 )
                        {
                          v513 = v500 + 7;
                          v514 = v499 + 2;
                          v515 = v798;
                          v516 = canLaunchPenWorkspaceaboveLock;
                          do
                          {
                            v517 = v514[1] | ((*v514 | ((*(v514 - 1) | (*(v514 - 2) << 8)) << 8)) << 8);
                            v518 = v514[5] | ((v514[4] | ((v514[3] | (v514[2] << 8)) << 8)) << 8);
                            v519 = v518 ^ v502;
                            v514 += 8;
                            v520 = v501 ^ v517 ^ (v519 - 19032) ^ 0xC81ECB17;
                            v521 = (45493 * __ROR4__(v501 ^ v517 ^ (v519 - 19032), 15) + __ROR4__(v520, 7)) ^ v519;
                            v522 = (51991 * __ROR4__(v521 - 1313519016, 9) - __ROR4__(v521, 10)) ^ v520;
                            v523 = (51230 * __ROL4__(v522 ^ 0xCB17, 4) + __ROL4__(v522, 5)) ^ v521;
                            v524 = (-937506025 - (v523 ^ 0xB1B54A58)) ^ v522;
                            v525 = (45493 * v524 - (v524 >> 6) - 865822776) ^ v523;
                            v526 = (19032 * (__ROR4__(v525, 15) ^ 0xCB17)) ^ v524;
                            v527 = (51991 * (__ROR4__(~v526, 3) + 51230)) ^ v525;
                            v528 = (v527 + 937486993) ^ v526;
                            v529 = (45493 * (v528 ^ 0xC81E)) ^ __ROR4__(v528, 10) ^ v527;
                            v530 = (51991 * __ROL4__(v529 ^ 0x4A58, 6)) ^ __ROR4__(v529, 3) ^ v528;
                            v531 = (19032 * (__ROR4__(v530, 15) - 51230)) ^ v529;
                            v532 = (19032 * __ROL4__(v531 - 51991, 3)) ^ (v531 >> 15) ^ (v531 >> 1) ^ (19032 * (v531 ^ 0xC81E)) ^ v530;
                            v533 = (45493 * v532 - (v532 >> 13) + 1929740733) ^ v531;
                            v534 = (51991 * __ROR4__(-1313519016 - v533, 9)) ^ __ROR4__(v533, 11) ^ v532;
                            v535 = (v534 + 1313467786) ^ v533;
                            v536 = (19032 * (v535 ^ 0xB1B5) - __ROR4__(v535, 7)) ^ v534;
                            v537 = (45493 * __ROL4__(v536 ^ 0xC81E, 4) - __ROR4__(v536, 16)) ^ v535;
                            v538 = (51991 * __ROR4__(-1313519016 - v537, 10) + __ROR4__(v537, 4)) ^ v536;
                            v539 = (51230 * __ROR4__(v538 + 1313519016, 4)) ^ __ROR4__(v538, 9) ^ v537;
                            v540 = (19032 * __ROL4__(v539 ^ 0xC81ECB17, 8) - __ROL4__(v539, 2)) ^ v538;
                            v541 = (45493 * __ROR4__(-937506025 - v540, 11) - __ROR4__(v540, 12)) ^ v539;
                            v542 = (v541 >> 8) ^ (51991 * (v541 ^ 0xB1B5)) ^ v540;
                            v801 = v516 ^ v542;
                            v795 = v542 ^ v541 ^ v515 ^ 0x79AB814F;
                            *(v513 - 4) = v516 ^ v542;
                            v801 = __ROR4__(v801, 8);
                            *v513 = v795;
                            v795 = __ROR4__(v795, 8);
                            *(v513 - 5) = v801;
                            v801 = __ROR4__(v801, 8);
                            *(v513 - 1) = v795;
                            v795 = __ROR4__(v795, 8);
                            *(v513 - 6) = v801;
                            v801 = __ROR4__(v801, 8);
                            *(v513 - 2) = v795;
                            v795 = __ROR4__(v795, 8);
                            *(v513 - 7) = v801;
                            *(v513 - 3) = v795;
                            v501 = __ROR4__(v801, 8);
                            v801 = v501;
                            v502 = __ROR4__(v795, 8);
                            v795 = v502;
                            v516 = v517;
                            v515 = v518;
                            v513 += 8;
                            --v512;
                          }
                          while ( v512 );
                          cchStringData = (Windows::Foundation::IAsyncOperation<bool> *)filePath._cchStringData;
                          v494 = psz;
                          v496 = (char *)v788;
                        }
                        *(_QWORD *)&v496[v494] = v497;
                        v875 = v496;
                        v543 = v494 + 8;
                        v919 = (__int64 *)(v494 + 8);
                        v920 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                        v921 = 8LL;
                        v922 = (__int64 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                        v923 = 160LL;
                        v544 = GetProcessHeap();
                        v545 = HeapAlloc(v544, 8u, 0x30uLL);
                        v546 = v545;
                        if ( v545 )
                        {
                          *v545 = v543;
                          v547 = GetProcessHeap();
                          v548 = HeapAlloc(v547, 8u, v543);
                          if ( v548
                            && (*((_QWORD *)v546 + 1) = v548,
                                memcpy_0(v548, v496, v543),
                                v546[4] = 160,
                                v549 = GetProcessHeap(),
                                (v550 = HeapAlloc(v549, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v546 + 3) = v550;
                            *v550 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v550[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v550[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v550[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v550[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v550[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v550[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v550[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v550[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v550[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            v546[8] = 8;
                            v551 = GetProcessHeap();
                            v552 = HeapAlloc(v551, 8u, 8uLL);
                            v493 = 0LL;
                            if ( v552 )
                            {
                              *((_QWORD *)v546 + 5) = v552;
                              v492 = 0;
                              *v552 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              cchStringData = (Windows::Foundation::IAsyncOperation<bool> *)v546;
                              v546 = 0LL;
                            }
                            else
                            {
                              v492 = -1073741801;
                            }
                          }
                          else
                          {
                            v492 = -1073741801;
                            v493 = 0LL;
                          }
                          if ( v546 )
                          {
                            v553 = (void *)*((_QWORD *)v546 + 1);
                            if ( v553 )
                            {
                              v554 = GetProcessHeap();
                              HeapFree(v554, 0, v553);
                              *((_QWORD *)v546 + 1) = 0LL;
                            }
                            v555 = (void *)*((_QWORD *)v546 + 3);
                            if ( v555 )
                            {
                              v556 = GetProcessHeap();
                              HeapFree(v556, 0, v555);
                              *((_QWORD *)v546 + 3) = 0LL;
                            }
                            v493 = (Windows::Foundation::IAsyncOperation<bool> *)*((_QWORD *)v546 + 5);
                            if ( v493 )
                            {
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, v493);
                              v493 = 0LL;
                              *((_QWORD *)v546 + 5) = 0LL;
                            }
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v546);
                          }
                        }
                        else
                        {
                          v492 = -1073741801;
                          v493 = 0LL;
                        }
                        v460 = uAddend;
                        if ( v492 >= 0 )
                        {
                          asyncOperation.ptr_ = cchStringData;
                          cchStringData = v493;
                        }
                      }
                      else
                      {
                        v492 = -1073741823;
                      }
                      v559 = v875;
                      if ( v875 )
                      {
                        v560 = GetProcessHeap();
                        HeapFree(v560, 0, v559);
                        v875 = v493;
                      }
                      if ( cchStringData )
                      {
                        v561 = cchStringData[1].__vftable;
                        if ( v561 )
                        {
                          v562 = GetProcessHeap();
                          HeapFree(v562, 0, v561);
                          cchStringData[1].__vftable = (Windows::Foundation::IAsyncOperation<bool>_vtbl *)v493;
                        }
                        v563 = cchStringData[3].__vftable;
                        if ( v563 )
                        {
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v563);
                          cchStringData[3].__vftable = (Windows::Foundation::IAsyncOperation<bool>_vtbl *)v493;
                        }
                        v565 = cchStringData[5].__vftable;
                        if ( v565 )
                        {
                          v566 = GetProcessHeap();
                          HeapFree(v566, 0, v565);
                          cchStringData[5].__vftable = (Windows::Foundation::IAsyncOperation<bool>_vtbl *)v493;
                        }
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, cchStringData);
                      }
                      v477 = allowPenWorkspace.m_p;
                    }
                    else
                    {
                      v492 = -1073741811;
                      v493 = 0LL;
                    }
                    v490 = v492 | 0x10000000;
                    if ( v490 < 0 )
                      goto LABEL_979;
                    v568 = asyncOperation.ptr_;
                    LODWORD(canLaunchPenWorkspaceaboveLock) = 4;
                    v569 = RtlUIntAdd(
                             4u,
                             (unsigned int)asyncOperation.ptr_->__vftable,
                             (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                    if ( v569 < 0
                      || (v569 = RtlUIntAdd(
                                   canLaunchPenWorkspaceaboveLock,
                                   v570,
                                   (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                          v569 < 0)
                      || (v569 = RtlUIntAdd(
                                   canLaunchPenWorkspaceaboveLock,
                                   (unsigned int)v568[2].__vftable,
                                   (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                          v569 < 0)
                      || (v569 = RtlUIntAdd(
                                   canLaunchPenWorkspaceaboveLock,
                                   v571,
                                   (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                          v569 < 0) )
                    {
                      v572 = v835;
                    }
                    else
                    {
                      v569 = RtlUIntAdd(
                               canLaunchPenWorkspaceaboveLock,
                               (unsigned int)v568[4].__vftable,
                               (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                      v572 = v835;
                      if ( v569 >= 0 )
                        v572 = canLaunchPenWorkspaceaboveLock;
                      v835 = v572;
                    }
                    if ( v569 >= 0 )
                    {
                      v573 = v572;
                      v574 = GetProcessHeap();
                      v575 = (Windows::Foundation::IAsyncOperation<bool> *)HeapAlloc(v574, 8u, v573);
                      v576 = v575;
                      if ( v575 )
                      {
                        v788 = v575;
                        LODWORD(v575->__vftable) = v568->__vftable;
                        v569 = RtlULongLongAdd((unsigned __int64)v575, 4uLL, (unsigned __int64 *)&v788);
                        if ( v569 >= 0 )
                        {
                          memcpy_0(v788, v568[1].__vftable, LODWORD(v568->__vftable));
                          v569 = RtlULongLongAdd(
                                   (unsigned __int64)v788,
                                   LODWORD(v568->__vftable),
                                   (unsigned __int64 *)&v788);
                          if ( v569 >= 0 )
                          {
                            v577 = v788;
                            *(_DWORD *)v788 = v568[2].__vftable;
                            v569 = RtlULongLongAdd((unsigned __int64)v577, 4uLL, (unsigned __int64 *)&v788);
                            if ( v569 >= 0 )
                            {
                              memcpy_0(v788, v568[3].__vftable, LODWORD(v568[2].__vftable));
                              v569 = RtlULongLongAdd(
                                       (unsigned __int64)v788,
                                       LODWORD(v568[2].__vftable),
                                       (unsigned __int64 *)&v788);
                              if ( v569 >= 0 )
                              {
                                v578 = v788;
                                *(_DWORD *)v788 = v568[4].__vftable;
                                v569 = RtlULongLongAdd((unsigned __int64)v578, 4uLL, (unsigned __int64 *)&v788);
                                if ( v569 >= 0 )
                                {
                                  memcpy_0(v788, v568[5].__vftable, LODWORD(v568[4].__vftable));
                                  v569 = RtlULongLongAdd(
                                           (unsigned __int64)v788,
                                           LODWORD(v568[4].__vftable),
                                           (unsigned __int64 *)&v788);
                                  if ( v569 >= 0 )
                                  {
                                    v807 = v576;
                                    v576 = v493;
                                    v460 = v835;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v576 )
                        {
                          v579 = GetProcessHeap();
                          HeapFree(v579, 0, v576);
                        }
                      }
                      else
                      {
                        v569 = -1073741801;
                      }
                    }
                    v490 = v569 | 0x10000000;
                    if ( v490 < 0 )
                      goto LABEL_979;
                    v924 = v493;
                    v580 = (unsigned int)v493;
                    v859 = (unsigned int)v493;
                    v925 = v493;
                    v581 = (unsigned int)v493;
                    v860 = (unsigned int)v493;
                    v828 = 8;
                    v582 = RtlUIntAdd(8u, puResult[0], &v828);
                    v490 = v584 | v582;
                    if ( (v584 | v582) >= 0 )
                    {
                      v585 = (v828 + 7) & 0xFFFFFFF8;
                      if ( v585 >= v828 )
                      {
                        v846 = (v828 + 7) & 0xFFFFFFF8;
                        v490 = RtlUIntAdd(v585, v583, &v846);
                        v586 = v847;
                        if ( v490 >= 0 )
                          v586 = v846;
                        v847 = v586;
                      }
                      else
                      {
                        v490 = -1073741675;
                      }
                      if ( v490 < 0 )
                        goto LABEL_979;
                      if ( v803 == v493 || (unsigned int)v802 <= 1 )
                        goto LABEL_782;
                      v587 = (unsigned int *)v803;
                      v788 = v803;
                      do
                      {
                        v588 = *v587;
                        v490 = RtlULongLongAdd((unsigned __int64)v587, 4uLL, (unsigned __int64 *)&v788);
                        if ( v490 < 0 )
                        {
                          v493 = 0LL;
                          goto LABEL_793;
                        }
                        v490 = RtlULongLongAdd((unsigned __int64)v788, v588, (unsigned __int64 *)&v788);
                        v493 = 0LL;
                        if ( v490 < 0 )
                          goto LABEL_793;
                        v587 = (unsigned int *)v788;
                      }
                      while ( v589 == -1 );
                      v490 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
                      if ( v490 >= 0 )
                      {
                        v580 = v590;
                        v859 = v590;
                        v591 = (Windows::Foundation::IAsyncOperation<bool> *)v788;
                        if ( !v590 )
                          v591 = 0LL;
                        v924 = v591;
                      }
LABEL_793:
                      if ( v490 < 0 )
                        goto LABEL_979;
                      if ( (unsigned int)v802 <= 2 )
                      {
LABEL_782:
                        v490 = -1073741811;
                      }
                      else
                      {
                        v592 = (unsigned int *)v803;
                        v788 = v803;
                        do
                        {
                          v593 = *v592;
                          v490 = RtlULongLongAdd((unsigned __int64)v592, 4uLL, (unsigned __int64 *)&v788);
                          if ( v490 < 0 )
                          {
                            v493 = 0LL;
                            goto LABEL_804;
                          }
                          v490 = RtlULongLongAdd((unsigned __int64)v788, v593, (unsigned __int64 *)&v788);
                          v493 = 0LL;
                          if ( v490 < 0 )
                            goto LABEL_804;
                          v592 = (unsigned int *)v788;
                        }
                        while ( (unsigned int)(v595 + 1) < 2 );
                        v490 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
                        if ( v490 >= 0 )
                        {
                          v581 = v596;
                          v860 = v596;
                          v597 = (Windows::Foundation::IAsyncOperation<bool> *)v788;
                          if ( !v596 )
                            v597 = 0LL;
                          v925 = v597;
                        }
LABEL_804:
                        if ( v490 < 0 )
                          goto LABEL_979;
                        LODWORD(canLaunchPenWorkspaceaboveLock) = 4;
                        v490 = RtlUIntAdd(4u, v594, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                        if ( v490 < 0
                          || (v490 = RtlUIntAdd(
                                       canLaunchPenWorkspaceaboveLock,
                                       v598,
                                       (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                              v490 < 0)
                          || (v490 = RtlUIntAdd(
                                       canLaunchPenWorkspaceaboveLock,
                                       v580,
                                       (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                              v490 < 0)
                          || (v490 = RtlUIntAdd(
                                       canLaunchPenWorkspaceaboveLock,
                                       v599,
                                       (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                              v490 < 0) )
                        {
                          v600 = v848;
                        }
                        else
                        {
                          v490 = RtlUIntAdd(
                                   canLaunchPenWorkspaceaboveLock,
                                   v581,
                                   (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                          v600 = v848;
                          if ( v490 >= 0 )
                            v600 = canLaunchPenWorkspaceaboveLock;
                          v848 = v600;
                        }
                        if ( v490 < 0 )
                          goto LABEL_979;
                        if ( v600 > 0x400000 )
                        {
                          v490 = -2147418113;
LABEL_979:
                          v478 = v789;
                          goto LABEL_980;
                        }
                        HIDWORD(filePath._pszStringData) = v600;
                      }
                    }
                    if ( v490 < 0 )
                      goto LABEL_979;
                    pszStringData_high = HIDWORD(filePath._pszStringData);
                    v602 = GetProcessHeap();
                    v603 = (unsigned __int8 *)HeapAlloc(v602, 8u, pszStringData_high);
                    if ( v603 )
                    {
                      v477 = v603;
                      allowPenWorkspace.m_p = v603;
                      v490 = 0x10000000;
                    }
                    else
                    {
                      v490 = -805306345;
                    }
                    if ( v490 < 0 )
                      goto LABEL_979;
                    if ( !v807 || !v477 )
                    {
                      v490 = -2147024809;
                      goto LABEL_979;
                    }
                    v937[0] = v807;
                    v938 = v460;
                    v937[1] = v477;
                    v939 = HIDWORD(filePath._pszStringData);
                    v940 = (int)v493;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v607 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v937);
                      v490 = v607 | 0x10000000;
                      v605 = HIDWORD(filePath._pszStringData);
                      if ( v607 >= 0 )
                        v605 = v939;
                      HIDWORD(filePath._pszStringData) = v605;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v490 = LastError;
                      if ( LastError > 0 )
                        v490 = (unsigned __int16)LastError | 0x80070000;
                      if ( v490 >= 0 )
                        v490 = -2147467259;
                      v605 = HIDWORD(filePath._pszStringData);
                    }
                    if ( v490 == -805306333 )
                    {
                      v490 = -2147024774;
                      goto LABEL_979;
                    }
                    if ( v490 < 0 )
                      goto LABEL_979;
                    psz = (unsigned __int64)v493;
                    LODWORD(canLaunchPenWorkspaceaboveLock) = (_DWORD)v493;
                    v788 = v477;
                    if ( v605 < 4 )
                    {
LABEL_839:
                      v608 = -1073741762;
LABEL_899:
                      v478 = v789;
                      goto LABEL_900;
                    }
                    v609 = *(unsigned int *)v477;
                    v608 = RtlULongLongAdd((unsigned __int64)v477, 4uLL, (unsigned __int64 *)&v788);
                    if ( v608 < 0 )
                      goto LABEL_899;
                    v608 = RtlUIntAdd(0, v610, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                    if ( v608 < 0 )
                    {
LABEL_844:
                      v478 = v611;
                      goto LABEL_900;
                    }
                    if ( v612 - (int)canLaunchPenWorkspaceaboveLock < (unsigned int)v609 )
                    {
                      v608 = -1073741762;
                      goto LABEL_844;
                    }
                    filePath._cchStringData = (unsigned __int64)v788;
                    v608 = RtlULongLongAdd((unsigned __int64)v788, v609, (unsigned __int64 *)&v788);
                    if ( v608 < 0 )
                      goto LABEL_899;
                    v608 = RtlUIntAdd(
                             canLaunchPenWorkspaceaboveLock,
                             v613,
                             (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                    if ( v608 < 0 )
                      goto LABEL_899;
                    if ( (unsigned int)(v614 - canLaunchPenWorkspaceaboveLock) < 4 )
                      goto LABEL_839;
                    v615 = *(unsigned int *)v788;
                    v608 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
                    v617 = 0LL;
                    if ( v608 >= 0 )
                    {
                      v608 = RtlUIntAdd(
                               canLaunchPenWorkspaceaboveLock,
                               v616,
                               (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                      if ( v608 >= 0 )
                      {
                        if ( v618 - (int)canLaunchPenWorkspaceaboveLock >= (unsigned int)v615 )
                        {
                          v619 = v788;
                          v608 = RtlULongLongAdd((unsigned __int64)v788, v615, (unsigned __int64 *)&v788);
                          if ( v608 < 0 )
                            goto LABEL_852;
                          v608 = RtlUIntAdd(
                                   canLaunchPenWorkspaceaboveLock,
                                   v620,
                                   (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                          if ( v608 < 0 )
                            goto LABEL_852;
                          if ( (unsigned int)(v621 - canLaunchPenWorkspaceaboveLock) >= 4 )
                          {
                            v622 = *(unsigned int *)v788;
                            v608 = RtlULongLongAdd((unsigned __int64)v788, 4uLL, (unsigned __int64 *)&v788);
                            if ( v608 < 0 )
                              goto LABEL_852;
                            v608 = RtlUIntAdd(
                                     canLaunchPenWorkspaceaboveLock,
                                     v623,
                                     (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                            if ( v608 < 0 )
                              goto LABEL_852;
                            if ( v624 - (int)canLaunchPenWorkspaceaboveLock >= (unsigned int)v622 )
                            {
                              v608 = RtlUIntAdd(
                                       canLaunchPenWorkspaceaboveLock,
                                       v622,
                                       (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                              if ( v608 < 0 )
                                goto LABEL_852;
                              if ( v625 == (_DWORD)canLaunchPenWorkspaceaboveLock
                                && (unsigned int)(v609 + v622 + v615) + 12LL == v625 )
                              {
                                v626 = GetProcessHeap();
                                v627 = HeapAlloc(v626, 8u, 0x30uLL);
                                if ( !v627 )
                                {
                                  v608 = -1073741801;
                                  v493 = 0LL;
LABEL_887:
                                  v478 = v789;
                                  if ( v608 >= 0 )
                                    v478 = (_QWORD *)psz;
                                  v789 = v478;
                                  v644 = 0LL;
                                  if ( v608 < 0 )
                                    v644 = (_QWORD *)psz;
                                  if ( v644 )
                                  {
                                    v645 = (void *)v644[1];
                                    if ( v645 )
                                    {
                                      v646 = GetProcessHeap();
                                      HeapFree(v646, 0, v645);
                                      v644[1] = 0LL;
                                    }
                                    v647 = (void *)v644[3];
                                    if ( v647 )
                                    {
                                      v648 = GetProcessHeap();
                                      HeapFree(v648, 0, v647);
                                      v644[3] = 0LL;
                                    }
                                    v493 = (Windows::Foundation::IAsyncOperation<bool> *)v644[5];
                                    if ( v493 )
                                    {
                                      v649 = GetProcessHeap();
                                      HeapFree(v649, 0, v493);
                                      v493 = 0LL;
                                      v644[5] = 0LL;
                                    }
                                    v650 = GetProcessHeap();
                                    HeapFree(v650, 0, v644);
                                  }
LABEL_900:
                                  v490 = v608 | 0x10000000;
                                  if ( v490 < 0 )
                                    goto LABEL_980;
                                  v840 = v493;
                                  v890 = v493;
                                  if ( !v478
                                    || (v651 = (unsigned __int8 *)v478[1], (v788 = v651) == 0LL)
                                    || (v652 = *(_DWORD *)v478) == 0 )
                                  {
                                    v490 = -805306355;
                                    goto LABEL_942;
                                  }
                                  puResult[0] = (unsigned int)v493;
                                  v653 = v652 - 8LL;
                                  filePath._cchStringData = v653;
                                  v654 = (Windows::Foundation::IAsyncOperation<bool> *)DirectUI::HAlloc(v653);
                                  v655 = v654;
                                  psz = (unsigned __int64)v654;
                                  if ( !v654 )
                                  {
                                    v702 = v840;
                                    LODWORD(v493) = 0;
                                    goto LABEL_938;
                                  }
                                  v656 = 0;
                                  v799 = 0;
                                  v657 = v651;
                                  v658 = v654;
                                  v659 = v653 & 7;
                                  v660 = 0;
                                  if ( (v653 & 7) != 0 )
                                  {
                                    v796 = 0;
                                    v793 = -1;
                                    v661 = 0;
                                    v811 = 0;
                                    v662 = 0;
                                    v663 = 56;
                                    do
                                    {
                                      v664 = *v657;
                                      if ( v662 >= 4 )
                                        v661 |= v664 << v663;
                                      else
                                        v660 |= v664 << (v663 - 32);
                                      ++v662;
                                      v663 -= 8;
                                      ++v657;
                                    }
                                    while ( v662 < v659 );
                                    v811 = v661;
                                    v665 = v660 ^ 0x92F65A5;
                                    v796 = v660 ^ 0x92F65A5;
                                    v666 = v661 ^ 0x699A899C;
                                    v793 = v666;
                                    v667 = 0;
                                    if ( (v653 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v667 >= 4 )
                                        {
                                          v666 = __ROL4__(v666, 8);
                                          LOBYTE(v658->__vftable) = v666;
                                        }
                                        else
                                        {
                                          v665 = __ROL4__(v665, 8);
                                          LOBYTE(v658->__vftable) = v665;
                                        }
                                        ++v667;
                                        v658 = (Windows::Foundation::IAsyncOperation<bool> *)((char *)v658 + 1);
                                      }
                                      while ( v667 < v659 );
                                      v665 = v796;
                                      v666 = v793;
                                    }
                                    v668 = v659 - 4;
                                    if ( v659 - 4 > 0 )
                                    {
                                      v669 = v666 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                      v793 = v669;
                                      goto LABEL_924;
                                    }
                                    v669 = 0;
                                    v793 = 0;
                                    if ( v668 >= 0 )
                                    {
LABEL_924:
                                      v670 = v653 >> 3;
                                      if ( v653 >> 3 )
                                      {
                                        v671 = (char *)&v658->__vftable + 7;
                                        v672 = v657 + 2;
                                        v673 = v811;
                                        do
                                        {
                                          v674 = v672[1] | ((*v672 | ((*(v672 - 1) | (*(v672 - 2) << 8)) << 8)) << 8);
                                          v675 = v672[5] | ((v672[4] | ((v672[3] | (v672[2] << 8)) << 8)) << 8);
                                          v676 = v674 ^ v665;
                                          v672 += 8;
                                          v677 = v676 ^ v675 ^ v669 ^ 0xAC987321;
                                          v678 = (4991 * __ROL4__(v677 + 1419157410, 5) + __ROL4__(v677, 10)) ^ v676;
                                          v679 = (43881 * __ROR4__(v678 + 133239679, 9) - __ROL4__(v678, 2)) ^ v677;
                                          v680 = (24670 * v679 - (v679 >> 13) - 123127970) ^ v678;
                                          v681 = (2033 * __ROL4__(v680 ^ 0xAB69, 6) - __ROL4__(v680, 2)) ^ v679;
                                          v682 = (133239679 - (v681 ^ 0xAB69605E)) ^ v680;
                                          v683 = (43881 * (v682 ^ 0x137F)) ^ __ROR4__(v682, 6) ^ v681;
                                          v684 = (24670 * __ROR4__(v683 + 133239679, 15) + __ROL4__(v683, 2)) ^ v682;
                                          v685 = (2033 * __ROR4__(v684 + 1419157410, 14) - __ROL4__(v684, 8)) ^ v683;
                                          v686 = (4991 * __ROR4__(v685 ^ 0xAB69605E, 12)) ^ __ROR4__(v685, 10) ^ v684;
                                          v687 = (v686 >> 10) ^ (43881 * (v686 ^ 0x7F1)) ^ v685;
                                          v688 = (2033 * (__ROR4__(~v687, 5) + 24670)) ^ v686;
                                          v689 = v687 ^ (v688 - 2033) ^ 0xAB69605E;
                                          v690 = ((v689 >> 2) + 4991 * __ROL4__(v687 ^ (v688 - 2033) ^ 0xAB6967AF, 2)) ^ v688;
                                          v691 = (43881 * __ROR4__(v690 - 133239679, 6) + __ROL4__(v690, 7)) ^ v689;
                                          v692 = (24670 * (v691 ^ 0x137F) + __ROR4__(v691, 9)) ^ v690;
                                          v693 = (2033 * __ROL4__(v692 ^ 0xAB69, 5) + __ROL4__(v692, 7)) ^ v691;
                                          v694 = v692 ^ v693 ^ 0xAC987321;
                                          v695 = (4991 * (__ROR4__(v694, 3) - 43881)) ^ v693;
                                          v696 = (24670 * __ROR4__(v695 - 133239679, 1) - __ROR4__(v695, 6)) ^ v694;
                                          v697 = (2033 * __ROL4__(v696 - 1419157410, 3) + __ROL4__(v696, 14)) ^ v695;
                                          v698 = (4991 * __ROL4__(v697 - 1419157410, 15) - __ROR4__(v697, 14)) ^ v696;
                                          v699 = (v698 >> 3) ^ (43881 * (v698 ^ 0x605E)) ^ v697;
                                          v796 = v660 ^ (24670 * __ROL4__(v699 ^ 0x7F1137F, 4)) ^ __ROL4__(v699, 2) ^ v698;
                                          v793 = v673 ^ v699;
                                          *(v671 - 4) = v796;
                                          v796 = __ROR4__(v796, 8);
                                          *v671 = v793;
                                          v793 = __ROR4__(v793, 8);
                                          *(v671 - 5) = v796;
                                          v796 = __ROR4__(v796, 8);
                                          *(v671 - 1) = v793;
                                          v793 = __ROR4__(v793, 8);
                                          *(v671 - 6) = v796;
                                          v796 = __ROR4__(v796, 8);
                                          *(v671 - 2) = v793;
                                          v793 = __ROR4__(v793, 8);
                                          *(v671 - 7) = v796;
                                          *(v671 - 3) = v793;
                                          v665 = __ROR4__(v796, 8);
                                          v796 = v665;
                                          v669 = __ROR4__(v793, 8);
                                          v793 = v669;
                                          v660 = v674;
                                          v673 = v675;
                                          v671 += 8;
                                          --v670;
                                        }
                                        while ( v670 );
                                        v656 = v799;
                                        v653 = filePath._cchStringData;
                                        v655 = (Windows::Foundation::IAsyncOperation<bool> *)psz;
                                      }
                                      for ( i = 0LL; i < v653; ++i )
                                        v656 ^= *((_BYTE *)&v655->__vftable + i);
                                      if ( v656 == *(_QWORD *)((char *)v788 + v653) )
                                      {
                                        v702 = v655;
                                        v840 = v655;
                                        v655 = 0LL;
                                        v890 = (Windows::Foundation::IAsyncOperation<bool> *)v653;
                                        v701 = puResult[0];
                                      }
                                      else
                                      {
                                        v701 = -1073425151;
                                        v702 = v840;
                                      }
                                      if ( v655 )
                                      {
                                        DirectUI::HFree(v655);
                                        v702 = v840;
                                      }
                                      LODWORD(v493) = 0;
                                      if ( v701 >= 0 )
                                      {
                                        v827 = v702;
                                        v702 = 0LL;
                                        v840 = 0LL;
                                        v817 = (unsigned int)v890;
                                        v490 = 0x10000000;
LABEL_939:
                                        if ( v702 )
                                        {
                                          v703 = GetProcessHeap();
                                          HeapFree(v703, 0, v702);
                                          v840 = 0LL;
                                        }
                                        v478 = v789;
LABEL_942:
                                        if ( v490 >= 0 )
                                        {
                                          LODWORD(canLaunchPenWorkspaceaboveLock) = (_DWORD)v493;
                                          v788 = v827;
                                          if ( v817 >= 4 )
                                          {
                                            uAddend = *(_DWORD *)v827;
                                            v705 = RtlULongLongAdd(
                                                     (unsigned __int64)v827,
                                                     4uLL,
                                                     (unsigned __int64 *)&v788);
                                            if ( v705 < 0 )
                                              goto LABEL_978;
                                            v705 = RtlUIntAdd(0, v704, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                            if ( v705 < 0 )
                                              goto LABEL_978;
                                            if ( v817 - (unsigned int)canLaunchPenWorkspaceaboveLock >= v707 )
                                            {
                                              v708 = *(unsigned int *)v788;
                                              v705 = RtlULongLongAdd(
                                                       (unsigned __int64)v788,
                                                       v706,
                                                       (unsigned __int64 *)&v788);
                                              if ( v705 < 0 )
                                                goto LABEL_978;
                                              v705 = RtlUIntAdd(
                                                       canLaunchPenWorkspaceaboveLock,
                                                       v709,
                                                       (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                              if ( v705 < 0 )
                                                goto LABEL_978;
                                              if ( v817 - (unsigned int)canLaunchPenWorkspaceaboveLock >= (unsigned int)v708 )
                                              {
                                                v705 = RtlUIntAdd(
                                                         canLaunchPenWorkspaceaboveLock,
                                                         v708,
                                                         (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                                if ( v705 < 0 )
                                                  goto LABEL_978;
                                                v711 = v788;
                                                if ( v710 + (unsigned __int64)v817 >= (unsigned __int64)v788 + v708
                                                  && v817 + v710 - (_QWORD)v788 - v708 < 8 )
                                                {
                                                  v712 = 0LL;
                                                  v705 = 0;
                                                  v713 = 0;
                                                  v811 = 0;
                                                  if ( !v788 )
                                                  {
LABEL_968:
                                                    if ( (_DWORD)v708 )
                                                    {
                                                      v720 = GetProcessHeap();
                                                      v712 = HeapAlloc(v720, 8u, v708);
                                                      if ( !v712 )
                                                      {
                                                        v705 = -1073741801;
                                                        goto LABEL_975;
                                                      }
                                                      v705 = 0;
                                                    }
                                                    if ( v711 )
                                                      memcpy_0(v712, v711, v708);
                                                    v854 = v712;
                                                    v853 = __PAIR64__(v708, v713);
LABEL_975:
                                                    if ( v705 < 0 || uAddend == (_DWORD)v853 )
                                                      goto LABEL_978;
                                                    goto LABEL_977;
                                                  }
                                                  v705 = RtlULongLongAdd(
                                                           (unsigned __int64)v788,
                                                           (unsigned int)v708,
                                                           &filePath._cchStringData);
                                                  if ( v705 < 0 )
                                                    goto LABEL_975;
                                                  v715 = filePath._cchStringData;
                                                  if ( (unsigned __int64)v711 < filePath._cchStringData )
                                                  {
                                                    do
                                                    {
                                                      v705 = RtlULongLongAdd(v714, 4uLL, &filePath._cchStringData);
                                                      if ( v705 < 0 )
                                                        goto LABEL_978;
                                                      if ( filePath._cchStringData > v715 )
                                                        goto LABEL_965;
                                                      v717 = RtlUIntAdd(4u, *v716, puResult);
                                                      v705 = v717;
                                                      if ( v717 >= 0 )
                                                        v719 = puResult[0];
                                                      v861 = v719;
                                                      if ( v717 < 0 )
                                                        goto LABEL_978;
                                                      v705 = RtlULongLongAdd(v718, v719, &psz);
                                                      if ( v705 < 0 )
                                                        goto LABEL_978;
                                                      v714 = psz;
                                                      if ( psz > v715 )
                                                        goto LABEL_965;
                                                      ++v811;
                                                    }
                                                    while ( psz < v715 );
                                                  }
                                                  if ( v714 == v715 )
                                                  {
                                                    v713 = v811;
                                                    goto LABEL_968;
                                                  }
LABEL_965:
                                                  v705 = -1073741811;
LABEL_978:
                                                  v490 = v705 | 0x10000000;
                                                  goto LABEL_979;
                                                }
                                              }
                                            }
                                          }
LABEL_977:
                                          v705 = -1073741762;
                                          goto LABEL_978;
                                        }
LABEL_980:
                                        v721 = v805;
                                        if ( v805 )
                                        {
                                          v722 = GetProcessHeap();
                                          HeapFree(v722, 0, v721);
                                        }
                                        v723 = asyncOperation.ptr_;
                                        if ( asyncOperation.ptr_ )
                                        {
                                          v724 = asyncOperation.ptr_[1].__vftable;
                                          if ( v724 )
                                          {
                                            v725 = GetProcessHeap();
                                            HeapFree(v725, 0, v724);
                                            v723[1].__vftable = 0LL;
                                          }
                                          v726 = v723[3].__vftable;
                                          if ( v726 )
                                          {
                                            v727 = GetProcessHeap();
                                            HeapFree(v727, 0, v726);
                                            v723[3].__vftable = 0LL;
                                          }
                                          v728 = v723[5].__vftable;
                                          if ( v728 )
                                          {
                                            v729 = GetProcessHeap();
                                            HeapFree(v729, 0, v728);
                                            v723[5].__vftable = 0LL;
                                          }
                                          v730 = GetProcessHeap();
                                          HeapFree(v730, 0, v723);
                                          asyncOperation.ptr_ = 0LL;
                                        }
                                        v731 = v807;
                                        if ( v807 )
                                        {
                                          v732 = GetProcessHeap();
                                          HeapFree(v732, 0, v731);
                                        }
                                        v733 = allowPenWorkspace.m_p;
                                        if ( allowPenWorkspace.m_p )
                                        {
                                          v734 = GetProcessHeap();
                                          HeapFree(v734, 0, v733);
                                        }
                                        if ( v478 )
                                        {
                                          v735 = (void *)v478[1];
                                          if ( v735 )
                                          {
                                            v736 = GetProcessHeap();
                                            HeapFree(v736, 0, v735);
                                            v478[1] = 0LL;
                                          }
                                          v737 = (void *)v478[3];
                                          if ( v737 )
                                          {
                                            v738 = GetProcessHeap();
                                            HeapFree(v738, 0, v737);
                                            v478[3] = 0LL;
                                          }
                                          v739 = (void *)v478[5];
                                          if ( v739 )
                                          {
                                            v740 = GetProcessHeap();
                                            HeapFree(v740, 0, v739);
                                            v478[5] = 0LL;
                                          }
                                          v741 = GetProcessHeap();
                                          HeapFree(v741, 0, v478);
                                        }
                                        v742 = v827;
                                        if ( v827 )
                                        {
                                          v743 = GetProcessHeap();
                                          HeapFree(v743, 0, v742);
                                        }
                                        if ( v490 >= 0 )
                                        {
                                          if ( (_DWORD)v853 )
                                          {
                                            v744 = (unsigned int *)v854;
                                            if ( v854 )
                                            {
                                              psz = (unsigned __int64)v854;
                                              if ( (int)RtlULongLongAdd((unsigned __int64)v854, 4uLL, &psz) >= 0 )
                                              {
                                                v930 = v747;
                                                v748 = (int *)psz;
                                                if ( !v747 )
                                                  v748 = 0LL;
                                                v942 = v748;
                                                if ( v747 == v745 )
                                                {
                                                  v825 = *v748;
                                                  if ( v825 >= 0 && v746 > 1 )
                                                  {
                                                    v805 = v744;
                                                    v749 = v745;
                                                    while ( (int)RtlULongLongAdd(
                                                                   (unsigned __int64)v744,
                                                                   v749,
                                                                   (unsigned __int64 *)&v805) >= 0
                                                         && (int)RtlULongLongAdd(
                                                                   (unsigned __int64)v805,
                                                                   *v744,
                                                                   (unsigned __int64 *)&v805) >= 0 )
                                                    {
                                                      if ( v750 != -1 )
                                                      {
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v805,
                                                                    v749,
                                                                    (unsigned __int64 *)&v805) >= 0 )
                                                        {
                                                          v929 = v751;
                                                          v752 = v805;
                                                          if ( !v751 )
                                                            v752 = 0LL;
                                                          v943 = v752;
                                                          if ( v751 == 8 )
                                                            v944 = *v752;
                                                        }
                                                        break;
                                                      }
                                                      v744 = (unsigned int *)v805;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v429 = v787;
                                        v430 = (void *)pullResult;
                                        goto LABEL_1024;
                                      }
LABEL_938:
                                      v490 = -805306367;
                                      goto LABEL_939;
                                    }
                                    v665 = v665 >> (-8 * v668) << (-8 * v668);
                                  }
                                  else
                                  {
                                    v669 = 0;
                                    v793 = 0;
                                    v665 = 0;
                                  }
                                  v796 = v665;
                                  goto LABEL_924;
                                }
                                v628 = (const void *)filePath._cchStringData;
                                if ( filePath._cchStringData )
                                {
                                  *(_DWORD *)v627 = v609;
                                  v629 = GetProcessHeap();
                                  v630 = HeapAlloc(v629, 8u, v609);
                                  if ( !v630 )
                                  {
                                    v608 = -1073741801;
                                    v493 = 0LL;
                                    goto LABEL_879;
                                  }
                                  v627[1] = v630;
                                  memcpy_0(v630, v628, v609);
                                }
                                else
                                {
                                  *(_DWORD *)v627 = 0;
                                  v627[1] = 0LL;
                                }
                                if ( v619 )
                                {
                                  *((_DWORD *)v627 + 4) = v615;
                                  v631 = GetProcessHeap();
                                  v632 = v615;
                                  v633 = HeapAlloc(v631, 8u, v615);
                                  v493 = 0LL;
                                  if ( !v633 )
                                  {
LABEL_871:
                                    v608 = -1073741801;
                                    goto LABEL_879;
                                  }
                                  v627[3] = v633;
                                  memcpy_0(v633, v619, v632);
                                }
                                else
                                {
                                  v493 = 0LL;
                                  *((_DWORD *)v627 + 4) = 0;
                                  v627[3] = 0LL;
                                }
                                v634 = v788;
                                if ( v788 )
                                {
                                  *((_DWORD *)v627 + 8) = v622;
                                  v635 = GetProcessHeap();
                                  v636 = HeapAlloc(v635, 8u, v622);
                                  if ( !v636 )
                                    goto LABEL_871;
                                  v627[5] = v636;
                                  memcpy_0(v636, v634, v622);
                                }
                                else
                                {
                                  *((_DWORD *)v627 + 8) = 0;
                                  v627[5] = 0LL;
                                }
                                psz = (unsigned __int64)v627;
                                v627 = 0LL;
                                v608 = 0;
LABEL_879:
                                if ( v627 )
                                {
                                  v637 = (void *)v627[1];
                                  if ( v637 )
                                  {
                                    v638 = GetProcessHeap();
                                    HeapFree(v638, 0, v637);
                                    v627[1] = 0LL;
                                  }
                                  v639 = (void *)v627[3];
                                  if ( v639 )
                                  {
                                    v640 = GetProcessHeap();
                                    HeapFree(v640, 0, v639);
                                    v627[3] = 0LL;
                                  }
                                  v641 = (void *)v627[5];
                                  if ( v641 )
                                  {
                                    v642 = GetProcessHeap();
                                    HeapFree(v642, 0, v641);
                                    v627[5] = 0LL;
                                  }
                                  v643 = GetProcessHeap();
                                  HeapFree(v643, 0, v627);
                                }
                                goto LABEL_887;
                              }
                            }
                          }
                        }
                        v608 = -1073741762;
                      }
                    }
LABEL_852:
                    v478 = v617;
                    v493 = 0LL;
                    goto LABEL_900;
                  }
                }
              }
LABEL_671:
              v429 = v433;
              goto LABEL_1024;
            }
            goto LABEL_642;
          }
          goto LABEL_642;
        }
        v455 = (unsigned int *)v803;
        v807 = v803;
        if ( v454 )
        {
          while ( (int)RtlUIntAdd(4u, *v455, puResult) >= 0 )
          {
            v881 = puResult[0];
            if ( (int)RtlULongLongAdd(v456, puResult[0], (unsigned __int64 *)&v807) < 0 )
              goto LABEL_642;
            ++v451;
            v455 = (unsigned int *)v807;
            if ( v451 >= v457 )
              goto LABEL_647;
          }
          goto LABEL_671;
        }
LABEL_647:
        v458 = RtlULongLongAdd((unsigned __int64)v455, 4uLL, &filePath._cchStringDataCapacity);
        if ( v458 < 0 || (char *)v459 + v434 + 4 > (char *)v803 + HIDWORD(v802) )
          goto LABEL_642;
        *v459 = v434;
        memcpy_0((void *)filePath._cchStringDataCapacity, v433, v434);
        v454 = v802 + 1;
        LODWORD(v802) = v802 + 1;
        v453 = 4;
      }
      else
      {
        v458 = -1073741811;
      }
      if ( v458 >= 0 )
      {
        v451 = 0;
        goto LABEL_653;
      }
LABEL_642:
      v429 = v433;
      goto LABEL_1024;
    }
    memcpy_0(v26, v932, v896);
    v20 = v27;
    v788 = v27;
    v28 = v896;
    v886 = __rdtsc();
    LODWORD(canLaunchPenWorkspaceaboveLock) = 0;
    v29 = RtlUIntAdd(4u, 4u, puResult);
    v18 = v29;
    v30 = v810;
    if ( v29 >= 0 )
      v30 = puResult[0];
    v810 = v30;
    if ( v29 < 0 )
      goto LABEL_33;
    v31 = RtlUIntAdd(0, v30, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
    v18 = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_33;
    v33 = RtlUIntAdd(v32, v24, puResult);
    v18 = v33;
    if ( v33 >= 0 )
      v34 = puResult[0];
    v810 = v34;
    if ( v33 < 0 )
      goto LABEL_33;
    v35 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, v34, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
    v18 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_33;
    v37 = RtlUIntAdd(v36, v28, puResult);
    v18 = v37;
    if ( v37 >= 0 )
      v38 = puResult[0];
    v810 = v38;
    if ( v37 < 0 )
      goto LABEL_33;
    v39 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, v38, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
    v18 = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_33;
    v41 = RtlUIntAdd(v40, v40 + 4, puResult);
    v18 = v41;
    if ( v41 >= 0 )
      v42 = puResult[0];
    v810 = v42;
    if ( v41 < 0 )
      goto LABEL_33;
    v43 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, v42, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
    v18 = v43 | 0x10000000;
    if ( v43 < 0 )
      goto LABEL_33;
    if ( (int)StringCchLengthW(L"WindowsInkWorkspace-Enabled", v44, &psz) < 0 )
    {
      v18 = -1073741762;
LABEL_33:
      v19 = v23;
      goto LABEL_614;
    }
    v45 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
    v18 = v45;
    if ( v45 >= 0 )
      v46 = puResult[0];
    v810 = v46;
    if ( v45 < 0 )
      goto LABEL_33;
    v47 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, v46, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
    v18 = v47 | 0x10000000;
    if ( v47 < 0 )
      goto LABEL_33;
    v49 = RtlUIntAdd(v48, v48, puResult);
    v18 = v49;
    if ( v49 >= 0 )
      v50 = puResult[0];
    v810 = v50;
    if ( v49 < 0 )
      goto LABEL_33;
    v51 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, v50, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
    v18 = v51 | 0x10000000;
    if ( v51 < 0 )
      goto LABEL_33;
    v53 = RtlUIntAdd(v52, v52, puResult);
    v18 = v53;
    if ( v53 >= 0 )
      v54 = puResult[0];
    v810 = v54;
    if ( v53 < 0 )
      goto LABEL_33;
    v55 = RtlUIntAdd(canLaunchPenWorkspaceaboveLock, v54, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
    v18 = v55 | 0x10000000;
    if ( v55 < 0 )
      goto LABEL_33;
    uAugend[1] = canLaunchPenWorkspaceaboveLock;
    v56 = canLaunchPenWorkspaceaboveLock;
    v57 = GetProcessHeap();
    v58 = HeapAlloc(v57, 8u, v56);
    if ( !v58 )
    {
      v18 = -1073741801;
      goto LABEL_33;
    }
    ullAugend = (unsigned __int64)v58;
    uAugend[0] = 0;
    v864 = 0;
    v18 = RtlULongLongAdd((unsigned __int64)v58, 4uLL, &filePath._cchStringDataCapacity);
    if ( v18 >= 0 )
    {
      if ( v60 + 2 > (_DWORD *)((char *)v60 + uAugend[1]) )
      {
LABEL_50:
        v18 = -1073741789;
        goto LABEL_33;
      }
      *v60 = v59;
      *(_DWORD *)filePath._cchStringDataCapacity = v864;
      ++uAugend[0];
    }
    if ( v18 < 0 )
      goto LABEL_33;
    if ( (_DWORD)v24 )
    {
      if ( ullAugend == v61 )
      {
        v62 = v24;
        v63 = 4LL;
        v64 = RtlUIntAdd(4u, v62, puResult);
        v18 = v64;
        v65 = v834;
        if ( v64 >= 0 )
          v65 = puResult[0];
        v834 = v65;
        if ( v64 >= 0 )
        {
          v18 = RtlUIntAdd(uAugend[1], v65, &uAugend[1]);
          if ( v18 >= 0 )
          {
            ++uAugend[0];
            goto LABEL_74;
          }
        }
LABEL_73:
        if ( v18 < 0 )
          goto LABEL_33;
LABEL_74:
        if ( v28 )
        {
          if ( ullAugend == v61 )
          {
            v73 = RtlUIntAdd(v63, v28, puResult);
            v18 = v73;
            v74 = v833;
            v75 = 0LL;
            if ( v73 >= 0 )
              v74 = puResult[0];
            v833 = v74;
            if ( v73 >= 0 )
            {
              v18 = RtlUIntAdd(uAugend[1], v74, &uAugend[1]);
              if ( v18 >= 0 )
              {
                ++uAugend[0];
LABEL_96:
                v898 = v886;
                if ( ullAugend )
                {
                  v85 = (unsigned int *)ullAugend;
                  pullResult = ullAugend;
                  v86 = 0;
                  if ( uAugend[0] )
                  {
                    while ( 1 )
                    {
                      v87 = RtlUIntAdd(v63, *v85, puResult);
                      v18 = v87;
                      if ( v87 >= 0 )
                        v89 = puResult[0];
                      v832 = v89;
                      if ( v87 < 0 )
                        break;
                      v18 = RtlULongLongAdd(v88, v89, &pullResult);
                      if ( v18 < 0 )
                        break;
                      ++v86;
                      v85 = (unsigned int *)pullResult;
                      if ( v86 >= uAugend[0] )
                        goto LABEL_108;
                    }
                  }
                  else
                  {
LABEL_108:
                    v18 = RtlULongLongAdd((unsigned __int64)v85, v63, &filePath._cchStringDataCapacity);
                    if ( v18 >= 0 )
                    {
                      if ( (unsigned __int64)(v90 + 3) > ullAugend + uAugend[1] )
                      {
                        v18 = -1073741789;
                        goto LABEL_111;
                      }
                      *v90 = 8;
                      *(_QWORD *)filePath._cchStringDataCapacity = v898;
                      ++uAugend[0];
                    }
                  }
                }
                else
                {
                  v83 = RtlUIntAdd(v63, 8u, puResult);
                  v18 = v83;
                  v84 = v832;
                  if ( v83 >= 0 )
                    v84 = puResult[0];
                  v832 = v84;
                  if ( v83 >= 0 )
                  {
                    v18 = RtlUIntAdd(uAugend[1], v84, &uAugend[1]);
                    if ( v18 >= 0 )
                    {
                      ++uAugend[0];
                      goto LABEL_114;
                    }
                  }
                }
                if ( v18 >= 0 )
                {
LABEL_114:
                  if ( (int)StringCchLengthW(L"WindowsInkWorkspace-Enabled", v84, &pullResult) < 0 )
                  {
                    v18 = -1073741762;
                    goto LABEL_111;
                  }
                  v18 = RtlULongLongAdd(pullResult, 1uLL, &pullResult);
                  if ( v18 >= 0 )
                  {
                    v91 = (unsigned int)(2 * pullResult);
                    if ( (_DWORD)v91 )
                    {
                      if ( ullAugend )
                      {
                        v94 = (unsigned int *)ullAugend;
                        pullResult = ullAugend;
                        v95 = 0;
                        if ( uAugend[0] )
                        {
                          while ( 1 )
                          {
                            v96 = RtlUIntAdd(4u, *v94, puResult);
                            v18 = v96;
                            if ( v96 >= 0 )
                              v99 = puResult[0];
                            v831 = v99;
                            if ( v96 < 0 )
                              break;
                            v18 = RtlULongLongAdd(v98, v99, &pullResult);
                            if ( v18 < 0 )
                            {
                              v63 = 4LL;
                              goto LABEL_137;
                            }
                            ++v95;
                            v94 = (unsigned int *)pullResult;
                            if ( v95 >= uAugend[0] )
                              goto LABEL_130;
                          }
                          v63 = v97;
                        }
                        else
                        {
LABEL_130:
                          v63 = 4LL;
                          v18 = RtlULongLongAdd((unsigned __int64)v94, 4uLL, &filePath._cchStringDataCapacity);
                          if ( v18 >= 0 )
                          {
                            if ( (unsigned __int64)v100 + v91 + 4 <= ullAugend + uAugend[1] )
                            {
                              *v100 = v91;
                              memcpy_0(
                                (void *)filePath._cchStringDataCapacity,
                                L"WindowsInkWorkspace-Enabled",
                                (unsigned int)v91);
                              ++uAugend[0];
                            }
                            else
                            {
                              v18 = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v92 = RtlUIntAdd(v63, v91, puResult);
                        v18 = v92;
                        v93 = v831;
                        if ( v92 >= 0 )
                          v93 = puResult[0];
                        v831 = v93;
                        if ( v92 >= 0 )
                        {
                          v18 = RtlUIntAdd(uAugend[1], v93, &uAugend[1]);
                          if ( v18 >= 0 )
                          {
                            ++uAugend[0];
                            v18 = 0;
                          }
                        }
                      }
                    }
                    else
                    {
                      v18 = -1073741811;
                    }
                  }
LABEL_137:
                  if ( v18 < 0 )
                    goto LABEL_613;
                  v865 = v838;
                  if ( ullAugend )
                  {
                    v103 = (unsigned int *)ullAugend;
                    pullResult = ullAugend;
                    v104 = 0;
                    if ( uAugend[0] )
                    {
                      while ( 1 )
                      {
                        v105 = RtlUIntAdd(v63, *v103, puResult);
                        v18 = v105;
                        if ( v105 >= 0 )
                          v107 = puResult[0];
                        v830 = v107;
                        if ( v105 < 0 )
                          break;
                        v18 = RtlULongLongAdd(v106, v107, &pullResult);
                        if ( v18 < 0 )
                          break;
                        ++v104;
                        v103 = (unsigned int *)pullResult;
                        if ( v104 >= uAugend[0] )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v18 = RtlULongLongAdd((unsigned __int64)v103, v63, &filePath._cchStringDataCapacity);
                      if ( v18 >= 0 )
                      {
                        if ( (unsigned __int64)(v108 + 2) > ullAugend + uAugend[1] )
                          goto LABEL_152;
                        *v108 = v63;
                        *(_DWORD *)filePath._cchStringDataCapacity = v865;
                        ++uAugend[0];
                      }
                    }
                  }
                  else
                  {
                    v101 = RtlUIntAdd(v63, v63, puResult);
                    v18 = v101;
                    v102 = v830;
                    if ( v101 >= 0 )
                      v102 = puResult[0];
                    v830 = v102;
                    if ( v101 >= 0 )
                    {
                      v18 = RtlUIntAdd(uAugend[1], v102, &uAugend[1]);
                      if ( v18 >= 0 )
                      {
                        ++uAugend[0];
LABEL_155:
                        v837 = v63;
                        if ( !ullAugend )
                        {
                          v109 = RtlUIntAdd(v63, v63, puResult);
                          v18 = v109;
                          v110 = v829;
                          if ( v109 >= 0 )
                            v110 = puResult[0];
                          v829 = v110;
                          if ( v109 >= 0 )
                          {
                            v18 = RtlUIntAdd(uAugend[1], v110, &uAugend[1]);
                            if ( v18 >= 0 )
                            {
                              ++uAugend[0];
                              goto LABEL_171;
                            }
                          }
                          goto LABEL_170;
                        }
                        v111 = (unsigned int *)ullAugend;
                        pullResult = ullAugend;
                        v112 = 0;
                        if ( uAugend[0] )
                        {
                          while ( 1 )
                          {
                            v113 = RtlUIntAdd(v63, *v111, puResult);
                            v18 = v113;
                            if ( v113 >= 0 )
                              v115 = puResult[0];
                            v829 = v115;
                            if ( v113 < 0 )
                              break;
                            v18 = RtlULongLongAdd(v114, v115, &pullResult);
                            if ( v18 < 0 )
                              break;
                            ++v112;
                            v111 = (unsigned int *)pullResult;
                            if ( v112 >= uAugend[0] )
                              goto LABEL_167;
                          }
LABEL_170:
                          if ( v18 >= 0 )
                          {
LABEL_171:
                            v117 = RtlUIntAdd(v63, v63, puResult);
                            v18 = v117;
                            v119 = v813;
                            if ( v117 >= 0 )
                              v119 = puResult[0];
                            v813 = v119;
                            if ( v117 < 0 )
                              goto LABEL_196;
                            LODWORD(canLaunchPenWorkspaceaboveLock) = v119;
                            v120 = RtlUIntAdd(v118, 8u, puResult);
                            v18 = v120;
                            v122 = v121;
                            if ( v120 >= 0 )
                              v122 = puResult[0];
                            v813 = v122;
                            if ( v120 < 0 )
                              goto LABEL_196;
                            v18 = RtlUIntAdd(v121, v122, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                            if ( v18 < 0 )
                              goto LABEL_196;
                            v123 = RtlUIntAdd(v63, v63, puResult);
                            v18 = v123;
                            if ( v123 >= 0 )
                              v124 = puResult[0];
                            v813 = v124;
                            if ( v123 < 0 )
                              goto LABEL_196;
                            v18 = RtlUIntAdd(
                                    canLaunchPenWorkspaceaboveLock,
                                    v124,
                                    (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                            if ( v18 < 0 )
                              goto LABEL_196;
                            v125 = RtlUIntAdd(v63, v63, puResult);
                            v18 = v125;
                            if ( v125 >= 0 )
                              v126 = puResult[0];
                            v813 = v126;
                            if ( v125 < 0 )
                              goto LABEL_196;
                            v18 = RtlUIntAdd(
                                    canLaunchPenWorkspaceaboveLock,
                                    v126,
                                    (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                            if ( v18 < 0 )
                              goto LABEL_196;
                            v127 = RtlUIntAdd(v63, v63, puResult);
                            v18 = v127;
                            if ( v127 >= 0 )
                              v128 = puResult[0];
                            v813 = v128;
                            if ( v127 < 0 )
                              goto LABEL_196;
                            v18 = RtlUIntAdd(
                                    canLaunchPenWorkspaceaboveLock,
                                    v128,
                                    (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                            if ( v18 < 0 )
                              goto LABEL_196;
                            v129 = RtlUIntAdd(v63, v63, puResult);
                            v18 = v129;
                            if ( v129 >= 0 )
                              v130 = puResult[0];
                            v813 = v130;
                            if ( v129 < 0 )
                            {
LABEL_196:
                              v131 = v837;
                            }
                            else
                            {
                              v18 = RtlUIntAdd(
                                      canLaunchPenWorkspaceaboveLock,
                                      v130,
                                      (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                              v131 = v837;
                              if ( v18 >= 0 )
                                v131 = canLaunchPenWorkspaceaboveLock;
                            }
                            uAddend = v131;
                            if ( v18 < 0 )
                              goto LABEL_613;
                            v132 = 0LL;
                            psz = 0LL;
                            v133 = 0;
                            v855 = 0LL;
                            v805 = 0LL;
                            v134 = 0;
                            v827 = 0LL;
                            LODWORD(filePath._pszStringData) = 0;
                            v789 = 0LL;
                            v807 = 0LL;
                            v816 = 0;
                            v897 = __rdtsc();
                            v814 = 8;
                            v135 = RtlUIntAdd(8u, uAugend[1], &v814);
                            if ( v135 >= 0 )
                            {
                              v136 = (v814 + 7) & 0xFFFFFFF8;
                              if ( v136 >= v814 )
                              {
                                v814 = (v814 + 7) & 0xFFFFFFF8;
                                v137 = v136;
                                v138 = GetProcessHeap();
                                v139 = (char *)HeapAlloc(v138, 8u, v137);
                                v140 = v139;
                                if ( v139 )
                                {
                                  pullResult = (unsigned __int64)v139;
                                  *(_DWORD *)v139 = uAugend[0];
                                  v135 = RtlULongLongAdd((unsigned __int64)v139, 4uLL, &pullResult);
                                  if ( v135 >= 0 )
                                  {
                                    v142 = pullResult;
                                    *(_DWORD *)pullResult = uAugend[1];
                                    v135 = RtlULongLongAdd(v142, v141, &pullResult);
                                    if ( v135 >= 0 )
                                    {
                                      *(_QWORD *)&v140[v814 - 8] = v897;
                                      memcpy_0((void *)pullResult, (const void *)ullAugend, uAugend[1]);
                                      v132 = (unsigned __int8 *)v140;
                                      psz = (unsigned __int64)v140;
                                      v140 = 0LL;
                                      v133 = v814;
                                    }
                                  }
                                  if ( v140 )
                                  {
                                    v143 = GetProcessHeap();
                                    HeapFree(v143, 0, v140);
                                  }
                                }
                                else
                                {
                                  v135 = -1073741801;
                                }
                              }
                              else
                              {
                                v135 = -1073741675;
                              }
                            }
                            v18 = v135 | 0x10000000;
                            if ( v18 >= 0 )
                            {
                              v901 = 0LL;
                              v902 = 0LL;
                              v903 = 0LL;
                              v904 = 0LL;
                              lpMem = 0LL;
                              v900 = 0LL;
                              v144 = 0LL;
                              pullResult = 0LL;
                              if ( v132 )
                              {
                                v146 = v133;
                                if ( v133
                                  && (filePath._cchStringData = v133 + 8LL,
                                      v147 = DirectUI::HAlloc(filePath._cchStringData),
                                      v148 = v147,
                                      (*(_QWORD *)puResult = v147) != 0LL) )
                                {
                                  v149 = 0;
                                  for ( j = 0LL; j < v133; ++j )
                                    v149 ^= v132[j];
                                  v151 = v132;
                                  v152 = v147;
                                  v153 = 0;
                                  v800 = 0;
                                  v154 = -1;
                                  v794 = -1;
                                  v155 = 0;
                                  v798 = 0;
                                  v156 = v146 & 7;
                                  if ( (v146 & 7) != 0 )
                                  {
                                    v157 = 0;
                                    v798 = 0;
                                    v158 = 0;
                                    v159 = 56;
                                    do
                                    {
                                      v160 = *v151;
                                      if ( v158 >= 4 )
                                        v155 |= v160 << v159;
                                      else
                                        v157 |= v160 << (v159 - 32);
                                      ++v158;
                                      v159 -= 8;
                                      ++v151;
                                    }
                                    while ( v158 < v156 );
                                    v798 = v157;
                                    v153 = v157 ^ 0xB17A307A;
                                    v800 = v157 ^ 0xB17A307A;
                                    v161 = v155 ^ 0x42F6B18D;
                                    v794 = v155 ^ 0x42F6B18D;
                                    v162 = 0;
                                    if ( (v146 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v162 >= 4 )
                                        {
                                          v161 = __ROL4__(v161, 8);
                                          *v152 = v161;
                                        }
                                        else
                                        {
                                          v153 = __ROL4__(v153, 8);
                                          *v152 = v153;
                                        }
                                        ++v162;
                                        ++v152;
                                      }
                                      while ( v162 < v156 );
                                      v153 = v800;
                                      v161 = v794;
                                    }
                                    v163 = v156 - 4;
                                    if ( v156 - 4 <= 0 )
                                    {
                                      v154 = 0;
                                      v794 = 0;
                                      if ( v163 < 0 )
                                      {
                                        v153 = v153 >> (-8 * v163) << (-8 * v163);
                                        v800 = v153;
                                      }
                                    }
                                    else
                                    {
                                      v154 = v161 >> (8 * (4 - v163)) << (8 * (4 - v163));
                                      v794 = v154;
                                    }
                                  }
                                  v164 = v146 >> 3;
                                  if ( v146 >> 3 )
                                  {
                                    v165 = v152 + 7;
                                    v166 = v151 + 2;
                                    v167 = v798;
                                    do
                                    {
                                      v168 = v166[1] | ((*v166 | ((*(v166 - 1) | (*(v166 - 2) << 8)) << 8)) << 8);
                                      v169 = v166[5] | ((v166[4] | ((v166[3] | (v166[2] << 8)) << 8)) << 8);
                                      v170 = v169 ^ v154;
                                      v166 += 8;
                                      v171 = v153 ^ v168 ^ (v170 - 19032) ^ 0xC81ECB17;
                                      v172 = (45493 * __ROR4__(v153 ^ v168 ^ (v170 - 19032), 15) + __ROR4__(v171, 7)) ^ v170;
                                      v173 = (51991 * __ROR4__(v172 - 1313519016, 9) - __ROR4__(v172, 10)) ^ v171;
                                      v174 = (51230 * __ROL4__(v173 ^ 0xCB17, 4) + __ROL4__(v173, 5)) ^ v172;
                                      v175 = (-937506025 - (v174 ^ 0xB1B54A58)) ^ v173;
                                      v176 = (45493 * v175 - (v175 >> 6) - 865822776) ^ v174;
                                      v177 = (19032 * (__ROR4__(v176, 15) ^ 0xCB17)) ^ v175;
                                      v178 = (51991 * (__ROR4__(~v177, 3) + 51230)) ^ v176;
                                      v179 = (v178 + 937486993) ^ v177;
                                      v180 = (45493 * (v179 ^ 0xC81E)) ^ __ROR4__(v179, 10) ^ v178;
                                      v181 = (51991 * __ROL4__(v180 ^ 0x4A58, 6)) ^ __ROR4__(v180, 3) ^ v179;
                                      v182 = (19032 * (__ROR4__(v181, 15) - 51230)) ^ v180;
                                      v183 = (19032 * __ROL4__(v182 - 51991, 3)) ^ (v182 >> 15) ^ (v182 >> 1) ^ (19032 * (v182 ^ 0xC81E)) ^ v181;
                                      v184 = (45493 * v183 - (v183 >> 13) + 1929740733) ^ v182;
                                      v185 = (51991 * __ROR4__(-1313519016 - v184, 9)) ^ __ROR4__(v184, 11) ^ v183;
                                      v186 = (v185 + 1313467786) ^ v184;
                                      v187 = (19032 * (v186 ^ 0xB1B5) - __ROR4__(v186, 7)) ^ v185;
                                      v188 = (45493 * __ROL4__(v187 ^ 0xC81E, 4) - __ROR4__(v187, 16)) ^ v186;
                                      v189 = (51991 * __ROR4__(-1313519016 - v188, 10) + __ROR4__(v188, 4)) ^ v187;
                                      v190 = (51230 * __ROR4__(v189 + 1313519016, 4)) ^ __ROR4__(v189, 9) ^ v188;
                                      v191 = (19032 * __ROL4__(v190 ^ 0xC81ECB17, 8) - __ROL4__(v190, 2)) ^ v189;
                                      v192 = (45493 * __ROR4__(-937506025 - v191, 11) - __ROR4__(v191, 12)) ^ v190;
                                      v193 = (v192 >> 8) ^ (51991 * (v192 ^ 0xB1B5)) ^ v191;
                                      v800 = v167 ^ v193;
                                      v794 = v192 ^ v155 ^ v193 ^ 0x79AB814F;
                                      *(v165 - 4) = v167 ^ v193;
                                      v800 = __ROR4__(v800, 8);
                                      *v165 = v794;
                                      v794 = __ROR4__(v794, 8);
                                      *(v165 - 5) = v800;
                                      v800 = __ROR4__(v800, 8);
                                      *(v165 - 1) = v794;
                                      v794 = __ROR4__(v794, 8);
                                      *(v165 - 6) = v800;
                                      v800 = __ROR4__(v800, 8);
                                      *(v165 - 2) = v794;
                                      v794 = __ROR4__(v794, 8);
                                      *(v165 - 7) = v800;
                                      *(v165 - 3) = v794;
                                      v153 = __ROR4__(v800, 8);
                                      v800 = v153;
                                      v154 = __ROR4__(v794, 8);
                                      v794 = v154;
                                      v167 = v168;
                                      v155 = v169;
                                      v165 += 8;
                                      --v164;
                                    }
                                    while ( v164 );
                                    v144 = (_QWORD *)pullResult;
                                    v148 = *(char **)puResult;
                                  }
                                  *(_QWORD *)&v148[v146] = v149;
                                  lpMem = v148;
                                  v194 = filePath._cchStringData;
                                  v900 = filePath._cchStringData;
                                  v901 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v902 = 8LL;
                                  v903 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                  v904 = 160LL;
                                  v195 = GetProcessHeap();
                                  v196 = HeapAlloc(v195, 8u, 0x30uLL);
                                  v197 = v196;
                                  LODWORD(v132) = 0;
                                  if ( v196 )
                                  {
                                    *v196 = v194;
                                    v198 = GetProcessHeap();
                                    v199 = HeapAlloc(v198, 8u, v194);
                                    if ( !v199 )
                                      goto LABEL_238;
                                    *((_QWORD *)v197 + 1) = v199;
                                    memcpy_0(v199, v148, v194);
                                    v197[4] = 160;
                                    v200 = GetProcessHeap();
                                    v201 = HeapAlloc(v200, 8u, 0xA0uLL);
                                    if ( !v201 )
                                      goto LABEL_238;
                                    *((_QWORD *)v197 + 3) = v201;
                                    *v201 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v201[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v201[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v201[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v201[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v201[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v201[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v201[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v201[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v201[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    v197[8] = 8;
                                    v202 = GetProcessHeap();
                                    v203 = HeapAlloc(v202, 8u, 8uLL);
                                    if ( v203 )
                                    {
                                      *((_QWORD *)v197 + 5) = v203;
                                      v145 = 0;
                                      *v203 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v144 = v197;
                                      v197 = 0LL;
                                    }
                                    else
                                    {
LABEL_238:
                                      v145 = -1073741801;
                                    }
                                    if ( v197 )
                                    {
                                      v204 = (void *)*((_QWORD *)v197 + 1);
                                      if ( v204 )
                                      {
                                        v205 = GetProcessHeap();
                                        HeapFree(v205, 0, v204);
                                        *((_QWORD *)v197 + 1) = 0LL;
                                      }
                                      v206 = (void *)*((_QWORD *)v197 + 3);
                                      if ( v206 )
                                      {
                                        v207 = GetProcessHeap();
                                        HeapFree(v207, 0, v206);
                                        *((_QWORD *)v197 + 3) = 0LL;
                                      }
                                      v208 = (void *)*((_QWORD *)v197 + 5);
                                      if ( v208 )
                                      {
                                        v209 = GetProcessHeap();
                                        HeapFree(v209, 0, v208);
                                        *((_QWORD *)v197 + 5) = 0LL;
                                      }
                                      v210 = GetProcessHeap();
                                      HeapFree(v210, 0, v197);
                                    }
                                  }
                                  else
                                  {
                                    v145 = -1073741801;
                                  }
                                  v134 = 0;
                                  if ( v145 >= 0 )
                                  {
                                    v855 = v144;
                                    v144 = 0LL;
                                  }
                                }
                                else
                                {
                                  v145 = -1073741823;
                                  LODWORD(v132) = 0;
                                }
                                v211 = lpMem;
                                if ( lpMem )
                                {
                                  v212 = GetProcessHeap();
                                  HeapFree(v212, 0, v211);
                                  lpMem = 0LL;
                                }
                                if ( v144 )
                                {
                                  v213 = (void *)v144[1];
                                  if ( v213 )
                                  {
                                    v214 = GetProcessHeap();
                                    HeapFree(v214, 0, v213);
                                    v144[1] = 0LL;
                                  }
                                  v215 = (void *)v144[3];
                                  if ( v215 )
                                  {
                                    v216 = GetProcessHeap();
                                    HeapFree(v216, 0, v215);
                                    v144[3] = 0LL;
                                  }
                                  v217 = (void *)v144[5];
                                  if ( v217 )
                                  {
                                    v218 = GetProcessHeap();
                                    HeapFree(v218, 0, v217);
                                    v144[5] = 0LL;
                                  }
                                  v219 = GetProcessHeap();
                                  HeapFree(v219, 0, v144);
                                }
                                v75 = v805;
                              }
                              else
                              {
                                v145 = -1073741811;
                              }
                              v18 = v145 | 0x10000000;
                              if ( v18 >= 0 )
                              {
                                v220 = (const void **)v855;
                                LODWORD(canLaunchPenWorkspaceaboveLock) = 4;
                                v221 = RtlUIntAdd(4u, *(_DWORD *)v855, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                if ( v221 < 0
                                  || (v221 = RtlUIntAdd(
                                               canLaunchPenWorkspaceaboveLock,
                                               4u,
                                               (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                                      v221 < 0)
                                  || (v221 = RtlUIntAdd(
                                               canLaunchPenWorkspaceaboveLock,
                                               *((_DWORD *)v220 + 4),
                                               (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                                      v221 < 0)
                                  || (v221 = RtlUIntAdd(
                                               canLaunchPenWorkspaceaboveLock,
                                               4u,
                                               (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                                      v221 < 0) )
                                {
                                  v222 = penWorkpsaceVerb;
                                }
                                else
                                {
                                  v221 = RtlUIntAdd(
                                           canLaunchPenWorkspaceaboveLock,
                                           *((_DWORD *)v220 + 8),
                                           (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                  v222 = penWorkpsaceVerb;
                                  if ( v221 >= 0 )
                                    v222 = canLaunchPenWorkspaceaboveLock;
                                  penWorkpsaceVerb = v222;
                                }
                                if ( v221 >= 0 )
                                {
                                  v223 = v222;
                                  v224 = GetProcessHeap();
                                  v225 = HeapAlloc(v224, 8u, v223);
                                  v226 = v225;
                                  if ( v225 )
                                  {
                                    *(_QWORD *)puResult = v225;
                                    *v225 = *(_DWORD *)v220;
                                    v221 = RtlULongLongAdd((unsigned __int64)v225, 4uLL, (unsigned __int64 *)puResult);
                                    if ( v221 >= 0 )
                                    {
                                      memcpy_0(*(void **)puResult, v220[1], *(unsigned int *)v220);
                                      v221 = RtlULongLongAdd(
                                               *(unsigned __int64 *)puResult,
                                               *(unsigned int *)v220,
                                               (unsigned __int64 *)puResult);
                                      if ( v221 >= 0 )
                                      {
                                        v227 = *(void **)puResult;
                                        **(_DWORD **)puResult = *((_DWORD *)v220 + 4);
                                        v221 = RtlULongLongAdd(
                                                 (unsigned __int64)v227,
                                                 4uLL,
                                                 (unsigned __int64 *)puResult);
                                        if ( v221 >= 0 )
                                        {
                                          memcpy_0(*(void **)puResult, v220[3], *((unsigned int *)v220 + 4));
                                          v221 = RtlULongLongAdd(
                                                   *(unsigned __int64 *)puResult,
                                                   *((unsigned int *)v220 + 4),
                                                   (unsigned __int64 *)puResult);
                                          if ( v221 >= 0 )
                                          {
                                            v228 = *(void **)puResult;
                                            **(_DWORD **)puResult = *((_DWORD *)v220 + 8);
                                            v221 = RtlULongLongAdd(
                                                     (unsigned __int64)v228,
                                                     4uLL,
                                                     (unsigned __int64 *)puResult);
                                            if ( v221 >= 0 )
                                            {
                                              memcpy_0(*(void **)puResult, v220[5], *((unsigned int *)v220 + 8));
                                              v221 = RtlULongLongAdd(
                                                       *(unsigned __int64 *)puResult,
                                                       *((unsigned int *)v220 + 8),
                                                       (unsigned __int64 *)puResult);
                                              if ( v221 >= 0 )
                                              {
                                                v75 = v226;
                                                v805 = v226;
                                                v226 = 0LL;
                                                v134 = penWorkpsaceVerb;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v226 )
                                    {
                                      v229 = GetProcessHeap();
                                      HeapFree(v229, 0, v226);
                                    }
                                  }
                                  else
                                  {
                                    v221 = -1073741801;
                                  }
                                }
                                v18 = v221 | 0x10000000;
                                if ( v18 >= 0 )
                                {
                                  v905 = 0LL;
                                  v230 = 0;
                                  v866 = 0;
                                  v906 = 0LL;
                                  v231 = 0;
                                  v867 = 0;
                                  v839 = 8;
                                  v232 = RtlUIntAdd(8u, uAddend, &v839);
                                  v18 = v232 | 0x10000000;
                                  if ( v232 >= 0 )
                                  {
                                    v234 = (v839 + 7) & 0xFFFFFFF8;
                                    if ( v234 >= v839 )
                                    {
                                      v842 = (v839 + 7) & 0xFFFFFFF8;
                                      v18 = RtlUIntAdd(v234, v233, &v842);
                                      v235 = v843;
                                      if ( v18 >= 0 )
                                        v235 = v842;
                                      v843 = v235;
                                    }
                                    else
                                    {
                                      v18 = -1073741675;
                                    }
                                    if ( v18 < 0 )
                                      goto LABEL_491;
                                    if ( !ullAugend || uAugend[0] <= 1 )
                                      goto LABEL_294;
                                    v236 = (unsigned int *)ullAugend;
                                    pullResult = ullAugend;
                                    while ( 1 )
                                    {
                                      v237 = *v236;
                                      v18 = RtlULongLongAdd((unsigned __int64)v236, 4uLL, &pullResult);
                                      if ( v18 < 0 )
                                        break;
                                      v18 = RtlULongLongAdd(pullResult, v237, &pullResult);
                                      if ( v18 < 0 )
                                        break;
                                      v236 = (unsigned int *)pullResult;
                                      if ( v238 != -1 )
                                      {
                                        v18 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                                        if ( v18 >= 0 )
                                        {
                                          v230 = v239;
                                          v866 = v239;
                                          v240 = pullResult;
                                          if ( !v239 )
                                            v240 = 0LL;
                                          v905 = v240;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v18 < 0 )
                                      goto LABEL_491;
                                    if ( uAugend[0] > 2 )
                                    {
                                      v241 = (unsigned int *)ullAugend;
                                      pullResult = ullAugend;
                                      while ( 1 )
                                      {
                                        v242 = *v241;
                                        v18 = RtlULongLongAdd((unsigned __int64)v241, 4uLL, &pullResult);
                                        if ( v18 < 0 )
                                          break;
                                        v18 = RtlULongLongAdd(pullResult, v242, &pullResult);
                                        if ( v18 < 0 )
                                          break;
                                        v241 = (unsigned int *)pullResult;
                                        if ( (unsigned int)(v244 + 1) >= 2 )
                                        {
                                          v18 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                                          if ( v18 >= 0 )
                                          {
                                            v231 = v245;
                                            v867 = v245;
                                            v246 = pullResult;
                                            if ( !v245 )
                                              v246 = 0LL;
                                            v906 = v246;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v18 < 0 )
                                        goto LABEL_491;
                                      LODWORD(canLaunchPenWorkspaceaboveLock) = 4;
                                      v18 = RtlUIntAdd(4u, v243, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                      if ( v18 < 0
                                        || (v18 = RtlUIntAdd(
                                                    canLaunchPenWorkspaceaboveLock,
                                                    4u,
                                                    (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                                            v18 < 0)
                                        || (v18 = RtlUIntAdd(
                                                    canLaunchPenWorkspaceaboveLock,
                                                    v230,
                                                    (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                                            v18 < 0)
                                        || (v18 = RtlUIntAdd(
                                                    canLaunchPenWorkspaceaboveLock,
                                                    4u,
                                                    (unsigned int *)&canLaunchPenWorkspaceaboveLock),
                                            v18 < 0) )
                                      {
                                        v247 = v844;
                                      }
                                      else
                                      {
                                        v18 = RtlUIntAdd(
                                                canLaunchPenWorkspaceaboveLock,
                                                v231,
                                                (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                        v247 = v844;
                                        if ( v18 >= 0 )
                                          v247 = canLaunchPenWorkspaceaboveLock;
                                        v844 = v247;
                                      }
                                      if ( v18 < 0 )
                                        goto LABEL_491;
                                      if ( v247 > 0x400000 )
                                      {
                                        v18 = -2147418113;
                                        goto LABEL_491;
                                      }
                                      LODWORD(filePath._pszStringData) = v247;
                                    }
                                    else
                                    {
LABEL_294:
                                      v18 = -1073741811;
                                    }
                                  }
                                  if ( v18 >= 0 )
                                  {
                                    pszStringData = (unsigned int)filePath._pszStringData;
                                    v249 = GetProcessHeap();
                                    v250 = (unsigned int *)HeapAlloc(v249, 8u, pszStringData);
                                    if ( v250 )
                                    {
                                      v251 = v250;
                                      v827 = v250;
                                      v18 = 0x10000000;
                                    }
                                    else
                                    {
                                      v18 = -805306345;
                                      v251 = (unsigned int *)v827;
                                    }
                                    if ( v18 >= 0 )
                                    {
                                      if ( !v75 || !v251 )
                                      {
                                        v18 = -2147024809;
                                        goto LABEL_491;
                                      }
                                      v933[0] = v75;
                                      v934 = v134;
                                      v933[1] = v251;
                                      v935 = (unsigned int)filePath._pszStringData;
                                      v936 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                        && (v254 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v255 = ((__int64 (__fastcall *)(__int64, _QWORD *))v254)(134LL, v933);
                                        v18 = v255 | 0x10000000;
                                        v253 = (unsigned int)filePath._pszStringData;
                                        if ( v255 >= 0 )
                                          v253 = v935;
                                        LODWORD(filePath._pszStringData) = v253;
                                      }
                                      else
                                      {
                                        v252 = GetLastError();
                                        v18 = v252;
                                        if ( v252 > 0 )
                                          v18 = (unsigned __int16)v252 | 0x80070000;
                                        if ( v18 >= 0 )
                                          v18 = -2147467259;
                                        v253 = (unsigned int)filePath._pszStringData;
                                      }
                                      if ( v18 == -805306333 )
                                      {
                                        v18 = -2147024774;
                                        goto LABEL_491;
                                      }
                                      if ( v18 >= 0 )
                                      {
                                        pullResult = 0LL;
                                        LODWORD(canLaunchPenWorkspaceaboveLock) = 0;
                                        *(_QWORD *)puResult = v251;
                                        if ( v253 < 4 )
                                        {
LABEL_349:
                                          v256 = -1073741762;
                                          goto LABEL_409;
                                        }
                                        v257 = *v251;
                                        v256 = RtlULongLongAdd(
                                                 (unsigned __int64)v251,
                                                 4uLL,
                                                 (unsigned __int64 *)puResult);
                                        if ( v256 < 0 )
                                          goto LABEL_409;
                                        v256 = RtlUIntAdd(0, v258, (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                        if ( v256 < 0 )
                                        {
LABEL_354:
                                          v261 = v259;
                                          goto LABEL_410;
                                        }
                                        if ( v260 - (int)canLaunchPenWorkspaceaboveLock < (unsigned int)v257 )
                                        {
                                          v256 = -1073741762;
                                          goto LABEL_354;
                                        }
                                        filePath._cchStringData = *(_QWORD *)puResult;
                                        v256 = RtlULongLongAdd(
                                                 *(unsigned __int64 *)puResult,
                                                 v257,
                                                 (unsigned __int64 *)puResult);
                                        if ( v256 < 0 )
                                          goto LABEL_409;
                                        v256 = RtlUIntAdd(
                                                 canLaunchPenWorkspaceaboveLock,
                                                 v262,
                                                 (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                        if ( v256 < 0 )
                                          goto LABEL_409;
                                        if ( (unsigned int)(v263 - canLaunchPenWorkspaceaboveLock) < 4 )
                                          goto LABEL_349;
                                        v264 = (unsigned int)**(_DWORD **)puResult;
                                        v256 = RtlULongLongAdd(
                                                 *(unsigned __int64 *)puResult,
                                                 4uLL,
                                                 (unsigned __int64 *)puResult);
                                        if ( v256 < 0 )
                                          goto LABEL_409;
                                        v256 = RtlUIntAdd(
                                                 canLaunchPenWorkspaceaboveLock,
                                                 v265,
                                                 (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                        if ( v256 < 0 )
                                          goto LABEL_409;
                                        if ( v266 - (int)canLaunchPenWorkspaceaboveLock < (unsigned int)v264 )
                                          goto LABEL_349;
                                        v267 = *(const void **)puResult;
                                        v256 = RtlULongLongAdd(
                                                 *(unsigned __int64 *)puResult,
                                                 (unsigned int)v264,
                                                 (unsigned __int64 *)puResult);
                                        v269 = 0LL;
                                        if ( v256 >= 0 )
                                        {
                                          v256 = RtlUIntAdd(
                                                   canLaunchPenWorkspaceaboveLock,
                                                   v268,
                                                   (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                          if ( v256 >= 0 )
                                          {
                                            if ( (unsigned int)(v270 - canLaunchPenWorkspaceaboveLock) >= 4 )
                                            {
                                              v271 = (unsigned int)**(_DWORD **)puResult;
                                              v256 = RtlULongLongAdd(
                                                       *(unsigned __int64 *)puResult,
                                                       4uLL,
                                                       (unsigned __int64 *)puResult);
                                              if ( v256 < 0 )
                                                goto LABEL_365;
                                              v256 = RtlUIntAdd(
                                                       canLaunchPenWorkspaceaboveLock,
                                                       v272,
                                                       (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                              if ( v256 < 0 )
                                                goto LABEL_365;
                                              if ( v273 - (int)canLaunchPenWorkspaceaboveLock >= (unsigned int)v271 )
                                              {
                                                v256 = RtlUIntAdd(
                                                         canLaunchPenWorkspaceaboveLock,
                                                         v271,
                                                         (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                                if ( v256 < 0 )
                                                  goto LABEL_365;
                                                if ( v274 == (_DWORD)canLaunchPenWorkspaceaboveLock
                                                  && (unsigned int)(v257 + v271 + v264) + 12LL == v274 )
                                                {
                                                  v275 = GetProcessHeap();
                                                  v276 = HeapAlloc(v275, 8u, 0x30uLL);
                                                  if ( !v276 )
                                                  {
                                                    v256 = -1073741801;
                                                    LODWORD(v132) = 0;
LABEL_397:
                                                    v261 = (unsigned __int64 *)v789;
                                                    if ( v256 >= 0 )
                                                      v261 = (unsigned __int64 *)pullResult;
                                                    v789 = v261;
                                                    v292 = 0LL;
                                                    if ( v256 < 0 )
                                                      v292 = (_QWORD *)pullResult;
                                                    if ( !v292 )
                                                    {
LABEL_410:
                                                      v18 = v256 | 0x10000000;
                                                      if ( v18 < 0 )
                                                        goto LABEL_491;
                                                      v300 = 0LL;
                                                      v841 = 0LL;
                                                      v884 = 0LL;
                                                      if ( !v261
                                                        || (v301 = v261[1], (pullResult = v301) == 0)
                                                        || !*(_DWORD *)v261 )
                                                      {
                                                        v18 = -805306355;
                                                        goto LABEL_452;
                                                      }
                                                      v302 = *(unsigned int *)v261;
                                                      puResult[0] = 0;
                                                      if ( !v302 )
                                                        goto LABEL_449;
                                                      v303 = v302 - 8;
                                                      v304 = DirectUI::HAlloc(v303);
                                                      v305 = v304;
                                                      filePath._cchStringData = (unsigned __int64)v304;
                                                      if ( !v304 )
                                                      {
                                                        v300 = v841;
                                                        goto LABEL_449;
                                                      }
                                                      v306 = 0;
                                                      v799 = 0;
                                                      v307 = (unsigned __int8 *)v301;
                                                      v308 = v304;
                                                      v309 = v303 & 7;
                                                      if ( (v303 & 7) != 0 )
                                                      {
                                                        v797 = 0;
                                                        v792 = -1;
                                                        v310 = 0;
                                                        v311 = 0;
                                                        v312 = 56;
                                                        do
                                                        {
                                                          v313 = *v307;
                                                          if ( v311 >= 4 )
                                                            v310 |= v313 << v312;
                                                          else
                                                            LODWORD(v132) = (v313 << (v312 - 32)) | (unsigned int)v132;
                                                          ++v311;
                                                          v312 -= 8;
                                                          ++v307;
                                                        }
                                                        while ( v311 < v309 );
                                                        v314 = (unsigned int)v132 ^ 0x92F65A5;
                                                        v797 = (unsigned int)v132 ^ 0x92F65A5;
                                                        v315 = v310 ^ 0x699A899C;
                                                        v792 = v310 ^ 0x699A899C;
                                                        v316 = 0;
                                                        if ( (v303 & 7) != 0 )
                                                        {
                                                          do
                                                          {
                                                            if ( v316 >= 4 )
                                                            {
                                                              v315 = __ROL4__(v315, 8);
                                                              *v308 = v315;
                                                            }
                                                            else
                                                            {
                                                              v314 = __ROL4__(v314, 8);
                                                              *v308 = v314;
                                                            }
                                                            ++v316;
                                                            ++v308;
                                                          }
                                                          while ( v316 < v309 );
                                                          v314 = v797;
                                                          v315 = v792;
                                                        }
                                                        v317 = v309 - 4;
                                                        if ( v309 - 4 > 0 )
                                                        {
                                                          v318 = v315 >> (8 * (4 - v317)) << (8 * (4 - v317));
                                                          v792 = v318;
                                                          goto LABEL_435;
                                                        }
                                                        v318 = 0;
                                                        v792 = 0;
                                                        if ( v317 >= 0 )
                                                        {
LABEL_435:
                                                          v319 = v303 >> 3;
                                                          if ( v303 >> 3 )
                                                          {
                                                            v320 = v308 + 7;
                                                            v321 = v307 + 2;
                                                            do
                                                            {
                                                              v322 = v321[1] | ((*v321 | ((*(v321 - 1) | (*(v321 - 2) << 8)) << 8)) << 8);
                                                              v323 = v321[5] | ((v321[4] | ((v321[3] | (v321[2] << 8)) << 8)) << 8);
                                                              v324 = v322 ^ v314;
                                                              v321 += 8;
                                                              v325 = v318 ^ v323 ^ v324 ^ 0xAC987321;
                                                              v326 = (4991 * __ROL4__(v325 + 1419157410, 5)
                                                                    + __ROL4__(v325, 10)) ^ v324;
                                                              v327 = (43881 * __ROR4__(v326 + 133239679, 9)
                                                                    - __ROL4__(v326, 2)) ^ v325;
                                                              v328 = (24670 * v327 - (v327 >> 13) - 123127970) ^ v326;
                                                              v329 = (2033 * __ROL4__(v328 ^ 0xAB69, 6)
                                                                    - __ROL4__(v328, 2)) ^ v327;
                                                              v330 = (133239679 - (v329 ^ 0xAB69605E)) ^ v328;
                                                              v331 = (43881 * (v330 ^ 0x137F)) ^ __ROR4__(v330, 6) ^ v329;
                                                              v332 = (24670 * __ROR4__(v331 + 133239679, 15)
                                                                    + __ROL4__(v331, 2)) ^ v330;
                                                              v333 = (2033 * __ROR4__(v332 + 1419157410, 14)
                                                                    - __ROL4__(v332, 8)) ^ v331;
                                                              v334 = (4991 * __ROR4__(v333 ^ 0xAB69605E, 12)) ^ __ROR4__(v333, 10) ^ v332;
                                                              v335 = (v334 >> 10) ^ (43881 * (v334 ^ 0x7F1)) ^ v333;
                                                              v336 = (2033 * (__ROR4__(~v335, 5) + 24670)) ^ v334;
                                                              v337 = v335 ^ (v336 - 2033) ^ 0xAB69605E;
                                                              v338 = ((v337 >> 2)
                                                                    + 4991
                                                                    * __ROL4__(v335 ^ (v336 - 2033) ^ 0xAB6967AF, 2)) ^ v336;
                                                              v339 = (43881 * __ROR4__(v338 - 133239679, 6)
                                                                    + __ROL4__(v338, 7)) ^ v337;
                                                              v340 = (24670 * (v339 ^ 0x137F) + __ROR4__(v339, 9)) ^ v338;
                                                              v341 = (2033 * __ROL4__(v340 ^ 0xAB69, 5)
                                                                    + __ROL4__(v340, 7)) ^ v339;
                                                              v342 = v340 ^ v341 ^ 0xAC987321;
                                                              v343 = (4991 * (__ROR4__(v342, 3) - 43881)) ^ v341;
                                                              v344 = (24670 * __ROR4__(v343 - 133239679, 1)
                                                                    - __ROR4__(v343, 6)) ^ v342;
                                                              v345 = (2033 * __ROL4__(v344 - 1419157410, 3)
                                                                    + __ROL4__(v344, 14)) ^ v343;
                                                              v346 = (4991 * __ROL4__(v345 - 1419157410, 15)
                                                                    - __ROR4__(v345, 14)) ^ v344;
                                                              v347 = (v346 >> 3) ^ (43881 * (v346 ^ 0x605E)) ^ v345;
                                                              v348 = (unsigned int)v132 ^ (24670
                                                                                         * __ROL4__(v347 ^ 0x7F1137F, 4)) ^ __ROL4__(v347, 2);
                                                              v797 = v348 ^ v346;
                                                              v792 = v310 ^ v347;
                                                              *(v320 - 4) = v348 ^ v346;
                                                              v797 = __ROR4__(v797, 8);
                                                              *v320 = v792;
                                                              v792 = __ROR4__(v792, 8);
                                                              *(v320 - 5) = v797;
                                                              v797 = __ROR4__(v797, 8);
                                                              *(v320 - 1) = v792;
                                                              v792 = __ROR4__(v792, 8);
                                                              *(v320 - 6) = v797;
                                                              v797 = __ROR4__(v797, 8);
                                                              *(v320 - 2) = v792;
                                                              v792 = __ROR4__(v792, 8);
                                                              *(v320 - 7) = v797;
                                                              *(v320 - 3) = v792;
                                                              v314 = __ROR4__(v797, 8);
                                                              v797 = v314;
                                                              v318 = __ROR4__(v792, 8);
                                                              v792 = v318;
                                                              LODWORD(v132) = v322;
                                                              v310 = v323;
                                                              v320 += 8;
                                                              --v319;
                                                            }
                                                            while ( v319 );
                                                            v306 = v799;
                                                            v305 = (_BYTE *)filePath._cchStringData;
                                                          }
                                                          LODWORD(v132) = 0;
                                                          for ( k = 0LL; k < v303; ++k )
                                                            v306 ^= v305[k];
                                                          if ( v306 == *(_QWORD *)(v303 + pullResult) )
                                                          {
                                                            v300 = v305;
                                                            v841 = v305;
                                                            v305 = 0LL;
                                                            v884 = v303;
                                                            v350 = puResult[0];
                                                          }
                                                          else
                                                          {
                                                            v350 = -1073425151;
                                                            v300 = v841;
                                                          }
                                                          if ( v305 )
                                                          {
                                                            DirectUI::HFree(v305);
                                                            v300 = v841;
                                                          }
                                                          if ( v350 >= 0 )
                                                          {
                                                            v807 = v300;
                                                            v300 = 0LL;
                                                            v841 = 0LL;
                                                            v816 = v884;
                                                            v18 = 0x10000000;
                                                            goto LABEL_450;
                                                          }
LABEL_449:
                                                          v18 = -805306367;
LABEL_450:
                                                          if ( v300 )
                                                          {
                                                            v351 = GetProcessHeap();
                                                            HeapFree(v351, 0, v300);
                                                            v841 = 0LL;
                                                          }
LABEL_452:
                                                          if ( v18 < 0 )
                                                            goto LABEL_491;
                                                          LODWORD(canLaunchPenWorkspaceaboveLock) = 0;
                                                          pullResult = (unsigned __int64)v807;
                                                          if ( v816 >= 4 )
                                                          {
                                                            v352 = *(_DWORD *)v807;
                                                            v798 = *(_DWORD *)v807;
                                                            v354 = RtlULongLongAdd(
                                                                     (unsigned __int64)v807,
                                                                     4uLL,
                                                                     &pullResult);
                                                            if ( v354 < 0 )
                                                              goto LABEL_490;
                                                            v354 = RtlUIntAdd(
                                                                     0,
                                                                     v353,
                                                                     (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                                            if ( v354 < 0 )
                                                              goto LABEL_490;
                                                            if ( v816 - (unsigned int)canLaunchPenWorkspaceaboveLock >= v356 )
                                                            {
                                                              v357 = *(unsigned int *)pullResult;
                                                              v354 = RtlULongLongAdd(pullResult, v355, &pullResult);
                                                              if ( v354 < 0 )
                                                                goto LABEL_490;
                                                              v354 = RtlUIntAdd(
                                                                       canLaunchPenWorkspaceaboveLock,
                                                                       v358,
                                                                       (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                                              if ( v354 < 0 )
                                                                goto LABEL_490;
                                                              if ( v816 - (unsigned int)canLaunchPenWorkspaceaboveLock >= (unsigned int)v357 )
                                                              {
                                                                v354 = RtlUIntAdd(
                                                                         canLaunchPenWorkspaceaboveLock,
                                                                         v357,
                                                                         (unsigned int *)&canLaunchPenWorkspaceaboveLock);
                                                                if ( v354 < 0 )
                                                                {
LABEL_490:
                                                                  v18 = v354 | 0x10000000;
                                                                  goto LABEL_491;
                                                                }
                                                                v360 = (const void *)pullResult;
                                                                if ( (unsigned __int64)v816 + v359 >= pullResult + v357
                                                                  && v359 + v816 - pullResult - v357 < 8 )
                                                                {
                                                                  v361 = 0LL;
                                                                  v354 = 0;
                                                                  if ( pullResult )
                                                                  {
                                                                    v354 = RtlULongLongAdd(
                                                                             pullResult,
                                                                             (unsigned int)v357,
                                                                             &filePath._cchStringData);
                                                                    if ( v354 < 0 )
                                                                      goto LABEL_487;
                                                                    v363 = filePath._cchStringData;
                                                                    if ( (unsigned __int64)v360 < filePath._cchStringData )
                                                                    {
                                                                      while ( 1 )
                                                                      {
                                                                        v354 = RtlULongLongAdd(
                                                                                 v362,
                                                                                 4uLL,
                                                                                 &filePath._cchStringData);
                                                                        if ( v354 < 0 )
                                                                          break;
                                                                        if ( filePath._cchStringData > v363 )
                                                                          goto LABEL_475;
                                                                        v365 = RtlUIntAdd(4u, *v364, puResult);
                                                                        v354 = v365;
                                                                        if ( v365 >= 0 )
                                                                          v367 = puResult[0];
                                                                        v868 = v367;
                                                                        if ( v365 < 0 )
                                                                          break;
                                                                        v354 = RtlULongLongAdd(v366, v367, &pullResult);
                                                                        if ( v354 < 0 )
                                                                          break;
                                                                        v362 = pullResult;
                                                                        if ( pullResult > v363 )
                                                                          goto LABEL_475;
                                                                        LODWORD(v132) = (_DWORD)v132 + 1;
                                                                        if ( pullResult >= v363 )
                                                                          goto LABEL_476;
                                                                      }
                                                                      v352 = v798;
                                                                      goto LABEL_487;
                                                                    }
LABEL_476:
                                                                    if ( v362 != v363 )
                                                                    {
LABEL_475:
                                                                      v354 = -1073741811;
                                                                      goto LABEL_490;
                                                                    }
                                                                    v352 = v798;
                                                                  }
                                                                  if ( (_DWORD)v357 )
                                                                  {
                                                                    v368 = GetProcessHeap();
                                                                    v361 = HeapAlloc(v368, 8u, v357);
                                                                    if ( !v361 )
                                                                    {
                                                                      v354 = -1073741801;
                                                                      goto LABEL_487;
                                                                    }
                                                                    v354 = 0;
                                                                  }
                                                                  if ( v360 )
                                                                    memcpy_0(v361, v360, v357);
                                                                  v820 = v361;
                                                                  v819 = __PAIR64__(v357, (unsigned int)v132);
LABEL_487:
                                                                  if ( v354 < 0 || v352 == (_DWORD)v819 )
                                                                    goto LABEL_490;
                                                                }
                                                              }
                                                            }
                                                          }
                                                          v354 = -1073741762;
                                                          goto LABEL_490;
                                                        }
                                                        v314 = v314 >> (-8 * v317) << (-8 * v317);
                                                      }
                                                      else
                                                      {
                                                        v310 = -1;
                                                        v314 = 0;
                                                        v318 = 0;
                                                        v792 = 0;
                                                      }
                                                      v797 = v314;
                                                      goto LABEL_435;
                                                    }
                                                    v293 = (void *)v292[1];
                                                    if ( v293 )
                                                    {
                                                      v294 = GetProcessHeap();
                                                      HeapFree(v294, 0, v293);
                                                      v292[1] = 0LL;
                                                    }
                                                    v295 = (void *)v292[3];
                                                    if ( v295 )
                                                    {
                                                      v296 = GetProcessHeap();
                                                      HeapFree(v296, 0, v295);
                                                      v292[3] = 0LL;
                                                    }
                                                    v297 = (void *)v292[5];
                                                    if ( v297 )
                                                    {
                                                      v298 = GetProcessHeap();
                                                      HeapFree(v298, 0, v297);
                                                      v292[5] = 0LL;
                                                    }
                                                    v299 = GetProcessHeap();
                                                    HeapFree(v299, 0, v292);
LABEL_409:
                                                    v261 = (unsigned __int64 *)v789;
                                                    goto LABEL_410;
                                                  }
                                                  v277 = (const void *)filePath._cchStringData;
                                                  if ( filePath._cchStringData )
                                                  {
                                                    *(_DWORD *)v276 = v257;
                                                    v278 = GetProcessHeap();
                                                    v279 = HeapAlloc(v278, 8u, v257);
                                                    if ( !v279 )
                                                    {
LABEL_376:
                                                      v256 = -1073741801;
                                                      LODWORD(v132) = 0;
                                                      goto LABEL_389;
                                                    }
                                                    v276[1] = v279;
                                                    memcpy_0(v279, v277, v257);
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v276 = 0;
                                                    v276[1] = 0LL;
                                                  }
                                                  if ( v267 )
                                                  {
                                                    *((_DWORD *)v276 + 4) = v264;
                                                    v280 = GetProcessHeap();
                                                    v281 = HeapAlloc(v280, 8u, v264);
                                                    if ( !v281 )
                                                      goto LABEL_376;
                                                    v276[3] = v281;
                                                    memcpy_0(v281, v267, v264);
                                                    LODWORD(v132) = 0;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v132) = 0;
                                                    *((_DWORD *)v276 + 4) = 0;
                                                    v276[3] = 0LL;
                                                  }
                                                  v282 = *(const void **)puResult;
                                                  if ( *(_QWORD *)puResult )
                                                  {
                                                    *((_DWORD *)v276 + 8) = v271;
                                                    v283 = GetProcessHeap();
                                                    v284 = HeapAlloc(v283, 8u, v271);
                                                    if ( !v284 )
                                                    {
                                                      v256 = -1073741801;
                                                      goto LABEL_389;
                                                    }
                                                    v276[5] = v284;
                                                    memcpy_0(v284, v282, v271);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v276 + 8) = 0;
                                                    v276[5] = 0LL;
                                                  }
                                                  pullResult = (unsigned __int64)v276;
                                                  v276 = 0LL;
                                                  v256 = 0;
LABEL_389:
                                                  if ( v276 )
                                                  {
                                                    v285 = (void *)v276[1];
                                                    if ( v285 )
                                                    {
                                                      v286 = GetProcessHeap();
                                                      HeapFree(v286, 0, v285);
                                                      v276[1] = 0LL;
                                                    }
                                                    v287 = (void *)v276[3];
                                                    if ( v287 )
                                                    {
                                                      v288 = GetProcessHeap();
                                                      HeapFree(v288, 0, v287);
                                                      v276[3] = 0LL;
                                                    }
                                                    v289 = (void *)v276[5];
                                                    if ( v289 )
                                                    {
                                                      v290 = GetProcessHeap();
                                                      HeapFree(v290, 0, v289);
                                                      v276[5] = 0LL;
                                                    }
                                                    v291 = GetProcessHeap();
                                                    HeapFree(v291, 0, v276);
                                                  }
                                                  goto LABEL_397;
                                                }
                                              }
                                            }
                                            v256 = -1073741762;
                                          }
                                        }
LABEL_365:
                                        v261 = v269;
                                        LODWORD(v132) = 0;
                                        goto LABEL_410;
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_491:
                            v369 = (void *)psz;
                            if ( psz )
                            {
                              v370 = GetProcessHeap();
                              HeapFree(v370, 0, v369);
                            }
                            v371 = v855;
                            if ( v855 )
                            {
                              v372 = (void *)*((_QWORD *)v855 + 1);
                              if ( v372 )
                              {
                                v373 = GetProcessHeap();
                                HeapFree(v373, 0, v372);
                                v371[1] = 0LL;
                              }
                              v374 = (void *)v371[3];
                              if ( v374 )
                              {
                                v375 = GetProcessHeap();
                                HeapFree(v375, 0, v374);
                                v371[3] = 0LL;
                              }
                              v376 = (void *)v371[5];
                              if ( v376 )
                              {
                                v377 = GetProcessHeap();
                                HeapFree(v377, 0, v376);
                                v371[5] = 0LL;
                              }
                              v378 = GetProcessHeap();
                              HeapFree(v378, 0, v371);
                              v855 = 0LL;
                            }
                            v379 = v805;
                            if ( v805 )
                            {
                              v380 = GetProcessHeap();
                              HeapFree(v380, 0, v379);
                            }
                            v381 = v827;
                            if ( v827 )
                            {
                              v382 = GetProcessHeap();
                              HeapFree(v382, 0, v381);
                            }
                            v383 = v789;
                            if ( v789 )
                            {
                              v384 = (void *)*((_QWORD *)v789 + 1);
                              if ( v384 )
                              {
                                v385 = GetProcessHeap();
                                HeapFree(v385, 0, v384);
                                v383[1] = 0LL;
                              }
                              v386 = (void *)v383[3];
                              if ( v386 )
                              {
                                v387 = GetProcessHeap();
                                HeapFree(v387, 0, v386);
                                v383[3] = 0LL;
                              }
                              v388 = (void *)v383[5];
                              if ( v388 )
                              {
                                v389 = GetProcessHeap();
                                HeapFree(v389, 0, v388);
                                v383[5] = 0LL;
                              }
                              v390 = GetProcessHeap();
                              HeapFree(v390, 0, v383);
                            }
                            v391 = v807;
                            if ( v807 )
                            {
                              v392 = GetProcessHeap();
                              HeapFree(v392, 0, v391);
                            }
                            if ( v18 < 0 )
                              goto LABEL_518;
                            if ( !(_DWORD)v819 )
                            {
LABEL_517:
                              v18 = -1073425151;
LABEL_518:
                              v20 = v788;
                              goto LABEL_613;
                            }
                            if ( v820 )
                            {
                              psz = (unsigned __int64)v820;
                              v18 = RtlULongLongAdd((unsigned __int64)v820, 4uLL, &psz);
                              if ( v18 < 0 )
                              {
                                v393 = v869;
                                v394 = v908;
                              }
                              else
                              {
                                v869 = v393;
                                v394 = (int *)psz;
                                if ( !v393 )
                                  v394 = 0LL;
                                v908 = v394;
                              }
                              if ( v18 < 0 )
                                goto LABEL_518;
                              if ( v393 != 4 )
                                goto LABEL_528;
                              v821 = *v394;
                            }
                            else
                            {
                              v18 = -1073741811;
                            }
                            if ( v18 < 0 )
                              goto LABEL_518;
                            v18 = v821;
                            if ( v821 == -805306333 )
                              v18 = -2147024774;
                            v821 = v18;
                            if ( v18 != -2147024774 && v18 < 0 )
                              goto LABEL_518;
                            if ( (_DWORD)v819 != 6 )
                              goto LABEL_517;
                            if ( v820 )
                            {
                              v395 = (unsigned __int64)v820;
                              pullResult = (unsigned __int64)v820;
                              do
                              {
                                v18 = RtlULongLongAdd(v395, 4uLL, &pullResult);
                                if ( v18 < 0 )
                                  goto LABEL_546;
                                v18 = RtlULongLongAdd(pullResult, v396, &pullResult);
                                if ( v18 < 0 )
                                  goto LABEL_546;
                                v395 = pullResult;
                              }
                              while ( v397 == -1 );
                              v18 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                              if ( v18 < 0 )
                              {
LABEL_546:
                                v398 = v870;
                                v399 = v909;
                                goto LABEL_547;
                              }
                              v870 = v398;
                              v399 = (_QWORD *)pullResult;
                              if ( !v398 )
                                v399 = 0LL;
                              v909 = v399;
LABEL_547:
                              if ( v18 < 0 )
                                goto LABEL_518;
                              if ( v398 != 8 )
                                goto LABEL_528;
                              v914 = *v399;
                            }
                            else
                            {
                              v18 = -1073741811;
                            }
                            if ( v18 < 0 )
                              goto LABEL_518;
                            if ( v820 )
                            {
                              v400 = (unsigned __int64)v820;
                              pullResult = (unsigned __int64)v820;
                              do
                              {
                                v18 = RtlULongLongAdd(v400, 4uLL, &pullResult);
                                if ( v18 < 0 )
                                  goto LABEL_561;
                                v18 = RtlULongLongAdd(pullResult, v401, &pullResult);
                                if ( v18 < 0 )
                                  goto LABEL_561;
                                v400 = pullResult;
                              }
                              while ( (unsigned int)(v402 + 1) < 2 );
                              v18 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                              if ( v18 < 0 )
                              {
LABEL_561:
                                v403 = v871;
                                v404 = v910;
                                goto LABEL_562;
                              }
                              v871 = v403;
                              v404 = (_DWORD *)pullResult;
                              if ( !v403 )
                                v404 = 0LL;
                              v910 = v404;
LABEL_562:
                              if ( v18 < 0 )
                                goto LABEL_518;
                              if ( v403 != 4 )
                                goto LABEL_528;
                              v879 = *v404;
                            }
                            else
                            {
                              v18 = -1073741811;
                            }
                            if ( v18 < 0 )
                              goto LABEL_518;
                            if ( !v820 )
                            {
                              v18 = -1073741811;
                              goto LABEL_518;
                            }
                            v405 = (unsigned __int64)v820;
                            pullResult = (unsigned __int64)v820;
                            do
                            {
                              v18 = RtlULongLongAdd(v405, 4uLL, &pullResult);
                              if ( v18 < 0 )
                                goto LABEL_576;
                              v18 = RtlULongLongAdd(pullResult, v406, &pullResult);
                              if ( v18 < 0 )
                                goto LABEL_576;
                              v405 = pullResult;
                            }
                            while ( (unsigned int)(v407 + 1) < 3 );
                            v18 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                            if ( v18 < 0 )
                            {
LABEL_576:
                              v409 = v911;
                              goto LABEL_577;
                            }
                            v863 = v408;
                            v409 = (const void *)pullResult;
                            if ( !v408 )
                              v409 = 0LL;
                            v911 = v409;
LABEL_577:
                            if ( v18 < 0 )
                              goto LABEL_518;
                            v410 = (unsigned int *)v820;
                            pullResult = (unsigned __int64)v820;
                            do
                            {
                              v411 = *v410;
                              v18 = RtlULongLongAdd((unsigned __int64)v410, 4uLL, &pullResult);
                              if ( v18 < 0 )
                                goto LABEL_586;
                              v18 = RtlULongLongAdd(pullResult, v411, &pullResult);
                              if ( v18 < 0 )
                                goto LABEL_586;
                              v410 = (unsigned int *)pullResult;
                            }
                            while ( (unsigned int)(v412 + 1) < 4 );
                            v18 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                            if ( v18 < 0 )
                            {
LABEL_586:
                              v413 = v873;
                              v414 = v912;
                              goto LABEL_587;
                            }
                            v873 = v413;
                            v414 = (unsigned int *)pullResult;
                            if ( !v413 )
                              v414 = 0LL;
                            v912 = v414;
LABEL_587:
                            if ( v18 < 0 )
                            {
                              v415 = v874;
                            }
                            else
                            {
                              if ( v413 != 4 )
                                goto LABEL_528;
                              v415 = *v414;
                              v874 = *v414;
                            }
                            if ( v18 < 0 )
                              goto LABEL_518;
                            v416 = (unsigned int *)v820;
                            pullResult = (unsigned __int64)v820;
                            do
                            {
                              v417 = *v416;
                              v18 = RtlULongLongAdd((unsigned __int64)v416, 4uLL, &pullResult);
                              if ( v18 < 0 )
                                goto LABEL_600;
                              v18 = RtlULongLongAdd(pullResult, v417, &pullResult);
                              if ( v18 < 0 )
                                goto LABEL_600;
                              v416 = (unsigned int *)pullResult;
                            }
                            while ( (unsigned int)(v419 + 1) < 5 );
                            v18 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                            if ( v18 < 0 )
                            {
LABEL_600:
                              v420 = v878;
                              v421 = v913;
                              goto LABEL_601;
                            }
                            v878 = v420;
                            v421 = (_DWORD *)pullResult;
                            if ( !v420 )
                              v421 = 0LL;
                            v913 = v421;
LABEL_601:
                            if ( v18 < 0 )
                            {
                              v422 = v845;
                              goto LABEL_605;
                            }
                            if ( v420 == 4 )
                            {
                              v422 = *v421;
                              v845 = *v421;
LABEL_605:
                              if ( v18 < 0 )
                                goto LABEL_518;
                              if ( v886 == v914 )
                              {
                                dwWindowsInkWorkspaceEnabled = v415;
                                v838 = v422;
                                LODWORD(experienceManager.ptr_) = v879;
                                if ( v415 > 4 || v418 > 4 )
                                {
                                  v18 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(m_p, v409, v418);
                                  if ( v821 )
                                    v18 = v821;
                                }
                                goto LABEL_518;
                              }
                              goto LABEL_517;
                            }
LABEL_528:
                            v18 = -1073741789;
                            goto LABEL_518;
                          }
LABEL_613:
                          v19 = v787;
                          goto LABEL_614;
                        }
LABEL_167:
                        v18 = RtlULongLongAdd((unsigned __int64)v111, v63, &filePath._cchStringDataCapacity);
                        if ( v18 < 0 )
                          goto LABEL_170;
                        if ( (unsigned __int64)(v116 + 2) <= ullAugend + uAugend[1] )
                        {
                          *v116 = v63;
                          *(_DWORD *)filePath._cchStringDataCapacity = v837;
                          ++uAugend[0];
                          goto LABEL_170;
                        }
LABEL_152:
                        v18 = -1073741789;
                        goto LABEL_613;
                      }
                    }
                  }
                  if ( v18 < 0 )
                    goto LABEL_613;
                  goto LABEL_155;
                }
LABEL_111:
                v19 = v23;
                goto LABEL_614;
              }
            }
LABEL_95:
            if ( v18 < 0 )
              goto LABEL_111;
            goto LABEL_96;
          }
          v76 = (unsigned int *)ullAugend;
          pullResult = ullAugend;
          v77 = v61;
          if ( uAugend[0] <= (unsigned int)v61 )
          {
LABEL_88:
            v18 = RtlULongLongAdd((unsigned __int64)v76, v63, &filePath._cchStringDataCapacity);
            if ( v18 >= 0 )
            {
              if ( (unsigned __int64)v82 + v28 + 4 > ullAugend + uAugend[1] )
                goto LABEL_50;
              *v82 = v28;
              memcpy_0((void *)filePath._cchStringDataCapacity, v27, v28);
              ++uAugend[0];
            }
          }
          else
          {
            while ( 1 )
            {
              v78 = RtlUIntAdd(4u, *v76, puResult);
              v18 = v78;
              if ( v78 >= 0 )
                v81 = puResult[0];
              v833 = v81;
              if ( v78 < 0 )
                break;
              v18 = RtlULongLongAdd(v80, v81, &pullResult);
              if ( v18 < 0 )
              {
                v63 = 4LL;
                goto LABEL_94;
              }
              ++v77;
              v76 = (unsigned int *)pullResult;
              if ( v77 >= uAugend[0] )
              {
                v63 = 4LL;
                goto LABEL_88;
              }
            }
            v63 = v79;
          }
        }
        else
        {
          v18 = -1073741811;
        }
LABEL_94:
        v75 = 0LL;
        goto LABEL_95;
      }
      v66 = (unsigned int *)ullAugend;
      pullResult = ullAugend;
      v67 = v61;
      if ( uAugend[0] > (unsigned int)v61 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v66, puResult);
          v18 = v68;
          if ( v68 >= 0 )
            v71 = puResult[0];
          v834 = v71;
          if ( v68 < 0 )
            break;
          v18 = RtlULongLongAdd(v70, v71, &pullResult);
          if ( v18 < 0 )
            goto LABEL_69;
          ++v67;
          v66 = (unsigned int *)pullResult;
          if ( v67 >= uAugend[0] )
            goto LABEL_66;
        }
        v61 = 0LL;
        v63 = v69;
        goto LABEL_73;
      }
LABEL_66:
      v18 = RtlULongLongAdd((unsigned __int64)v66, 4uLL, &filePath._cchStringDataCapacity);
      if ( v18 >= 0 )
      {
        if ( (unsigned __int64)v72 + v24 + 4 > ullAugend + uAugend[1] )
          goto LABEL_50;
        *v72 = v24;
        memcpy_0((void *)filePath._cchStringDataCapacity, v23, v24);
        ++uAugend[0];
LABEL_69:
        v61 = 0LL;
        v63 = 4LL;
        goto LABEL_73;
      }
    }
    else
    {
      v18 = -1073741811;
    }
    v63 = v59;
    goto LABEL_73;
  }
  v18 = -2147024882;
LABEL_1034:
  ptr = v825;
LABEL_1035:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&allowPenWorkspace);
  if ( v18 < 0 )
  {
    switch ( v18 )
    {
      case -805306316:
        v18 = -1073418222;
LABEL_1045:
        v760 = v18;
        goto LABEL_1048;
      case -805306139:
      case -1073425151:
        v18 = -1073418201;
        break;
      case -805306306:
        v18 = -1073418200;
        goto LABEL_1045;
    }
    if ( v18 != -2147024774 )
      goto LABEL_1045;
LABEL_1044:
    v760 = -1073418210;
    goto LABEL_1048;
  }
  if ( ptr != 4 )
    goto LABEL_1044;
  HIDWORD(experienceManager.ptr_) = *(_DWORD *)hKey.m_ptr;
  v760 = v862;
LABEL_1048:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((SP<unsigned char,SP_HLOCAL<unsigned char> > *)&hKey);
  v763 = (char)retaddr;
  if ( v760 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x113u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v760);
  if ( !HIDWORD(experienceManager.ptr_) || *v885 != 5 || v823 <= 0 )
  {
    if ( *v885 == 6 )
    {
      v877.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &v877,
        0LL);
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths\\OneNote.exe",
             0,
             0x20019u,
             &v877.m_ptr) )
      {
        goto LABEL_1088;
      }
      if ( !wcscmp_0(
              v8,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock") )
      {
        v773 = ClickNoteCommon::SendKeyboardKeyCombo(v772, v771, 0x4Eu);
        v774 = retaddr;
        if ( v773 >= 0 )
        {
LABEL_1087:
          *v9 = 1;
LABEL_1088:
          if ( v877.m_ptr )
            RegCloseKey(v877.m_ptr);
          return 0LL;
        }
        v775 = 346;
      }
      else
      {
        if ( wcscmp_0(
               v8,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock") )
        {
          goto LABEL_1087;
        }
        v773 = ClickNoteCommon::SendKeyboardKeyCombo(v777, v776, 0x53u);
        v774 = retaddr;
        if ( v773 >= 0 )
          goto LABEL_1087;
        v775 = 350;
      }
      wil::details::in1diag3::_Log_Hr(v774, v775, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v773);
      goto LABEL_1087;
    }
    if ( v804 )
      return 0LL;
    if ( *v885 == 2 )
    {
      *v9 = 1;
      PolicyInt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    v10,
                    HKEY_CURRENT_USER,
                    v8,
                    L"CustomAppId");
      if ( PolicyInt < 0 )
      {
        v15 = 366;
        goto LABEL_9;
      }
      v857.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v857);
      v778 = ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync(
               v10->_pszStringData,
               (Windows::Foundation::IAsyncOperation<bool> **)&v857);
      PolicyInt = v778;
      if ( v778 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x171u,
          "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          v778);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v857);
        return (unsigned int)PolicyInt;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v857);
      return 0LL;
    }
    if ( *v885 != 3 )
    {
      if ( v812 && *v885 == 4 )
      {
        *v9 = 1;
        PolicyInt = LaunchCortanaApp(L"StartMode=InkNotes&QuerySource=InkNotesOrListening", Show, v762);
        if ( PolicyInt < 0 )
        {
          v15 = 395;
          goto LABEL_9;
        }
      }
      else
      {
        wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::ReportUsageToService(v763, v761, v762);
      }
      return 0LL;
    }
    *v9 = 1;
    filePath._cchStringData = 0LL;
    filePath._cchStringDataCapacity = 0LL;
    v809 = 0LL;
    v779 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&filePath._cchStringData,
             HKEY_CURRENT_USER,
             v8,
             L"CustomAppPath");
    PolicyInt = v779;
    if ( v779 >= 0 )
    {
      LODWORD(execInfo.hwnd) = 112;
      memset_0((char *)&execInfo.hwnd + 4, 0, 0x6CuLL);
      LODWORD(execInfo.hInstApp) = 1;
      v781 = (const wchar_t *)filePath._cchStringData;
      execInfo.lpParameters = (const wchar_t *)filePath._cchStringData;
      if ( !ShellExecuteExW((SHELLEXECUTEINFOW *)&execInfo.hwnd) )
      {
        PolicyInt = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x182u,
                      "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
                      v782);
LABEL_1105:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&filePath._cchStringData);
        return (unsigned int)PolicyInt;
      }
      LastPathSegment = wil::FindLastPathSegment(v781);
      v779 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v10,
               LastPathSegment,
               0xFFFFFFFFFFFFFFFFuLL);
      PolicyInt = v779;
      if ( v779 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&filePath._cchStringData);
        return 0LL;
      }
      v780 = 389;
    }
    else
    {
      v780 = 380;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v780, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v779);
    goto LABEL_1105;
  }
  v764 = &v927[4].gap8;
  if ( !*(_QWORD *)&v927[4].gap8 )
  {
    v852.ptr_ = 0LL;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v927, (Microsoft::WRL::FtmBase **)&result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v852);
    Service = IUnknown_QueryService(
                *GITSitePtr,
                &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                (void **)&v852.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x11Bu,
        "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        Service);
LABEL_1061:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v852);
      return (unsigned int)Service;
    }
    expMgrFactory.ptr_ = 0LL;
    v767 = v852.ptr_;
    v946.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v946,
      L"Windows.Internal.ShellExperience.PenWorkspace",
      0x2Eu,
      0x2Du);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&expMgrFactory);
    v768 = ((__int64 (__fastcall *)(ITaskService *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> *))v767->Invoke)(
             v767,
             v946.hstr_,
             &expMgrFactory);
    Service = v768;
    v946.hstr_ = 0LL;
    if ( v768 < 0 )
    {
      v769 = 288;
LABEL_1060:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v769, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v768);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&expMgrFactory);
      goto LABEL_1061;
    }
    v768 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
             (Microsoft::WRL::ComPtr<IInspectable> *)&expMgrFactory,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager> >)v764);
    Service = v768;
    if ( v768 < 0 )
    {
      v769 = 290;
      goto LABEL_1060;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&expMgrFactory);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v852);
  }
  pdwData = 0;
  SHRegGetDWORD(HKEY_CURRENT_USER, v8, L"PenWorkspaceVerb", &pdwData);
  puResult[0] = 0;
  if ( v804 )
  {
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
      L"PenWorkspaceAboveLockEnabled",
      0,
      (int *)puResult);
    if ( !puResult[0] || v823 != 2 )
      goto LABEL_1077;
  }
  PolicyInt = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v764 + 48LL))(*v764, pdwData);
  if ( PolicyInt < 0 )
  {
    v15 = 306;
    goto LABEL_9;
  }
  switch ( pdwData )
  {
    case 0u:
      v770 = L"Home";
      goto LABEL_1076;
    case 1u:
      v770 = L"Remember";
      goto LABEL_1076;
    case 2u:
      v770 = L"Create";
      goto LABEL_1076;
    case 3u:
      v770 = L"Capture";
LABEL_1076:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v10, v770);
      break;
  }
LABEL_1077:
  *v9 = 1;
  return 0LL;
}
