/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180072A78
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180075AF8 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18004DCA4 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006FE44 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800759F8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x180075A5C (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHExtTextOutW @ 0x1800F43AC (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  DWORD SysColor; // eax
  COLORREF v6; // edx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  LSTATUS ValueW; // eax
  signed int v13; // ecx
  int v14; // eax
  SIZE_T cx; // rdi
  HLOCAL v16; // rax
  int *v17; // rsi
  void *v18; // rbx
  void *v19; // r12
  HANDLE ProcessHeap; // rax
  void *v21; // rax
  void *v22; // r13
  size_t v23; // r12
  HANDLE v24; // rax
  void *v25; // rax
  SIZE_T v26; // r14
  int v27; // eax
  int v28; // r10d
  int v29; // r15d
  int v30; // eax
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  size_t v42; // rdx
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  int v47; // eax
  int v48; // r10d
  int v49; // eax
  int v50; // r9d
  int v51; // eax
  int v52; // r10d
  int v53; // eax
  int v54; // r9d
  unsigned int v55; // r14d
  HANDLE v56; // rax
  void *v57; // rax
  int v58; // edx
  _DWORD *v59; // r9
  _DWORD *v60; // rcx
  int *v61; // r9
  int v62; // eax
  __int64 v63; // rcx
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  __int64 v67; // rdx
  _DWORD *v68; // r9
  void *v69; // rcx
  __int64 v70; // r14
  _QWORD *v71; // r13
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  unsigned int *v77; // r9
  unsigned int v78; // r10d
  void *v79; // rdx
  void *v80; // rcx
  int *v81; // r9
  int v82; // eax
  size_t v83; // rdx
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  int v89; // r14d
  int *v90; // r9
  int v91; // eax
  __int64 v92; // rcx
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  _DWORD *v95; // r9
  __int64 v96; // r11
  void *v97; // rcx
  int *v98; // r9
  int v99; // eax
  unsigned __int64 v100; // r9
  unsigned int v101; // r10d
  int v102; // r11d
  _DWORD *v103; // r9
  _DWORD *v104; // rcx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  _DWORD *v110; // r9
  _DWORD *v111; // rcx
  int v112; // eax
  unsigned int v113; // ecx
  int v114; // r10d
  int v115; // eax
  unsigned int v116; // r10d
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  int v122; // eax
  int v123; // r9d
  int v124; // eax
  int v125; // r9d
  int v126; // eax
  size_t v127; // r14
  unsigned int v128; // r12d
  unsigned __int64 v129; // rdx
  __int64 *v130; // r10
  int v131; // r15d
  unsigned int v132; // eax
  unsigned int v133; // r14d
  HANDLE v134; // rax
  char *v135; // rax
  char *v136; // r14
  SIZE_T v137; // rcx
  _QWORD *v138; // r13
  unsigned __int64 v139; // r15
  _BYTE *v140; // rax
  int v141; // r10d
  unsigned __int8 v142; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v144; // r11
  int v145; // r14d
  _BYTE *v146; // r12
  unsigned int v147; // r8d
  int v148; // r9d
  int v149; // edi
  _BYTE *v150; // rsi
  int v151; // ebx
  unsigned __int8 *v152; // r13
  unsigned __int64 v153; // r12
  int v154; // r11d
  int v155; // r10d
  int v156; // eax
  int v157; // r11d
  int v158; // r10d
  int v159; // r14d
  unsigned int v160; // r9d
  int v161; // r14d
  int v162; // r9d
  int v163; // r14d
  unsigned int v164; // r9d
  int v165; // r14d
  int v166; // r9d
  int v167; // r14d
  int v168; // r9d
  int v169; // r14d
  int v170; // r9d
  unsigned int v171; // r14d
  unsigned int v172; // r9d
  int v173; // r14d
  int v174; // r9d
  int v175; // r14d
  int v176; // r9d
  int v177; // r14d
  int v178; // r9d
  int v179; // r14d
  int v180; // r9d
  unsigned int v181; // r14d
  int v182; // r9d
  void *v183; // r12
  unsigned int v184; // r15d
  HANDLE v185; // rax
  _DWORD *v186; // rax
  _DWORD *v187; // r14
  HANDLE v188; // rax
  void *v189; // rax
  HANDLE v190; // rax
  _OWORD *v191; // rax
  HANDLE v192; // rax
  _QWORD *v193; // rax
  int v194; // r15d
  void *v195; // r14
  HANDLE v196; // rax
  const void **v197; // r12
  unsigned int *v198; // r13
  int v199; // r9d
  int v200; // r15d
  int v201; // r9d
  unsigned int v202; // eax
  unsigned int v203; // r14d
  HANDLE v204; // rax
  _DWORD *v205; // rax
  void *v206; // r14
  SIZE_T v207; // rcx
  SIZE_T v208; // rcx
  int v209; // r14d
  int v210; // eax
  int v211; // ecx
  int v212; // r9d
  unsigned int v213; // eax
  int v214; // eax
  unsigned int v215; // r9d
  unsigned int *v216; // rcx
  unsigned int v217; // r12d
  int v218; // r10d
  int v219; // r10d
  SIZE_T v220; // rax
  unsigned int *v221; // rcx
  unsigned int v222; // r12d
  int v223; // r9d
  int v224; // r10d
  int v225; // r10d
  SIZE_T v226; // rax
  int v227; // ecx
  int v228; // r11d
  unsigned int v229; // eax
  unsigned int v230; // r14d
  int v231; // r15d
  HANDLE v232; // rax
  unsigned int *v233; // rax
  unsigned int *v234; // r14
  FARPROC ProcAddress; // rax
  int v236; // eax
  unsigned __int64 v237; // rdx
  unsigned int v238; // r10d
  unsigned __int64 v239; // r12
  signed int v240; // r15d
  __int64 v241; // r14
  unsigned __int64 v242; // r8
  unsigned __int64 v243; // rax
  unsigned int v244; // ecx
  unsigned int v245; // r11d
  SIZE_T v246; // r9
  unsigned int v247; // eax
  unsigned int v248; // r8d
  unsigned __int64 v249; // rcx
  SIZE_T v250; // rax
  unsigned int v251; // eax
  unsigned int v252; // r9d
  unsigned int v253; // r8d
  unsigned int v254; // eax
  unsigned int v255; // ecx
  unsigned int v256; // eax
  int v257; // r9d
  HANDLE v258; // rax
  _QWORD *v259; // rax
  _QWORD *v260; // r14
  HANDLE v261; // rax
  void *v262; // rax
  const void *v263; // r12
  HANDLE v264; // rax
  void *v265; // rax
  void *v266; // r12
  SIZE_T v267; // rax
  unsigned int v268; // r15d
  HANDLE v269; // rax
  void *v270; // rax
  int v271; // r15d
  size_t v272; // r13
  unsigned __int64 v273; // r12
  DirectUI *v274; // rax
  SIZE_T v275; // rdx
  int v276; // r11d
  DirectUI *v277; // r9
  SIZE_T v278; // r10
  int v279; // r13d
  unsigned int v280; // r14d
  int v281; // r8d
  unsigned __int64 v282; // rax
  unsigned __int8 *v283; // r12
  int v284; // edi
  int v285; // ebx
  unsigned __int64 v286; // rsi
  int v287; // r11d
  int v288; // r10d
  int v289; // eax
  int v290; // r11d
  int v291; // r14d
  int v292; // r10d
  unsigned int v293; // r13d
  int v294; // r14d
  unsigned int v295; // r13d
  int v296; // r14d
  int v297; // r13d
  unsigned int v298; // r14d
  int v299; // r13d
  int v300; // r14d
  int v301; // r13d
  unsigned int v302; // r14d
  int v303; // r13d
  int v304; // r14d
  unsigned int v305; // r9d
  int v306; // r14d
  int v307; // r9d
  int v308; // r14d
  int v309; // r9d
  unsigned int v310; // r8d
  int v311; // r9d
  int v312; // r8d
  int v313; // r9d
  unsigned int v314; // r8d
  int v315; // r9d
  int v316; // ecx
  unsigned __int64 j; // rax
  DirectUI *v318; // r14
  int v319; // r12d
  int v320; // edx
  int v321; // r15d
  __int64 v322; // rdx
  unsigned int v323; // r10d
  SIZE_T v324; // r13
  int v325; // edx
  __int64 v326; // r9
  SIZE_T v327; // r11
  const void *v328; // r14
  void *v329; // rax
  SIZE_T v330; // r9
  size_t v331; // r11
  int *v332; // r9
  size_t v333; // r11
  int v334; // eax
  unsigned __int64 v335; // r9
  unsigned int v336; // r10d
  HANDLE v337; // rax
  void *v338; // r12
  HANDLE v339; // rax
  _QWORD *v340; // r12
  void *v341; // r14
  HANDLE v342; // rax
  void *v343; // r14
  HANDLE v344; // rax
  void *v345; // r14
  HANDLE v346; // rax
  HANDLE v347; // rax
  void *v348; // r14
  HANDLE v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  void *v352; // r14
  HANDLE v353; // rax
  void *v354; // r14
  HANDLE v355; // rax
  void *v356; // r14
  HANDLE v357; // rax
  HANDLE v358; // rax
  void *v359; // r14
  HANDLE v360; // rax
  int v361; // edx
  int v362; // r9d
  int *v363; // rax
  unsigned __int64 v364; // rcx
  unsigned int v365; // r10d
  int v366; // r9d
  int v367; // r9d
  _QWORD *v368; // rax
  unsigned __int64 v369; // rcx
  unsigned int v370; // r10d
  int v371; // r9d
  int v372; // r9d
  _DWORD *v373; // rax
  unsigned __int64 v374; // rcx
  unsigned int v375; // r10d
  int v376; // r9d
  int v377; // r11d
  const void *v378; // r14
  unsigned __int64 v379; // rcx
  unsigned int v380; // r10d
  int v381; // r9d
  int v382; // r9d
  _DWORD *v383; // rax
  unsigned int *v384; // rcx
  unsigned int v385; // r12d
  unsigned int v386; // r10d
  unsigned int v387; // r11d
  int v388; // r9d
  int v389; // r9d
  _DWORD *v390; // rax
  int v391; // ecx
  void *v392; // r14
  HANDLE v393; // rax
  void *v394; // r14
  HANDLE v395; // rax
  HANDLE v396; // rax
  void *v397; // r14
  HANDLE v398; // rax
  int v399; // r14d
  int v400; // ebx
  int v401; // r14d
  LONG cy; // ecx
  int v403; // r14d
  LSTATUS v404; // eax
  signed int v405; // ecx
  int v406; // eax
  LONG v407; // ebx
  HDC v408; // r14
  LONG v409; // esi
  char Layout; // al
  __int64 v411; // r15
  __int64 v412; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD v415; // eax
  LONG v416; // esi
  __int64 v417; // rbx
  LONG v418; // edi
  DWORD v419; // eax
  LONG v420; // esi
  __int64 v421; // rbx
  LONG v422; // edi
  LONG v423; // esi
  __int64 v424; // rbx
  LONG v425; // edi
  LONG v426; // esi
  __int64 v427; // rbx
  LONG v428; // edi
  DWORD v429; // eax
  LSTATUS v430; // eax
  signed int v431; // ecx
  int v432; // eax
  const WCHAR *NtSystemRoot; // rax
  __int64 v434; // r8
  int v435; // eax
  int v436; // edx
  int v437; // eax
  int v438; // edx
  int v439; // eax
  int v440; // eax
  int v441; // edx
  int v442; // eax
  int v443; // edx
  int v444; // eax
  int v445; // edx
  HANDLE v446; // rax
  int v447; // r14d
  char v448; // r8
  int v449; // eax
  int v450; // ecx
  unsigned int v451; // r14d
  int v452; // eax
  int v453; // eax
  void *v454; // r12
  HANDLE v455; // rax
  void *v456; // r12
  HANDLE v457; // rax
  void *v458; // r12
  HANDLE v459; // rax
  HANDLE v460; // rax
  void *v461; // r14
  HANDLE v462; // rax
  void *v463; // r14
  HANDLE v464; // rax
  void *v465; // r14
  HANDLE v466; // rax
  HANDLE v467; // rax
  HANDLE v468; // rax
  signed int LastError; // eax
  void *v470; // r12
  HANDLE v471; // rax
  void *v472; // r12
  HANDLE v473; // rax
  void *v474; // r12
  HANDLE v475; // rax
  HANDLE v476; // rax
  void *v477; // r14
  HANDLE v478; // rax
  void *v479; // r14
  HANDLE v480; // rax
  void *v481; // r14
  HANDLE v482; // rax
  HANDLE v483; // rax
  char v484; // r10
  int v485; // eax
  DirectUI *v486; // rcx
  unsigned int v487; // r13d
  int v488; // eax
  int v489; // eax
  HANDLE v490; // rax
  void *v491; // r12
  void *v492; // r14
  HANDLE v493; // rax
  unsigned int *v494; // rax
  unsigned int *v495; // r13
  size_t v496; // r14
  HANDLE v497; // rax
  void *v498; // rax
  void *v499; // rbx
  unsigned int v500; // r12d
  unsigned int v501; // r11d
  int v502; // eax
  unsigned int v503; // r11d
  int v504; // r10d
  int v505; // eax
  int v506; // r9d
  unsigned int v507; // r11d
  int v508; // r10d
  int v509; // eax
  int v510; // r10d
  unsigned int v511; // ebx
  HANDLE v512; // rax
  void *v513; // rax
  unsigned int *v514; // r9
  LPVOID v515; // r10
  unsigned int v516; // r11d
  _DWORD *v517; // rcx
  int v518; // r9d
  void *v519; // rbx
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  HANDLE v523; // rax
  HANDLE v524; // rax
  int *v525; // r10
  unsigned __int64 v526; // r10
  unsigned int v527; // r9d
  int v528; // r11d
  int v529; // ebx
  _DWORD *v530; // r10
  void *v531; // rcx
  unsigned int v532; // r11d
  int *v533; // r10
  unsigned __int64 v534; // r10
  unsigned int v535; // r9d
  int v536; // r11d
  int v537; // ebx
  unsigned int *v538; // r10
  const void *v539; // rdx
  void *v540; // rcx
  unsigned int v541; // r11d
  int *v542; // r10
  unsigned __int64 v543; // r10
  unsigned int v544; // r9d
  int v545; // r11d
  _DWORD *v546; // r10
  _QWORD *v547; // rax
  unsigned int v548; // ecx
  unsigned int v549; // r9d
  void *v550; // r10
  size_t v551; // rbx
  unsigned int v552; // r12d
  _QWORD *v553; // r13
  unsigned __int64 v554; // rdx
  __int64 *v555; // r10
  int v556; // r14d
  unsigned int v557; // eax
  unsigned int v558; // ebx
  HANDLE v559; // rax
  char *v560; // rax
  char *v561; // rbx
  SIZE_T v562; // rcx
  HANDLE v563; // rax
  int v564; // r14d
  _QWORD *v565; // r13
  int v566; // r14d
  unsigned __int64 v567; // r14
  _BYTE *v568; // rax
  int v569; // r10d
  unsigned __int8 v570; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v572; // r12
  int v573; // ebx
  _BYTE *v574; // r11
  unsigned int v575; // r8d
  int v576; // r9d
  int v577; // ebx
  char v578; // r8
  int v579; // eax
  int v580; // ecx
  unsigned int v581; // ebx
  int v582; // eax
  int v583; // eax
  unsigned __int64 v584; // rax
  int v585; // edi
  unsigned __int8 *v586; // r14
  int v587; // esi
  _BYTE *v588; // r13
  unsigned __int64 v589; // r12
  int v590; // r11d
  int v591; // r10d
  int v592; // eax
  int v593; // r11d
  int v594; // r10d
  int v595; // ebx
  unsigned int v596; // r9d
  int v597; // ebx
  int v598; // r9d
  int v599; // ebx
  unsigned int v600; // r9d
  int v601; // ebx
  int v602; // r9d
  int v603; // ebx
  int v604; // r9d
  int v605; // ebx
  int v606; // r9d
  unsigned int v607; // ebx
  unsigned int v608; // r9d
  int v609; // ebx
  int v610; // r9d
  int v611; // ebx
  int v612; // r9d
  int v613; // ebx
  int v614; // r9d
  int v615; // ebx
  int v616; // r9d
  unsigned int v617; // ebx
  int v618; // r9d
  void *v619; // r12
  unsigned int v620; // r14d
  HANDLE v621; // rax
  _DWORD *v622; // rax
  _DWORD *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rax
  HANDLE v626; // rax
  _OWORD *v627; // rax
  HANDLE v628; // rax
  _QWORD *v629; // rax
  void *v630; // r12
  HANDLE v631; // rax
  void *v632; // r12
  HANDLE v633; // rax
  void *v634; // r12
  HANDLE v635; // rax
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rbx
  HANDLE v640; // rax
  void *v641; // rbx
  HANDLE v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  HANDLE v645; // rax
  const void **v646; // r12
  unsigned int *v647; // r10
  int v648; // r14d
  unsigned int v649; // eax
  unsigned int v650; // ebx
  HANDLE v651; // rax
  _DWORD *v652; // rax
  void *v653; // rbx
  int v654; // eax
  SIZE_T v655; // rcx
  int v656; // eax
  SIZE_T v657; // rcx
  int v658; // eax
  HANDLE v659; // rax
  int v660; // ebx
  int v661; // eax
  int v662; // ecx
  LPVOID v663; // r10
  unsigned int v664; // eax
  int v665; // eax
  unsigned int v666; // r9d
  unsigned int *v667; // rcx
  unsigned int v668; // r12d
  int v669; // r10d
  int v670; // r10d
  unsigned int *v671; // rax
  unsigned int *v672; // rcx
  unsigned int v673; // r12d
  int v674; // r9d
  int v675; // r10d
  int v676; // r10d
  unsigned int *v677; // rax
  int v678; // r11d
  unsigned int v679; // eax
  unsigned int v680; // ebx
  int v681; // r14d
  HANDLE v682; // rax
  unsigned int *v683; // rax
  unsigned int *v684; // rbx
  FARPROC v685; // rax
  int v686; // eax
  unsigned __int64 v687; // rdx
  signed int v688; // eax
  _QWORD *v689; // r13
  signed int v690; // r14d
  unsigned int v691; // r11d
  unsigned __int64 v692; // r10
  unsigned __int64 v693; // r12
  unsigned __int64 v694; // r9
  unsigned __int64 v695; // rax
  unsigned int v696; // r8d
  SIZE_T v697; // rbx
  size_t v698; // rcx
  unsigned int v699; // eax
  unsigned int v700; // r9d
  size_t v701; // rax
  unsigned int v702; // eax
  unsigned int v703; // r8d
  unsigned int v704; // r9d
  SIZE_T v705; // rcx
  unsigned int v706; // eax
  unsigned int v707; // ecx
  unsigned int v708; // eax
  int v709; // r8d
  HANDLE v710; // rax
  _QWORD *v711; // rax
  _QWORD *v712; // rbx
  HANDLE v713; // rax
  void *v714; // rax
  const void *v715; // r12
  HANDLE v716; // rax
  void *v717; // rax
  const void *v718; // r12
  size_t v719; // rax
  unsigned int v720; // r14d
  HANDLE v721; // rax
  void *v722; // rax
  void *v723; // r12
  HANDLE v724; // rax
  void *v725; // r12
  HANDLE v726; // rax
  void *v727; // r12
  HANDLE v728; // rax
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  DirectUI *v737; // rbx
  int v738; // r14d
  SIZE_T v739; // r13
  __int64 v740; // r12
  SIZE_T v741; // r12
  void *v742; // rax
  void *v743; // rdx
  DirectUI *v744; // r9
  unsigned __int8 *v745; // r11
  _BYTE *v746; // r10
  int v747; // r8d
  int v748; // r13d
  int v749; // ebx
  char v750; // di
  int v751; // eax
  int v752; // ecx
  int v753; // eax
  unsigned int v754; // r13d
  unsigned int v755; // ebx
  int v756; // eax
  int v757; // r13d
  SIZE_T v758; // rax
  int v759; // esi
  _BYTE *v760; // r12
  unsigned __int8 *v761; // r14
  SIZE_T v762; // rdi
  int v763; // r11d
  int v764; // r10d
  int v765; // eax
  unsigned int v766; // r11d
  int v767; // ebx
  int v768; // r10d
  unsigned int v769; // r13d
  int v770; // ebx
  unsigned int v771; // r13d
  int v772; // ebx
  int v773; // r13d
  unsigned int v774; // ebx
  int v775; // r13d
  int v776; // ebx
  int v777; // r13d
  unsigned int v778; // ebx
  int v779; // r13d
  int v780; // ebx
  unsigned int v781; // r9d
  int v782; // ebx
  int v783; // r9d
  int v784; // ebx
  int v785; // r9d
  unsigned int v786; // r8d
  int v787; // r9d
  int v788; // r8d
  int v789; // r9d
  unsigned int v790; // r8d
  int v791; // r9d
  unsigned int v792; // ecx
  SIZE_T n; // rax
  int v794; // r12d
  HANDLE v795; // rax
  int v796; // edx
  int v797; // r14d
  __int64 v798; // rdx
  unsigned int v799; // r11d
  SIZE_T v800; // r13
  int v801; // edx
  __int64 v802; // r9
  size_t v803; // r10
  void *v804; // rbx
  void *v805; // rax
  SIZE_T v806; // r9
  size_t v807; // r11
  int *v808; // r9
  size_t v809; // r11
  int v810; // eax
  unsigned __int64 v811; // r9
  unsigned int v812; // r10d
  HANDLE v813; // rax
  void *v814; // r12
  HANDLE v815; // rax
  _QWORD *v816; // r12
  void *v817; // rbx
  HANDLE v818; // rax
  void *v819; // rbx
  HANDLE v820; // rax
  void *v821; // rbx
  HANDLE v822; // rax
  HANDLE v823; // rax
  void *v824; // rbx
  HANDLE v825; // rax
  void *v826; // rbx
  HANDLE v827; // rax
  void *v828; // rbx
  HANDLE v829; // rax
  void *v830; // rbx
  HANDLE v831; // rax
  void *v832; // rbx
  HANDLE v833; // rax
  HANDLE v834; // rax
  void *v835; // rbx
  HANDLE v836; // rax
  unsigned int *v837; // rbx
  unsigned int v838; // r9d
  int v839; // r10d
  __int64 v840; // r11
  int *v841; // rax
  int v842; // r9d
  int v843; // r9d
  _QWORD *v844; // rax
  DWORD v845; // eax
  DWORD v846; // eax
  const WCHAR *v847; // rax
  SIZE_T dwBytes; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T m; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v850; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v851; // [rsp+58h] [rbp-A8h]
  unsigned int *v852; // [rsp+60h] [rbp-A0h]
  SIZE_T v853; // [rsp+68h] [rbp-98h] BYREF
  size_t v854; // [rsp+70h] [rbp-90h] BYREF
  void *v855; // [rsp+78h] [rbp-88h]
  size_t v856; // [rsp+80h] [rbp-80h] BYREF
  int v857; // [rsp+88h] [rbp-78h]
  int v858; // [rsp+8Ch] [rbp-74h]
  int v859; // [rsp+90h] [rbp-70h]
  int v860; // [rsp+94h] [rbp-6Ch]
  int v861; // [rsp+98h] [rbp-68h]
  int v862; // [rsp+9Ch] [rbp-64h]
  unsigned int v863; // [rsp+A0h] [rbp-60h]
  unsigned int v864; // [rsp+A4h] [rbp-5Ch]
  char v865; // [rsp+A8h] [rbp-58h]
  size_t v866; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v867; // [rsp+B8h] [rbp-48h]
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  DirectUI *v869; // [rsp+C8h] [rbp-38h] BYREF
  size_t v870; // [rsp+D0h] [rbp-30h] BYREF
  void *v871; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v872; // [rsp+E0h] [rbp-20h]
  unsigned int v873; // [rsp+E4h] [rbp-1Ch]
  int v874; // [rsp+E8h] [rbp-18h]
  SIZE_T v875; // [rsp+F0h] [rbp-10h]
  unsigned int v876; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v877; // [rsp+FCh] [rbp-4h] BYREF
  int v878; // [rsp+100h] [rbp+0h]
  SIZE_T v879; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v880; // [rsp+110h] [rbp+10h]
  SIZE_T v881; // [rsp+118h] [rbp+18h] BYREF
  void *v882; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v883; // [rsp+128h] [rbp+28h]
  unsigned __int64 v884; // [rsp+130h] [rbp+30h]
  LPVOID v885; // [rsp+138h] [rbp+38h]
  SIZE_T v886; // [rsp+140h] [rbp+40h] BYREF
  int v887; // [rsp+148h] [rbp+48h]
  void *v888; // [rsp+150h] [rbp+50h] BYREF
  void *v889; // [rsp+158h] [rbp+58h]
  void *v890; // [rsp+160h] [rbp+60h]
  int v891; // [rsp+168h] [rbp+68h]
  unsigned int v892; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v893; // [rsp+170h] [rbp+70h]
  unsigned int v894; // [rsp+174h] [rbp+74h]
  int v895; // [rsp+178h] [rbp+78h]
  int v896; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v897; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v898; // [rsp+184h] [rbp+84h]
  int v899; // [rsp+188h] [rbp+88h]
  LPVOID v900; // [rsp+190h] [rbp+90h]
  int v901; // [rsp+198h] [rbp+98h]
  int v902; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v903; // [rsp+1A0h] [rbp+A0h]
  int v904; // [rsp+1A4h] [rbp+A4h]
  int v905; // [rsp+1A8h] [rbp+A8h]
  SIZE_T v906; // [rsp+1B0h] [rbp+B0h]
  DirectUI *v907; // [rsp+1B8h] [rbp+B8h]
  DirectUI *v908; // [rsp+1C0h] [rbp+C0h]
  unsigned int v909; // [rsp+1C8h] [rbp+C8h]
  unsigned int v910; // [rsp+1CCh] [rbp+CCh] BYREF
  int v911; // [rsp+1D0h] [rbp+D0h]
  unsigned int v912; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v913; // [rsp+1D8h] [rbp+D8h]
  unsigned int v914; // [rsp+1DCh] [rbp+DCh]
  unsigned int v915; // [rsp+1E0h] [rbp+E0h]
  int v916; // [rsp+1E4h] [rbp+E4h]
  int v917; // [rsp+1E8h] [rbp+E8h]
  COLORREF color; // [rsp+1ECh] [rbp+ECh]
  int *v919; // [rsp+1F0h] [rbp+F0h]
  unsigned int v920; // [rsp+1F8h] [rbp+F8h]
  unsigned __int64 v921; // [rsp+200h] [rbp+100h]
  LPVOID v922; // [rsp+208h] [rbp+108h]
  LPVOID v923; // [rsp+210h] [rbp+110h]
  LPVOID v924; // [rsp+218h] [rbp+118h]
  int v925; // [rsp+220h] [rbp+120h]
  int v926; // [rsp+228h] [rbp+128h]
  int v927; // [rsp+230h] [rbp+130h]
  int v928; // [rsp+234h] [rbp+134h]
  int v929; // [rsp+238h] [rbp+138h]
  int v930; // [rsp+23Ch] [rbp+13Ch]
  int v931; // [rsp+240h] [rbp+140h]
  int v932; // [rsp+244h] [rbp+144h]
  unsigned int v933; // [rsp+248h] [rbp+148h]
  int v934; // [rsp+24Ch] [rbp+14Ch]
  int mode; // [rsp+250h] [rbp+150h]
  UINT align; // [rsp+254h] [rbp+154h]
  int v937; // [rsp+258h] [rbp+158h]
  LPVOID lpMem; // [rsp+260h] [rbp+160h]
  int v939; // [rsp+268h] [rbp+168h]
  LPVOID v940; // [rsp+270h] [rbp+170h]
  int v941; // [rsp+278h] [rbp+178h]
  int v942; // [rsp+280h] [rbp+180h]
  int v943; // [rsp+284h] [rbp+184h]
  unsigned int v944; // [rsp+288h] [rbp+188h]
  int v945; // [rsp+28Ch] [rbp+18Ch]
  int v946; // [rsp+290h] [rbp+190h]
  int v947; // [rsp+294h] [rbp+194h]
  int v948; // [rsp+298h] [rbp+198h]
  int v949; // [rsp+29Ch] [rbp+19Ch]
  int v950; // [rsp+2A0h] [rbp+1A0h]
  size_t v951; // [rsp+2A8h] [rbp+1A8h]
  HGDIOBJ h; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v953; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v954; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v955; // [rsp+2C8h] [rbp+1C8h]
  size_t v956; // [rsp+2D0h] [rbp+1D0h]
  size_t v957; // [rsp+2D8h] [rbp+1D8h]
  size_t Size; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v959; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int64 v960; // [rsp+2F0h] [rbp+1F0h]
  __int64 *v961; // [rsp+2F8h] [rbp+1F8h]
  __int64 v962; // [rsp+300h] [rbp+200h]
  int v963; // [rsp+308h] [rbp+208h]
  int v964; // [rsp+30Ch] [rbp+20Ch]
  __int64 *v965; // [rsp+310h] [rbp+210h]
  __int64 v966; // [rsp+318h] [rbp+218h]
  unsigned int *v967; // [rsp+320h] [rbp+220h]
  unsigned int *v968; // [rsp+328h] [rbp+228h]
  unsigned int v969; // [rsp+330h] [rbp+230h]
  void *Src; // [rsp+338h] [rbp+238h]
  void *v971; // [rsp+340h] [rbp+240h]
  unsigned __int64 v972; // [rsp+348h] [rbp+248h]
  HMODULE hModule; // [rsp+350h] [rbp+250h] BYREF
  const struct tagRECT *v974; // [rsp+358h] [rbp+258h]
  SIZE_T v975; // [rsp+360h] [rbp+260h]
  __int64 *v976; // [rsp+368h] [rbp+268h]
  __int64 v977; // [rsp+370h] [rbp+270h]
  __int64 *v978; // [rsp+378h] [rbp+278h]
  __int64 v979; // [rsp+380h] [rbp+280h]
  SIZE_T v980; // [rsp+388h] [rbp+288h]
  SIZE_T v981; // [rsp+390h] [rbp+290h]
  HMODULE phModule; // [rsp+398h] [rbp+298h] BYREF
  HDC hdca; // [rsp+3A0h] [rbp+2A0h]
  int *v984; // [rsp+3A8h] [rbp+2A8h]
  _QWORD *v985; // [rsp+3B0h] [rbp+2B0h]
  _DWORD *v986; // [rsp+3B8h] [rbp+2B8h]
  const void *v987; // [rsp+3C0h] [rbp+2C0h]
  _DWORD *v988; // [rsp+3C8h] [rbp+2C8h]
  _DWORD *v989; // [rsp+3D0h] [rbp+2D0h]
  __int64 v990; // [rsp+3D8h] [rbp+2D8h]
  void *v991; // [rsp+3E0h] [rbp+2E0h]
  void *v992; // [rsp+3E8h] [rbp+2E8h]
  unsigned __int64 v993; // [rsp+3F0h] [rbp+2F0h]
  unsigned __int64 v994; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T v995; // [rsp+400h] [rbp+300h]
  _QWORD v996[2]; // [rsp+408h] [rbp+308h] BYREF
  int v997; // [rsp+418h] [rbp+318h]
  unsigned int v998; // [rsp+41Ch] [rbp+31Ch]
  int v999; // [rsp+420h] [rbp+320h]
  _QWORD v1000[2]; // [rsp+428h] [rbp+328h] BYREF
  int v1001; // [rsp+438h] [rbp+338h]
  unsigned int v1002; // [rsp+43Ch] [rbp+33Ch]
  int v1003; // [rsp+440h] [rbp+340h]
  int *v1004; // [rsp+448h] [rbp+348h]
  _QWORD *v1005; // [rsp+450h] [rbp+350h]
  __int64 v1006; // [rsp+458h] [rbp+358h]
  RECT rect; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v1008; // [rsp+470h] [rbp+370h] BYREF
  tagSIZE v1009; // [rsp+478h] [rbp+378h] BYREF
  int v1010; // [rsp+480h] [rbp+380h]
  int pvData; // [rsp+484h] [rbp+384h] BYREF
  int v1012; // [rsp+488h] [rbp+388h] BYREF
  int v1013; // [rsp+48Ch] [rbp+38Ch] BYREF
  tagSIZE psizl; // [rsp+490h] [rbp+390h] BYREF
  tagSIZE v1015; // [rsp+498h] [rbp+398h] BYREF
  tagSIZE v1016; // [rsp+4A0h] [rbp+3A0h] BYREF
  tagSIZE v1017; // [rsp+4A8h] [rbp+3A8h] BYREF
  DWORD v1018; // [rsp+4B0h] [rbp+3B0h] BYREF
  DWORD v1019; // [rsp+4B4h] [rbp+3B4h] BYREF
  DWORD pcbData; // [rsp+4B8h] [rbp+3B8h] BYREF
  WCHAR Buffer[64]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR String[128]; // [rsp+540h] [rbp+440h] BYREF
  WCHAR v1023[128]; // [rsp+640h] [rbp+540h] BYREF
  WCHAR v1024[128]; // [rsp+740h] [rbp+640h] BYREF
  WCHAR v1025[400]; // [rsp+840h] [rbp+740h] BYREF

  v974 = a2;
  hdca = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(hdc, 1);
  Buffer[0] = 0;
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
    LoadStringW(g_hinst, 0x8140u, Buffer, 64);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String) )
    String[0] = 0;
  CDesktopWatermark::s_GetProductBuildString(v1025);
  CDesktopWatermark::s_GetEvaluationString(v1024);
  v1023[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v1023, 128);
  SysColor = GetSysColor(1);
  v6 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v6 = 0;
  h = 0LL;
  color = SetTextColor(hdc, v6);
  if ( a3 )
    h = SelectObject(hdc, a3);
  v7 = -1LL;
  do
    ++v7;
  while ( Buffer[v7] );
  GetTextExtentPoint32W(hdc, Buffer, v7, &psizl);
  v8 = -1LL;
  do
    ++v8;
  while ( String[v8] );
  GetTextExtentPoint32W(hdc, String, v8, &v1017);
  v9 = -1LL;
  do
    ++v9;
  while ( v1025[v9] );
  GetTextExtentPoint32W(hdc, v1025, v9, &v1008);
  v10 = -1LL;
  do
    ++v10;
  while ( v1024[v10] );
  GetTextExtentPoint32W(hdc, v1024, v10, &v1016);
  v11 = -1LL;
  do
    ++v11;
  while ( v1023[v11] );
  GetTextExtentPoint32W(hdc, v1023, v11, &v1015);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v13 = ValueW;
  if ( ValueW > 0 )
    v13 = (unsigned __int16)ValueW | 0x80070000;
  v14 = pvData;
  if ( v13 < 0 )
    v14 = 0;
  pvData = v14;
  if ( v14 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v434 = -1LL;
    do
      ++v434;
    while ( NtSystemRoot[v434] );
    GetTextExtentPoint32W(hdc, NtSystemRoot, v434, &v1009);
  }
  else
  {
    v1009 = 0LL;
  }
  cx = (SIZE_T)v1017;
  if ( psizl.cx >= v1017.cx )
    cx = (unsigned int)psizl.cx;
  v1010 = 0;
  if ( (int)cx < v1008.cx )
    cx = (unsigned int)v1008.cx;
  v919 = 0LL;
  if ( (int)cx < v1016.cx )
    cx = (unsigned int)v1016.cx;
  v934 = 0;
  if ( (int)cx < v1015.cx )
    cx = (unsigned int)v1015.cx;
  v917 = v1016.cy + psizl.cy + v1015.cy;
  v906 = cx;
  v916 = 0;
  v896 = 0;
  v915 = 0;
  v16 = LocalAlloc(0x40u, 4uLL);
  v888 = v16;
  v17 = (int *)v16;
  if ( !v16 )
  {
    v17 = v919;
    v29 = -2147024882;
    goto LABEL_1129;
  }
  v18 = v16;
  v886 = (SIZE_T)v16;
  v879 = 0LL;
  v854 = 0LL;
  v855 = 0LL;
  v19 = 0LL;
  v884 = 0LL;
  v885 = 0LL;
  Src = &unk_1805EC690;
  v911 = 0;
  v887 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v22 = v21;
  if ( !v21 )
  {
    v29 = -1073741801;
    goto LABEL_485;
  }
  memcpy_0(v21, Src, Size);
  v23 = (unsigned int)Size;
  v851 = v22;
  v951 = 8LL;
  v971 = &unk_1805EC5E0;
  v24 = GetProcessHeap();
  v25 = HeapAlloc(v24, 8u, 8uLL);
  v889 = v25;
  v26 = (SIZE_T)v25;
  if ( !v25 )
    goto LABEL_549;
  memcpy_0(v25, v971, v951);
  v875 = v951;
  v879 = v26;
  v954 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v27 = RtlUIntAdd(4u, 4, &v850);
  v28 = v874;
  v29 = v27;
  if ( v27 >= 0 )
    v28 = (int)v850;
  v874 = v28;
  if ( v27 < 0 )
    goto LABEL_556;
  v30 = RtlUIntAdd(0, v28, &dwBytes);
  v29 = v30 | 0x10000000;
  if ( v30 < 0 )
    goto LABEL_556;
  v31 = RtlUIntAdd(4u, v23, &v850);
  v29 = v31;
  if ( v31 >= 0 )
    v32 = (int)v850;
  v874 = v32;
  if ( v31 < 0 )
    goto LABEL_556;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v29 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_556;
  v35 = RtlUIntAdd(4u, v34, &v850);
  v29 = v35;
  if ( v35 >= 0 )
    v36 = (int)v850;
  v874 = v36;
  if ( v35 < 0 )
    goto LABEL_556;
  v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
  v29 = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_556;
  v39 = RtlUIntAdd(4u, v38 + 8, &v850);
  v29 = v39;
  if ( v39 >= 0 )
    v40 = (int)v850;
  v874 = v40;
  if ( v39 < 0 )
    goto LABEL_556;
  v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
  v29 = v43 | v41;
  if ( (v43 | v41) < 0 )
    goto LABEL_556;
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v42, &pcchLength) < 0 )
  {
    v29 = -1073741762;
    goto LABEL_556;
  }
  v44 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v850);
  v29 = v44;
  if ( v44 >= 0 )
    v45 = (int)v850;
  v874 = v45;
  if ( v44 < 0 )
    goto LABEL_556;
  v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
  v29 = v46 | 0x10000000;
  if ( v46 < 0 )
    goto LABEL_556;
  v47 = RtlUIntAdd(4u, 4, &v850);
  v29 = v47;
  if ( v47 >= 0 )
    v48 = (int)v850;
  v874 = v48;
  if ( v47 < 0 )
    goto LABEL_556;
  v49 = RtlUIntAdd(dwBytes, v48, &dwBytes);
  v29 = v50 | v49;
  if ( (v50 | v49) < 0 )
    goto LABEL_556;
  v51 = RtlUIntAdd(4u, 4, &v850);
  v29 = v51;
  if ( v51 >= 0 )
    v52 = (int)v850;
  v874 = v52;
  if ( v51 < 0 )
    goto LABEL_556;
  v53 = RtlUIntAdd(dwBytes, v52, &dwBytes);
  v29 = v54 | v53;
  if ( (v54 | v53) < 0 )
    goto LABEL_556;
  HIDWORD(v854) = dwBytes;
  v55 = dwBytes;
  v56 = GetProcessHeap();
  v57 = HeapAlloc(v56, 8u, v55);
  if ( !v57 )
  {
LABEL_549:
    v29 = -1073741801;
    goto LABEL_556;
  }
  v855 = v57;
  LODWORD(v854) = 0;
  v939 = 0;
  v29 = RtlULongLongAdd((unsigned __int64)v57, 4LL, &v871);
  if ( v29 >= 0 )
  {
    if ( v59 + 2 > (_DWORD *)((char *)v59 + HIDWORD(v854)) )
    {
LABEL_555:
      v29 = -1073741789;
      goto LABEL_556;
    }
    v60 = v871;
    *v59 = v58;
    *v60 = v939;
    LODWORD(v854) = v854 + 1;
  }
  if ( v29 >= 0 )
  {
    if ( !v855 )
    {
      v70 = 4LL;
      v435 = RtlUIntAdd(4u, v23, &v850);
      v436 = v891;
      v71 = 0LL;
      v29 = v435;
      if ( v435 >= 0 )
        v436 = (int)v850;
      v891 = v436;
      if ( v435 >= 0 )
      {
        v29 = RtlUIntAdd(HIDWORD(v854), v436, (_DWORD *)&v854 + 1);
        if ( v29 >= 0 )
        {
          LODWORD(v854) = v854 + 1;
          goto LABEL_85;
        }
      }
LABEL_84:
      if ( v29 < 0 )
        goto LABEL_484;
LABEL_85:
      if ( (_DWORD)v875 )
      {
        if ( v855 )
        {
          v72 = (int *)v855;
          v856 = (size_t)v855;
          if ( (_DWORD)v854 )
          {
            while ( 1 )
            {
              v73 = RtlUIntAdd(v70, *v72, &v850);
              v29 = v73;
              if ( v73 >= 0 )
                v75 = (unsigned int)v850;
              v904 = v75;
              if ( v73 < 0 )
                break;
              v29 = RtlULongLongAdd(v74, v75, &v856);
              if ( v29 < 0 )
                break;
              v72 = (int *)v856;
              if ( v76 + 1 >= (unsigned int)v854 )
                goto LABEL_93;
            }
          }
          else
          {
LABEL_93:
            v29 = RtlULongLongAdd((unsigned __int64)v72, v70, &v871);
            if ( v29 >= 0 )
            {
              if ( (char *)v77 + v78 + 4 > (char *)v855 + HIDWORD(v854) )
                goto LABEL_564;
              v79 = v889;
              v80 = v871;
              *v77 = v78;
              memcpy_0(v80, v79, v78);
              LODWORD(v854) = v854 + 1;
            }
          }
        }
        else
        {
          v437 = RtlUIntAdd(v70, v875, &v850);
          v438 = v904;
          v29 = v437;
          if ( v437 >= 0 )
            v438 = (int)v850;
          v904 = v438;
          if ( v437 >= 0 )
          {
            v29 = RtlUIntAdd(HIDWORD(v854), v438, (_DWORD *)&v854 + 1);
            if ( v29 >= 0 )
            {
              LODWORD(v854) = v854 + 1;
              goto LABEL_97;
            }
          }
        }
      }
      else
      {
        v29 = -1073741811;
      }
      if ( v29 < 0 )
        goto LABEL_484;
LABEL_97:
      v972 = v954;
      if ( v855 )
      {
        v81 = (int *)v855;
        v856 = (size_t)v855;
        if ( (_DWORD)v854 )
        {
          while ( 1 )
          {
            v82 = RtlUIntAdd(v70, *v81, &v850);
            v29 = v82;
            if ( v82 >= 0 )
              v85 = (unsigned int)v850;
            v903 = v85;
            if ( v82 < 0 )
              break;
            v29 = RtlULongLongAdd(v84, v85, &v856);
            if ( v29 < 0 )
              break;
            v81 = (int *)v856;
            if ( v86 + 1 >= (unsigned int)v854 )
              goto LABEL_104;
          }
        }
        else
        {
LABEL_104:
          v29 = RtlULongLongAdd((unsigned __int64)v81, v70, &v871);
          if ( v29 >= 0 )
          {
            if ( v87 + 3 > (_DWORD *)((char *)v855 + HIDWORD(v854)) )
              goto LABEL_564;
            v88 = v871;
            *v87 = 8;
            *v88 = v972;
            LODWORD(v854) = v854 + 1;
          }
        }
      }
      else
      {
        v439 = RtlUIntAdd(v70, 8, &v850);
        v83 = v903;
        v29 = v439;
        if ( v439 >= 0 )
          v83 = (unsigned int)v850;
        v903 = v83;
        if ( v439 >= 0 )
        {
          v29 = RtlUIntAdd(HIDWORD(v854), v83, (_DWORD *)&v854 + 1);
          if ( v29 >= 0 )
          {
            LODWORD(v854) = v854 + 1;
            goto LABEL_108;
          }
        }
      }
      if ( v29 < 0 )
        goto LABEL_484;
LABEL_108:
      if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v83, &v856) < 0 )
      {
        v29 = -1073741762;
        goto LABEL_484;
      }
      v29 = RtlULongLongAdd(v856, 1LL, &v856);
      if ( v29 >= 0 )
      {
        if ( 2 * (_DWORD)v856 )
        {
          if ( v855 )
          {
            v89 = 0;
            v90 = (int *)v855;
            v856 = (size_t)v855;
            if ( (_DWORD)v854 )
            {
              while ( 1 )
              {
                v91 = RtlUIntAdd(4u, *v90, &v850);
                v29 = v91;
                if ( v91 >= 0 )
                  v94 = (unsigned int)v850;
                v902 = v94;
                if ( v91 < 0 )
                  break;
                v29 = RtlULongLongAdd(v93, v94, &v856);
                if ( v29 < 0 )
                {
                  v70 = 4LL;
                  goto LABEL_121;
                }
                v90 = (int *)v856;
                if ( ++v89 >= (unsigned int)v854 )
                  goto LABEL_118;
              }
              v70 = v92;
            }
            else
            {
LABEL_118:
              v70 = 4LL;
              v29 = RtlULongLongAdd((unsigned __int64)v90, 4LL, &v871);
              if ( v29 >= 0 )
              {
                if ( (char *)v95 + v96 + 4 > (char *)v855 + HIDWORD(v854) )
                {
                  v29 = -1073741789;
                }
                else
                {
                  v97 = v871;
                  *v95 = v96;
                  memcpy_0(v97, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v96);
                  LODWORD(v854) = v854 + 1;
                }
              }
            }
          }
          else
          {
            v440 = RtlUIntAdd(v70, 2 * (int)v856, &v850);
            v441 = v902;
            v29 = v440;
            if ( v440 >= 0 )
              v441 = (int)v850;
            v902 = v441;
            if ( v440 >= 0 )
            {
              v29 = RtlUIntAdd(HIDWORD(v854), v441, (_DWORD *)&v854 + 1);
              if ( v29 >= 0 )
              {
                LODWORD(v854) = v854 + 1;
                v29 = 0;
              }
            }
          }
        }
        else
        {
          v29 = -1073741811;
        }
      }
LABEL_121:
      if ( v29 < 0 )
        goto LABEL_484;
      v941 = v896;
      if ( v855 )
      {
        v98 = (int *)v855;
        v856 = (size_t)v855;
        if ( (_DWORD)v854 )
        {
          while ( 1 )
          {
            v99 = RtlUIntAdd(v70, *v98, &v850);
            v29 = v99;
            if ( v99 >= 0 )
              v101 = (unsigned int)v850;
            v901 = v101;
            if ( v99 < 0 )
              break;
            v29 = RtlULongLongAdd(v100, v101, &v856);
            if ( v29 < 0 )
              break;
            v98 = (int *)v856;
            if ( v102 + 1 >= (unsigned int)v854 )
              goto LABEL_129;
          }
        }
        else
        {
LABEL_129:
          v29 = RtlULongLongAdd((unsigned __int64)v98, v70, &v871);
          if ( v29 >= 0 )
          {
            if ( v103 + 2 > (_DWORD *)((char *)v855 + HIDWORD(v854)) )
              goto LABEL_586;
            v104 = v871;
            *v103 = v70;
            *v104 = v941;
            LODWORD(v854) = v854 + 1;
          }
        }
      }
      else
      {
        v442 = RtlUIntAdd(v70, v70, &v850);
        v443 = v901;
        v29 = v442;
        if ( v442 >= 0 )
          v443 = (int)v850;
        v901 = v443;
        if ( v442 >= 0 )
        {
          v29 = RtlUIntAdd(HIDWORD(v854), v443, (_DWORD *)&v854 + 1);
          if ( v29 >= 0 )
          {
            LODWORD(v854) = v854 + 1;
LABEL_133:
            v905 = v70;
            if ( !v855 )
            {
              v444 = RtlUIntAdd(v70, v70, &v850);
              v445 = v899;
              v29 = v444;
              if ( v444 >= 0 )
                v445 = (int)v850;
              v899 = v445;
              if ( v444 >= 0 )
              {
                v29 = RtlUIntAdd(HIDWORD(v854), v445, (_DWORD *)&v854 + 1);
                if ( v29 >= 0 )
                {
                  LODWORD(v854) = v854 + 1;
LABEL_144:
                  v112 = RtlUIntAdd(v70, v70, &v850);
                  v114 = v878;
                  v29 = v112;
                  if ( v112 >= 0 )
                    v114 = (int)v850;
                  v878 = v114;
                  if ( v112 < 0 )
                    goto LABEL_592;
                  LODWORD(dwBytes) = v114;
                  v115 = RtlUIntAdd(v113, 8, &v850);
                  v117 = v116;
                  v29 = v115;
                  if ( v115 >= 0 )
                    v117 = (int)v850;
                  v878 = v117;
                  if ( v115 < 0 )
                    goto LABEL_592;
                  v29 = RtlUIntAdd(v116, v117, &dwBytes);
                  if ( v29 < 0 )
                    goto LABEL_592;
                  v118 = RtlUIntAdd(v70, v70, &v850);
                  v29 = v118;
                  if ( v118 >= 0 )
                    v119 = (int)v850;
                  v878 = v119;
                  if ( v118 < 0 )
                    goto LABEL_592;
                  v29 = RtlUIntAdd(dwBytes, v119, &dwBytes);
                  if ( v29 < 0 )
                    goto LABEL_592;
                  v120 = RtlUIntAdd(v70, v70, &v850);
                  v29 = v120;
                  if ( v120 >= 0 )
                    v121 = (int)v850;
                  v878 = v121;
                  if ( v120 < 0 )
                    goto LABEL_592;
                  v29 = RtlUIntAdd(dwBytes, v121, &dwBytes);
                  if ( v29 < 0 )
                    goto LABEL_592;
                  v122 = RtlUIntAdd(v70, v70, &v850);
                  v29 = v122;
                  if ( v122 >= 0 )
                    v123 = (int)v850;
                  v878 = v123;
                  if ( v122 < 0 )
                    goto LABEL_592;
                  v29 = RtlUIntAdd(dwBytes, v123, &dwBytes);
                  if ( v29 < 0 )
                    goto LABEL_592;
                  v124 = RtlUIntAdd(v70, v70, &v850);
                  v29 = v124;
                  if ( v124 >= 0 )
                    v125 = (int)v850;
                  v878 = v125;
                  if ( v124 < 0 )
                  {
LABEL_592:
                    v126 = v905;
                  }
                  else
                  {
                    v29 = RtlUIntAdd(dwBytes, v125, &dwBytes);
                    v126 = v905;
                    if ( v29 >= 0 )
                      v126 = dwBytes;
                  }
                  LODWORD(v869) = v126;
                  if ( v29 < 0 )
                    goto LABEL_484;
                  v856 = 0LL;
                  pcchLength = 0LL;
                  v127 = 0LL;
                  v883 = 0;
                  v128 = 0;
                  v924 = 0LL;
                  v900 = 0LL;
                  LODWORD(v850) = 0;
                  v889 = 0LL;
                  v873 = 0;
                  v852 = 0LL;
                  v960 = __rdtsc();
                  v877 = 8;
                  v131 = RtlUIntAdd(8u, SHIDWORD(v854), &v877);
                  if ( v131 >= 0 )
                  {
                    v132 = (v877 + 7) & 0xFFFFFFF8;
                    if ( v132 < v877 )
                    {
                      v131 = -1073741675;
                    }
                    else
                    {
                      v877 = (v877 + 7) & 0xFFFFFFF8;
                      v133 = v132;
                      v134 = GetProcessHeap();
                      v135 = (char *)HeapAlloc(v134, 8u, v133);
                      v130 = 0LL;
                      v136 = v135;
                      if ( v135 )
                      {
                        m = (SIZE_T)v135;
                        *(_DWORD *)v135 = v854;
                        v131 = RtlULongLongAdd((unsigned __int64)v135, 4LL, &m);
                        if ( v131 >= 0 )
                        {
                          v137 = m;
                          *(_DWORD *)m = HIDWORD(v854);
                          v131 = RtlULongLongAdd(v137, v129, &m);
                          if ( v131 >= 0 )
                          {
                            *(_QWORD *)&v136[v877 - 8] = v960;
                            memcpy_0((void *)m, v855, HIDWORD(v854));
                            v128 = v877;
                            v130 = 0LL;
                            v856 = (size_t)v136;
                            v136 = 0LL;
                          }
                        }
                        if ( v136 )
                        {
                          v446 = GetProcessHeap();
                          HeapFree(v446, 0, v136);
                          v130 = 0LL;
                        }
                        v127 = v856;
                      }
                      else
                      {
                        v131 = -1073741801;
                        v127 = 0LL;
                      }
                    }
                  }
                  v29 = v131 | 0x10000000;
                  if ( v29 < 0 )
                  {
LABEL_379:
                    v338 = (void *)v856;
                    if ( v856 )
                    {
                      v339 = GetProcessHeap();
                      HeapFree(v339, 0, v338);
                    }
                    v340 = v924;
                    if ( v924 )
                    {
                      v341 = (void *)*((_QWORD *)v924 + 1);
                      if ( v341 )
                      {
                        v342 = GetProcessHeap();
                        HeapFree(v342, 0, v341);
                        v340[1] = 0LL;
                      }
                      v343 = (void *)v340[3];
                      if ( v343 )
                      {
                        v344 = GetProcessHeap();
                        HeapFree(v344, 0, v343);
                        v340[3] = 0LL;
                      }
                      v345 = (void *)v340[5];
                      if ( v345 )
                      {
                        v346 = GetProcessHeap();
                        HeapFree(v346, 0, v345);
                        v340[5] = 0LL;
                      }
                      v347 = GetProcessHeap();
                      HeapFree(v347, 0, v340);
                      v340 = 0LL;
                      v924 = 0LL;
                    }
                    v348 = v900;
                    if ( v900 )
                    {
                      v349 = GetProcessHeap();
                      HeapFree(v349, 0, v348);
                    }
                    v350 = v889;
                    if ( v889 )
                    {
                      v351 = GetProcessHeap();
                      HeapFree(v351, 0, v350);
                    }
                    if ( v71 )
                    {
                      v352 = (void *)v71[1];
                      if ( v352 )
                      {
                        v353 = GetProcessHeap();
                        HeapFree(v353, 0, v352);
                        v71[1] = v340;
                      }
                      v354 = (void *)v71[3];
                      if ( v354 )
                      {
                        v355 = GetProcessHeap();
                        HeapFree(v355, 0, v354);
                        v71[3] = v340;
                      }
                      v356 = (void *)v71[5];
                      if ( v356 )
                      {
                        v357 = GetProcessHeap();
                        HeapFree(v357, 0, v356);
                        v71[5] = v340;
                      }
                      v358 = GetProcessHeap();
                      HeapFree(v358, 0, v71);
                    }
                    v359 = (void *)pcchLength;
                    if ( pcchLength )
                    {
                      v360 = GetProcessHeap();
                      HeapFree(v360, 0, v359);
                    }
                    if ( v29 < 0 )
                      goto LABEL_484;
                    if ( !(_DWORD)v884 )
                      goto LABEL_687;
                    if ( v885 )
                    {
                      v886 = (SIZE_T)v885;
                      v29 = RtlULongLongAdd((unsigned __int64)v885, 4LL, &v886);
                      if ( v29 < 0 )
                      {
                        v362 = v945;
                        v363 = v984;
                      }
                      else
                      {
                        v363 = (int *)v886;
                        v945 = v362;
                        if ( !v362 )
                          v363 = 0LL;
                        v984 = v363;
                      }
                      if ( v29 < 0 )
                        goto LABEL_484;
                      if ( v362 != v361 )
                        goto LABEL_564;
                      v887 = *v363;
                    }
                    else
                    {
                      v29 = -1073741811;
                    }
                    if ( v29 < 0 )
                      goto LABEL_484;
                    v29 = v887;
                    if ( v887 == -805306333 )
                      v29 = -2147024774;
                    v887 = v29;
                    if ( v29 != -2147024774 && v29 < 0 )
                      goto LABEL_484;
                    if ( (_DWORD)v884 != 6 )
                    {
LABEL_687:
                      v29 = -1073425151;
                      goto LABEL_484;
                    }
                    if ( v885 )
                    {
                      v364 = (unsigned __int64)v885;
                      m = (SIZE_T)v885;
                      do
                      {
                        v29 = RtlULongLongAdd(v364, 4LL, &m);
                        if ( v29 < 0 )
                          goto LABEL_691;
                        v29 = RtlULongLongAdd(m, v365, &m);
                        if ( v29 < 0 )
                          goto LABEL_691;
                        v364 = m;
                      }
                      while ( v366 == -1 );
                      v29 = RtlULongLongAdd(m, 4LL, &m);
                      if ( v29 < 0 )
                      {
LABEL_691:
                        v367 = v946;
                        v368 = v985;
                        goto LABEL_428;
                      }
                      v368 = (_QWORD *)m;
                      v946 = v367;
                      if ( !v367 )
                        v368 = 0LL;
                      v985 = v368;
LABEL_428:
                      if ( v29 < 0 )
                        goto LABEL_484;
                      if ( v367 != 8 )
                        goto LABEL_564;
                      v990 = *v368;
                    }
                    else
                    {
                      v29 = -1073741811;
                    }
                    if ( v29 < 0 )
                      goto LABEL_484;
                    if ( v885 )
                    {
                      v369 = (unsigned __int64)v885;
                      m = (SIZE_T)v885;
                      do
                      {
                        v29 = RtlULongLongAdd(v369, 4LL, &m);
                        if ( v29 < 0 )
                          goto LABEL_693;
                        v29 = RtlULongLongAdd(m, v370, &m);
                        if ( v29 < 0 )
                          goto LABEL_693;
                        v369 = m;
                      }
                      while ( (unsigned int)(v371 + 1) < 2 );
                      v29 = RtlULongLongAdd(m, 4LL, &m);
                      if ( v29 < 0 )
                      {
LABEL_693:
                        v372 = v947;
                        v373 = v986;
                        goto LABEL_441;
                      }
                      v373 = (_DWORD *)m;
                      v947 = v372;
                      if ( !v372 )
                        v373 = 0LL;
                      v986 = v373;
LABEL_441:
                      if ( v29 < 0 )
                        goto LABEL_484;
                      if ( v372 != 4 )
                        goto LABEL_564;
                      v937 = *v373;
                    }
                    else
                    {
                      v29 = -1073741811;
                    }
                    if ( v29 < 0 )
                      goto LABEL_484;
                    if ( !v885 )
                    {
                      v29 = -1073741811;
                      goto LABEL_484;
                    }
                    v374 = (unsigned __int64)v885;
                    m = (SIZE_T)v885;
                    do
                    {
                      v29 = RtlULongLongAdd(v374, 4LL, &m);
                      if ( v29 < 0 )
                        goto LABEL_695;
                      v29 = RtlULongLongAdd(m, v375, &m);
                      if ( v29 < 0 )
                        goto LABEL_695;
                      v374 = m;
                    }
                    while ( (unsigned int)(v376 + 1) < 3 );
                    v29 = RtlULongLongAdd(m, 4LL, &m);
                    if ( v29 < 0 )
                    {
LABEL_695:
                      v378 = v987;
                      goto LABEL_454;
                    }
                    v378 = (const void *)m;
                    v948 = v377;
                    if ( !v377 )
                      v378 = 0LL;
                    v987 = v378;
LABEL_454:
                    if ( v29 < 0 )
                      goto LABEL_484;
                    v379 = (unsigned __int64)v885;
                    m = (SIZE_T)v885;
                    do
                    {
                      v29 = RtlULongLongAdd(v379, 4LL, &m);
                      if ( v29 < 0 )
                        goto LABEL_696;
                      v29 = RtlULongLongAdd(m, v380, &m);
                      if ( v29 < 0 )
                        goto LABEL_696;
                      v379 = m;
                    }
                    while ( (unsigned int)(v381 + 1) < 4 );
                    v29 = RtlULongLongAdd(m, 4LL, &m);
                    if ( v29 < 0 )
                    {
LABEL_696:
                      v382 = v949;
                      v383 = v988;
                      goto LABEL_463;
                    }
                    v383 = (_DWORD *)m;
                    v949 = v382;
                    if ( !v382 )
                      v383 = 0LL;
                    v988 = v383;
LABEL_463:
                    if ( v29 >= 0 )
                    {
                      if ( v382 != 4 )
                        goto LABEL_564;
                      v950 = *v383;
                    }
                    if ( v29 < 0 )
                      goto LABEL_484;
                    v384 = (unsigned int *)v885;
                    m = (SIZE_T)v885;
                    do
                    {
                      v385 = *v384;
                      v29 = RtlULongLongAdd((unsigned __int64)v384, 4LL, &m);
                      if ( v29 < 0 )
                        goto LABEL_698;
                      v29 = RtlULongLongAdd(m, v385, &m);
                      if ( v29 < 0 )
                        goto LABEL_698;
                      v384 = (unsigned int *)m;
                    }
                    while ( (unsigned int)(v388 + 1) < 5 );
                    v29 = RtlULongLongAdd(m, 4LL, &m);
                    if ( v29 < 0 )
                    {
LABEL_698:
                      v389 = v925;
                      v390 = v989;
                      goto LABEL_475;
                    }
                    v390 = (_DWORD *)m;
                    v925 = v389;
                    if ( !v389 )
                      v390 = 0LL;
                    v989 = v390;
LABEL_475:
                    if ( v29 < 0 )
                    {
                      v391 = v911;
LABEL_478:
                      if ( v29 >= 0 )
                      {
                        if ( v954 == v990 )
                        {
                          v916 = v937;
                          v915 = v386;
                          v896 = v391;
                          if ( v386 > 4 || v387 > 4 )
                          {
                            v29 = -2147024774;
                          }
                          else
                          {
                            memcpy_0(v17, v378, v387);
                            if ( v887 )
                              v29 = v887;
                          }
                          goto LABEL_484;
                        }
                        goto LABEL_687;
                      }
LABEL_484:
                      v19 = v851;
                      goto LABEL_485;
                    }
                    if ( v389 == 4 )
                    {
                      v391 = *v390;
                      v911 = *v390;
                      goto LABEL_478;
                    }
LABEL_564:
                    v29 = -1073741789;
                    goto LABEL_484;
                  }
                  v976 = v130;
                  v138 = v130;
                  v977 = (__int64)v130;
                  v978 = v130;
                  v979 = (__int64)v130;
                  lpMem = v130;
                  v975 = (SIZE_T)v130;
                  m = (SIZE_T)v130;
                  if ( v127 )
                  {
                    v139 = v128;
                    if ( v128
                      && (v881 = v128 + 8LL,
                          v140 = DirectUI::HAlloc((DirectUI *)v881, v129),
                          v141 = 0,
                          (v890 = v140) != 0LL) )
                    {
                      v142 = 0;
                      for ( i = 0LL; i < v128; ++i )
                        v142 ^= *(_BYTE *)(i + v127);
                      v144 = (unsigned __int8 *)v127;
                      v863 = 0;
                      v145 = -1;
                      LODWORD(v853) = 0;
                      v859 = -1;
                      LODWORD(dwBytes) = 0;
                      v146 = v140;
                      v147 = 0;
                      v148 = v139 & 7;
                      if ( (v139 & 7) != 0 )
                      {
                        LODWORD(v853) = 0;
                        LODWORD(dwBytes) = 0;
                        v447 = 0;
                        v448 = 56;
                        do
                        {
                          v449 = *v144;
                          if ( v141 >= 4 )
                          {
                            v450 = dwBytes;
                            v447 |= v449 << v448;
                          }
                          else
                          {
                            v450 = (v449 << (v448 - 32)) | dwBytes;
                            LODWORD(dwBytes) = v450;
                          }
                          ++v141;
                          v448 -= 8;
                          ++v144;
                        }
                        while ( v141 < v148 );
                        LODWORD(v853) = v447;
                        v451 = v447 ^ 0x42F6B18D;
                        v859 = v451;
                        v147 = v450 ^ 0xB17A307A;
                        v452 = 0;
                        v863 = v450 ^ 0xB17A307A;
                        if ( (v139 & 7) != 0 )
                        {
                          do
                          {
                            if ( v452 >= 4 )
                            {
                              v451 = __ROL4__(v451, 8);
                              *v146 = v451;
                            }
                            else
                            {
                              v147 = __ROL4__(v147, 8);
                              *v146 = v147;
                            }
                            ++v452;
                            ++v146;
                          }
                          while ( v452 < v148 );
                          v147 = v863;
                          v451 = v859;
                        }
                        v453 = v148 - 4;
                        if ( v148 - 4 <= 0 )
                        {
                          v859 = 0;
                          v145 = 0;
                          if ( v453 < 0 )
                          {
                            v147 = v147 >> (-8 * v453) << (-8 * v453);
                            v863 = v147;
                          }
                        }
                        else
                        {
                          v145 = v451 >> (8 * (4 - v453)) << (8 * (4 - v453));
                          v859 = v145;
                        }
                      }
                      if ( v139 >> 3 )
                      {
                        v149 = v853;
                        v150 = v146 + 7;
                        v151 = dwBytes;
                        v152 = v144 + 2;
                        v153 = v139 >> 3;
                        do
                        {
                          v154 = *(v152 - 1) | (*(v152 - 2) << 8);
                          v155 = v152[2] << 8;
                          v156 = *v152;
                          v152 += 8;
                          v157 = *(v152 - 7) | ((v156 | (v154 << 8)) << 8);
                          v158 = *(v152 - 3) | ((*(v152 - 4) | ((*(v152 - 5) | v155) << 8)) << 8);
                          v159 = v158 ^ v145;
                          v160 = v147 ^ v157 ^ (v159 - 19032) ^ 0xC81ECB17;
                          v161 = (__ROR4__(v160, 7) + 45493 * __ROR4__(v147 ^ v157 ^ (v159 - 19032), 15)) ^ v159;
                          v162 = (51991 * __ROR4__(v161 - 1313519016, 9) - __ROR4__(v161, 10)) ^ v160;
                          v163 = (__ROL4__(v162, 5) + 51230 * __ROL4__(v162 ^ 0xCB17, 4)) ^ v161;
                          v164 = (-937506025 - (v163 ^ 0xB1B54A58)) ^ v162;
                          v165 = (45493 * (v164 - 19032) - (v164 >> 6)) ^ v163;
                          v166 = (19032 * (__ROR4__(v165, 15) ^ 0xCB17)) ^ v164;
                          v167 = (51991 * (__ROR4__(~v166, 3) + 51230)) ^ v165;
                          v168 = (v167 + 937486993) ^ v166;
                          v169 = (45493 * (v168 ^ 0xC81E)) ^ __ROR4__(v168, 10) ^ v167;
                          v170 = __ROR4__(v169, 3) ^ (51991 * __ROL4__(v169 ^ 0x4A58, 6)) ^ v168;
                          v171 = (19032 * (__ROR4__(v170, 15) - 51230)) ^ v169;
                          v172 = (v171 >> 15) ^ (19032 * __ROL4__(v171 - 51991, 3)) ^ (v171 >> 1) ^ (19032 * (v171 ^ 0xC81E)) ^ v170;
                          v173 = (45493 * (v172 - 51991) - (v172 >> 13)) ^ v171;
                          v174 = __ROR4__(v173, 11) ^ (51991 * __ROR4__(-1313519016 - v173, 9)) ^ v172;
                          v175 = (v174 + 1313467786) ^ v173;
                          v176 = (19032 * (v175 ^ 0xB1B5) - __ROR4__(v175, 7)) ^ v174;
                          v177 = (45493 * __ROL4__(v176 ^ 0xC81E, 4) - __ROR4__(v176, 16)) ^ v175;
                          v178 = (__ROR4__(v177, 4) + 51991 * __ROR4__(-1313519016 - v177, 10)) ^ v176;
                          v179 = __ROR4__(v178, 9) ^ (51230 * __ROR4__(v178 + 1313519016, 4)) ^ v177;
                          v180 = (19032 * __ROL4__(v179 ^ 0xC81ECB17, 8) - __ROL4__(v179, 2)) ^ v178;
                          v181 = (45493 * __ROR4__(-937506025 - v180, 11) - __ROR4__(v180, 12)) ^ v179;
                          v182 = (v181 >> 8) ^ (51991 * (v181 ^ 0xB1B5)) ^ v180;
                          v863 = v151 ^ v182;
                          v151 = v157;
                          v859 = v149 ^ v182 ^ v181 ^ 0x79AB814F;
                          v149 = v158;
                          *(v150 - 4) = v863;
                          v863 = __ROR4__(v863, 8);
                          *v150 = v859;
                          v150 += 8;
                          v859 = __ROR4__(v859, 8);
                          *(v150 - 13) = v863;
                          v863 = __ROR4__(v863, 8);
                          *(v150 - 9) = v859;
                          v859 = __ROR4__(v859, 8);
                          *(v150 - 14) = v863;
                          v863 = __ROR4__(v863, 8);
                          *(v150 - 10) = v859;
                          v859 = __ROR4__(v859, 8);
                          *(v150 - 15) = v863;
                          *(v150 - 11) = v859;
                          v147 = __ROR4__(v863, 8);
                          v145 = __ROR4__(v859, 8);
                          v863 = v147;
                          v859 = v145;
                          --v153;
                        }
                        while ( v153 );
                        v18 = (void *)v886;
                        LODWORD(cx) = v906;
                        v17 = (int *)v888;
                        v138 = (_QWORD *)m;
                      }
                      v183 = v890;
                      *(_QWORD *)((char *)v890 + v139) = v142;
                      v184 = v881;
                      v975 = v881;
                      lpMem = v183;
                      v976 = &qword_1805EC5E8;
                      v977 = 8LL;
                      v979 = 160LL;
                      v978 = (__int64 *)xmmword_1805EC5F0;
                      v185 = GetProcessHeap();
                      v186 = HeapAlloc(v185, 8u, 0x30uLL);
                      v187 = v186;
                      if ( v186 )
                      {
                        *v186 = v184;
                        v188 = GetProcessHeap();
                        v189 = HeapAlloc(v188, 8u, v184);
                        if ( !v189 )
                          goto LABEL_612;
                        *((_QWORD *)v187 + 1) = v189;
                        memcpy_0(v189, v183, v184);
                        v187[4] = 160;
                        v190 = GetProcessHeap();
                        v191 = HeapAlloc(v190, 8u, 0xA0uLL);
                        if ( !v191 )
                          goto LABEL_612;
                        *((_QWORD *)v187 + 3) = v191;
                        *v191 = xmmword_1805EC5F0[0];
                        v191[1] = xmmword_1805EC5F0[1];
                        v191[2] = xmmword_1805EC5F0[2];
                        v191[3] = xmmword_1805EC5F0[3];
                        v191[4] = xmmword_1805EC5F0[4];
                        v191[5] = xmmword_1805EC5F0[5];
                        v191[6] = xmmword_1805EC5F0[6];
                        v191[7] = xmmword_1805EC5F0[7];
                        v191[8] = xmmword_1805EC5F0[8];
                        v191[9] = xmmword_1805EC5F0[9];
                        v187[8] = 8;
                        v192 = GetProcessHeap();
                        v193 = HeapAlloc(v192, 8u, 8uLL);
                        if ( v193 )
                        {
                          *((_QWORD *)v187 + 5) = v193;
                          v138 = v187;
                          *v193 = qword_1805EC5E8;
                          v194 = 0;
                          v187 = 0LL;
                        }
                        else
                        {
LABEL_612:
                          v194 = -1073741801;
                        }
                        if ( v187 )
                        {
                          v454 = (void *)*((_QWORD *)v187 + 1);
                          if ( v454 )
                          {
                            v455 = GetProcessHeap();
                            HeapFree(v455, 0, v454);
                            *((_QWORD *)v187 + 1) = 0LL;
                          }
                          v456 = (void *)*((_QWORD *)v187 + 3);
                          if ( v456 )
                          {
                            v457 = GetProcessHeap();
                            HeapFree(v457, 0, v456);
                            *((_QWORD *)v187 + 3) = 0LL;
                          }
                          v458 = (void *)*((_QWORD *)v187 + 5);
                          if ( v458 )
                          {
                            v459 = GetProcessHeap();
                            HeapFree(v459, 0, v458);
                            *((_QWORD *)v187 + 5) = 0LL;
                          }
                          v460 = GetProcessHeap();
                          HeapFree(v460, 0, v187);
                        }
                      }
                      else
                      {
                        v194 = -1073741801;
                      }
                      if ( v194 >= 0 )
                      {
                        v924 = v138;
                        v138 = 0LL;
                      }
                    }
                    else
                    {
                      v194 = -1073741823;
                    }
                    v195 = lpMem;
                    if ( lpMem )
                    {
                      v196 = GetProcessHeap();
                      HeapFree(v196, 0, v195);
                      lpMem = 0LL;
                    }
                    if ( v138 )
                    {
                      v461 = (void *)v138[1];
                      if ( v461 )
                      {
                        v462 = GetProcessHeap();
                        HeapFree(v462, 0, v461);
                        v138[1] = 0LL;
                      }
                      v463 = (void *)v138[3];
                      if ( v463 )
                      {
                        v464 = GetProcessHeap();
                        HeapFree(v464, 0, v463);
                        v138[3] = 0LL;
                      }
                      v465 = (void *)v138[5];
                      if ( v465 )
                      {
                        v466 = GetProcessHeap();
                        HeapFree(v466, 0, v465);
                        v138[5] = 0LL;
                      }
                      v467 = GetProcessHeap();
                      HeapFree(v467, 0, v138);
                    }
                  }
                  else
                  {
                    v194 = -1073741811;
                  }
                  v29 = v194 | 0x10000000;
                  if ( v29 < 0 )
                    goto LABEL_378;
                  v197 = (const void **)v924;
                  LODWORD(dwBytes) = 4;
                  v198 = 0LL;
                  v200 = RtlUIntAdd(4u, *(_DWORD *)v924, &dwBytes);
                  if ( v200 < 0
                    || (v200 = RtlUIntAdd(dwBytes, v199, &dwBytes), v200 < 0)
                    || (v200 = RtlUIntAdd(dwBytes, *((_DWORD *)v197 + 4), &dwBytes), v200 < 0)
                    || (v200 = RtlUIntAdd(dwBytes, v201, &dwBytes), v200 < 0) )
                  {
                    v202 = v898;
                  }
                  else
                  {
                    v200 = RtlUIntAdd(dwBytes, *((_DWORD *)v197 + 8), &dwBytes);
                    v202 = v898;
                    if ( v200 >= 0 )
                      v202 = dwBytes;
                    v898 = v202;
                  }
                  if ( v200 >= 0 )
                  {
                    v203 = v202;
                    v204 = GetProcessHeap();
                    v205 = HeapAlloc(v204, 8u, v203);
                    v206 = v205;
                    if ( v205 )
                    {
                      m = (SIZE_T)v205;
                      *v205 = *(_DWORD *)v197;
                      v200 = RtlULongLongAdd((unsigned __int64)v205, 4LL, &m);
                      if ( v200 >= 0 )
                      {
                        memcpy_0((void *)m, v197[1], *(unsigned int *)v197);
                        v200 = RtlULongLongAdd(m, *(unsigned int *)v197, &m);
                        if ( v200 >= 0 )
                        {
                          v207 = m;
                          *(_DWORD *)m = *((_DWORD *)v197 + 4);
                          v200 = RtlULongLongAdd(v207, 4LL, &m);
                          if ( v200 >= 0 )
                          {
                            memcpy_0((void *)m, v197[3], *((unsigned int *)v197 + 4));
                            v200 = RtlULongLongAdd(m, *((unsigned int *)v197 + 4), &m);
                            if ( v200 >= 0 )
                            {
                              v208 = m;
                              *(_DWORD *)m = *((_DWORD *)v197 + 8);
                              v200 = RtlULongLongAdd(v208, 4LL, &m);
                              if ( v200 >= 0 )
                              {
                                memcpy_0((void *)m, v197[5], *((unsigned int *)v197 + 8));
                                v200 = RtlULongLongAdd(m, *((unsigned int *)v197 + 8), &m);
                                if ( v200 >= 0 )
                                {
                                  v900 = v206;
                                  v206 = 0LL;
                                  LODWORD(v850) = v898;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v206 )
                      {
                        v468 = GetProcessHeap();
                        HeapFree(v468, 0, v206);
                      }
                    }
                    else
                    {
                      v200 = -1073741801;
                    }
                  }
                  v29 = v200 | 0x10000000;
                  if ( v29 < 0 )
                    goto LABEL_378;
                  v980 = 0LL;
                  v942 = 0;
                  v209 = 0;
                  v981 = 0LL;
                  v943 = 0;
                  v897 = 8;
                  v210 = RtlUIntAdd(8u, (int)v869, &v897);
                  v29 = v212 | v210;
                  if ( (v212 | v210) >= 0 )
                  {
                    v213 = (v897 + 7) & 0xFFFFFFF8;
                    if ( v213 < v897 )
                    {
                      v29 = -1073741675;
                    }
                    else
                    {
                      v910 = (v897 + 7) & 0xFFFFFFF8;
                      v214 = RtlUIntAdd(v213, v211, &v910);
                      v215 = v920;
                      v29 = v214;
                      if ( v214 >= 0 )
                        v215 = v910;
                      v920 = v215;
                    }
                    if ( v29 < 0 )
                      goto LABEL_378;
                    if ( !v855 || (unsigned int)v854 <= 1 )
                      goto LABEL_631;
                    v216 = (unsigned int *)v855;
                    m = (SIZE_T)v855;
                    while ( 1 )
                    {
                      v217 = *v216;
                      v29 = RtlULongLongAdd((unsigned __int64)v216, 4LL, &m);
                      if ( v29 < 0 )
                        break;
                      v29 = RtlULongLongAdd(m, v217, &m);
                      if ( v29 < 0 )
                        break;
                      v216 = (unsigned int *)m;
                      if ( v218 != -1 )
                      {
                        v29 = RtlULongLongAdd(m, 4LL, &m);
                        if ( v29 >= 0 )
                        {
                          v220 = m;
                          v942 = v219;
                          if ( !v219 )
                            v220 = 0LL;
                          v980 = v220;
                        }
                        break;
                      }
                    }
                    if ( v29 < 0 )
                      goto LABEL_378;
                    if ( (unsigned int)v854 > 2 )
                    {
                      v221 = (unsigned int *)v855;
                      m = (SIZE_T)v855;
                      while ( 1 )
                      {
                        v222 = *v221;
                        v29 = RtlULongLongAdd((unsigned __int64)v221, 4LL, &m);
                        if ( v29 < 0 )
                          break;
                        v29 = RtlULongLongAdd(m, v222, &m);
                        if ( v29 < 0 )
                          break;
                        v221 = (unsigned int *)m;
                        if ( (unsigned int)(v224 + 1) >= 2 )
                        {
                          v29 = RtlULongLongAdd(m, 4LL, &m);
                          if ( v29 >= 0 )
                          {
                            v226 = m;
                            v209 = v225;
                            v943 = v225;
                            if ( !v225 )
                              v226 = 0LL;
                            v981 = v226;
                          }
                          break;
                        }
                      }
                      if ( v29 < 0 )
                        goto LABEL_378;
                      LODWORD(dwBytes) = 4;
                      v29 = RtlUIntAdd(4u, v223, &dwBytes);
                      if ( v29 < 0
                        || (v29 = RtlUIntAdd(dwBytes, v227, &dwBytes), v29 < 0)
                        || (v29 = RtlUIntAdd(dwBytes, v228, &dwBytes), v29 < 0)
                        || (v29 = RtlUIntAdd(dwBytes, 4, &dwBytes), v29 < 0) )
                      {
                        v229 = v909;
                      }
                      else
                      {
                        v29 = RtlUIntAdd(dwBytes, v209, &dwBytes);
                        v229 = v909;
                        if ( v29 >= 0 )
                          v229 = dwBytes;
                        v909 = v229;
                      }
                      if ( v29 < 0 )
                        goto LABEL_378;
                      if ( v229 > 0x400000 )
                      {
                        v29 = -2147418113;
                        goto LABEL_378;
                      }
                      v873 = v229;
                    }
                    else
                    {
LABEL_631:
                      v29 = -1073741811;
                    }
                  }
                  if ( v29 < 0 )
                    goto LABEL_378;
                  v230 = v873;
                  v231 = 0;
                  v232 = GetProcessHeap();
                  v233 = (unsigned int *)HeapAlloc(v232, 8u, v230);
                  if ( v233 )
                  {
                    v234 = v233;
                    v889 = v233;
                  }
                  else
                  {
                    v234 = (unsigned int *)v889;
                    v231 = -1073741801;
                  }
                  v29 = v231 | 0x10000000;
                  if ( v29 < 0 )
                    goto LABEL_378;
                  if ( !v900 || !v234 )
                  {
                    v29 = -2147024809;
                    goto LABEL_378;
                  }
                  v996[0] = v900;
                  v997 = (int)v850;
                  v998 = v873;
                  v996[1] = v234;
                  v999 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v236 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v996);
                    v237 = v873;
                    v29 = v236 | 0x10000000;
                    if ( v236 >= 0 )
                      v237 = v998;
                    v873 = v237;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v29 = LastError;
                    if ( LastError > 0 )
                      v29 = (unsigned __int16)LastError | 0x80070000;
                    if ( v29 >= 0 )
                      v29 = -2147467259;
                    v237 = v873;
                  }
                  if ( v29 == -805306333 )
                  {
                    v29 = -2147024774;
                    goto LABEL_378;
                  }
                  if ( v29 < 0 )
                    goto LABEL_378;
                  if ( (unsigned int)v237 < 4 )
                    goto LABEL_642;
                  v238 = *v234;
                  v239 = -1LL;
                  LODWORD(v850) = *v234;
                  if ( v234 + 1 >= v234 )
                    v239 = (unsigned __int64)(v234 + 1);
                  v240 = v234 + 1 < v234 ? 0xC0000095 : 0;
                  if ( v234 + 1 >= v234 )
                  {
                    if ( (int)v237 - 4 < v238 )
                      goto LABEL_642;
                    v241 = -1LL;
                    v875 = v238;
                    v242 = -1LL;
                    v243 = v239 + v238;
                    if ( v243 >= v239 )
                      v242 = v239 + v238;
                    v240 = v243 < v239 ? 0xC0000095 : 0;
                    if ( v243 >= v239 )
                    {
                      v244 = -1;
                      if ( v238 < 0xFFFFFFFC )
                        v244 = v238 + 4;
                      v240 = v238 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                      if ( v238 + 4 >= 4 )
                      {
                        if ( (unsigned int)v237 - v244 < 4 )
                          goto LABEL_642;
                        v245 = *(_DWORD *)v242;
                        LODWORD(v869) = *(_DWORD *)v242;
                        v246 = -1LL;
                        if ( v242 + 4 >= v242 )
                          v246 = v242 + 4;
                        v240 = v242 + 4 < v242 ? 0xC0000095 : 0;
                        v881 = v246;
                        if ( v242 + 4 >= v242 )
                        {
                          v247 = v244 + 4;
                          v248 = -1;
                          if ( v244 + 4 >= v244 )
                            v248 = v244 + 4;
                          v240 = v247 < v244 ? 0xC0000095 : 0;
                          if ( v247 >= v244 )
                          {
                            if ( (unsigned int)v237 - v248 < v245 )
                              goto LABEL_642;
                            v249 = -1LL;
                            m = v245;
                            v250 = v246 + v245;
                            if ( v250 >= v246 )
                              v249 = v246 + v245;
                            v240 = v250 < v246 ? 0xC0000095 : 0;
                            if ( v250 >= v246 )
                            {
                              v251 = v245 + v248;
                              v252 = -1;
                              if ( v245 + v248 >= v248 )
                                v252 = v245 + v248;
                              v240 = v251 < v248 ? 0xC0000095 : 0;
                              if ( v251 >= v248 )
                              {
                                if ( (unsigned int)v237 - v252 < 4 )
                                  goto LABEL_642;
                                v253 = *(_DWORD *)v249;
                                LODWORD(v853) = *(_DWORD *)v249;
                                if ( v249 + 4 >= v249 )
                                  v241 = v249 + 4;
                                v890 = (void *)v241;
                                v240 = v249 + 4 < v249 ? 0xC0000095 : 0;
                                if ( v249 + 4 >= v249 )
                                {
                                  v254 = v252 + 4;
                                  v255 = -1;
                                  if ( v252 + 4 >= v252 )
                                    v255 = v252 + 4;
                                  v240 = v254 < v252 ? 0xC0000095 : 0;
                                  if ( v254 >= v252 )
                                  {
                                    if ( (unsigned int)v237 - v255 < v253 )
                                      goto LABEL_642;
                                    v256 = v253 + v255;
                                    v257 = -1;
                                    if ( v253 + v255 >= v255 )
                                      v257 = v253 + v255;
                                    v240 = v256 < v255 ? 0xC0000095 : 0;
                                    if ( v256 >= v255 )
                                    {
                                      if ( (_DWORD)v237 == v257 && v238 + v253 + v245 + 12LL == (unsigned int)v237 )
                                      {
                                        v258 = GetProcessHeap();
                                        v259 = HeapAlloc(v258, 8u, 0x30uLL);
                                        v260 = v259;
                                        if ( !v259 )
                                        {
                                          v240 = -1073741801;
LABEL_320:
                                          if ( v240 >= 0 )
                                          {
                                            v852 = v198;
                                            v198 = 0LL;
                                          }
                                          if ( v198 )
                                          {
                                            v477 = (void *)*((_QWORD *)v198 + 1);
                                            if ( v477 )
                                            {
                                              v478 = GetProcessHeap();
                                              HeapFree(v478, 0, v477);
                                              *((_QWORD *)v198 + 1) = 0LL;
                                            }
                                            v479 = (void *)*((_QWORD *)v198 + 3);
                                            if ( v479 )
                                            {
                                              v480 = GetProcessHeap();
                                              HeapFree(v480, 0, v479);
                                              *((_QWORD *)v198 + 3) = 0LL;
                                            }
                                            v481 = (void *)*((_QWORD *)v198 + 5);
                                            if ( v481 )
                                            {
                                              v482 = GetProcessHeap();
                                              HeapFree(v482, 0, v481);
                                              *((_QWORD *)v198 + 5) = 0LL;
                                            }
                                            v483 = GetProcessHeap();
                                            HeapFree(v483, 0, v198);
                                          }
                                          goto LABEL_323;
                                        }
                                        v240 = 0;
                                        if ( v239 )
                                        {
                                          *(_DWORD *)v259 = (_DWORD)v850;
                                          v261 = GetProcessHeap();
                                          v262 = HeapAlloc(v261, 8u, v875);
                                          if ( !v262 )
                                            goto LABEL_644;
                                          v260[1] = v262;
                                          memcpy_0(v262, (const void *)v239, v875);
                                        }
                                        else
                                        {
                                          *(_DWORD *)v259 = 0;
                                          v259[1] = 0LL;
                                        }
                                        v263 = (const void *)v881;
                                        if ( v881 )
                                        {
                                          *((_DWORD *)v260 + 4) = (_DWORD)v869;
                                          v264 = GetProcessHeap();
                                          v265 = HeapAlloc(v264, 8u, m);
                                          if ( !v265 )
                                            goto LABEL_644;
                                          v260[3] = v265;
                                          v240 = 0;
                                          memcpy_0(v265, v263, m);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v260 + 4) = 0;
                                          v260[3] = 0LL;
                                        }
                                        v266 = v890;
                                        if ( !v890 )
                                        {
                                          *((_DWORD *)v260 + 8) = 0;
                                          v260[5] = 0LL;
                                          goto LABEL_318;
                                        }
                                        v267 = (unsigned int)v853;
                                        *((_DWORD *)v260 + 8) = v853;
                                        v268 = v267;
                                        v881 = v267;
                                        v269 = GetProcessHeap();
                                        v270 = HeapAlloc(v269, 8u, v268);
                                        if ( v270 )
                                        {
                                          v260[5] = v270;
                                          v240 = 0;
                                          memcpy_0(v270, v266, v881);
LABEL_318:
                                          v198 = (unsigned int *)v260;
                                          v260 = 0LL;
                                          goto LABEL_319;
                                        }
LABEL_644:
                                        v240 = -1073741801;
LABEL_319:
                                        if ( v260 )
                                        {
                                          v470 = (void *)v260[1];
                                          if ( v470 )
                                          {
                                            v471 = GetProcessHeap();
                                            HeapFree(v471, 0, v470);
                                            v260[1] = 0LL;
                                          }
                                          v472 = (void *)v260[3];
                                          if ( v472 )
                                          {
                                            v473 = GetProcessHeap();
                                            HeapFree(v473, 0, v472);
                                            v260[3] = 0LL;
                                          }
                                          v474 = (void *)v260[5];
                                          if ( v474 )
                                          {
                                            v475 = GetProcessHeap();
                                            HeapFree(v475, 0, v474);
                                            v260[5] = 0LL;
                                          }
                                          v476 = GetProcessHeap();
                                          HeapFree(v476, 0, v260);
                                        }
                                        goto LABEL_320;
                                      }
LABEL_642:
                                      v240 = -1073741762;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_323:
                  v29 = v240 | 0x10000000;
                  if ( v29 >= 0 )
                  {
                    v71 = v852;
                    v907 = 0LL;
                    v271 = 0;
                    v953 = 0LL;
                    if ( v852 )
                    {
                      v272 = *((_QWORD *)v852 + 1);
                      v870 = v272;
                      if ( !v272 )
                      {
                        v271 = -1073741811;
LABEL_344:
                        v71 = v852;
                        goto LABEL_345;
                      }
                      if ( *v852 )
                      {
                        v273 = *v852 - 8LL;
                        v890 = (void *)v273;
                        v274 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v273, v237);
                        v276 = 0;
                        v869 = v274;
                        v277 = v274;
                        if ( v274 )
                        {
                          m = v272;
                          v875 = (SIZE_T)v274;
                          LOBYTE(v275) = 0;
                          v865 = 0;
                          v278 = v272;
                          v861 = 0;
                          LODWORD(dwBytes) = 0;
                          v279 = 0;
                          v280 = 0;
                          v281 = v273 & 7;
                          if ( (v273 & 7) != 0 )
                          {
                            v857 = -1;
                            LODWORD(v853) = 0;
                            cx = m;
                            v484 = 56;
                            do
                            {
                              v485 = *(unsigned __int8 *)cx;
                              if ( v276 >= 4 )
                                v279 |= v485 << v484;
                              else
                                v280 |= v485 << (v484 - 32);
                              ++v276;
                              v484 -= 8;
                              ++cx;
                            }
                            while ( v276 < v281 );
                            m = cx;
                            v486 = v277;
                            LODWORD(cx) = v906;
                            v278 = m;
                            LODWORD(dwBytes) = v280;
                            LODWORD(v853) = v279;
                            v280 ^= 0x92F65A5u;
                            v487 = v279 ^ 0x699A899C;
                            v861 = v280;
                            v857 = v487;
                            v488 = 0;
                            if ( (v273 & 7) != 0 )
                            {
                              do
                              {
                                if ( v488 >= 4 )
                                {
                                  v487 = __ROL4__(v487, 8);
                                  *(_BYTE *)v486 = v487;
                                }
                                else
                                {
                                  v280 = __ROL4__(v280, 8);
                                  *(_BYTE *)v486 = v280;
                                }
                                ++v488;
                                v486 = (DirectUI *)((char *)v486 + 1);
                              }
                              while ( v488 < v281 );
                              v280 = v861;
                              v487 = v857;
                              v875 = (SIZE_T)v486;
                            }
                            v489 = v281 - 4;
                            if ( v281 - 4 <= 0 )
                            {
                              v857 = 0;
                              v279 = 0;
                              if ( v489 < 0 )
                              {
                                v280 = v280 >> (-8 * v489) << (-8 * v489);
                                v861 = v280;
                              }
                            }
                            else
                            {
                              v279 = v487 >> (8 * (4 - v489)) << (8 * (4 - v489));
                              v857 = v279;
                            }
                          }
                          else
                          {
                            LODWORD(v853) = -1;
                            v857 = 0;
                          }
                          v282 = v273 >> 3;
                          if ( v273 >> 3 )
                          {
                            v283 = (unsigned __int8 *)(v278 + 2);
                            v284 = v853;
                            v275 = v875 + 7;
                            v285 = dwBytes;
                            v286 = v282;
                            do
                            {
                              v287 = *(v283 - 1) | (*(v283 - 2) << 8);
                              v288 = v283[2] << 8;
                              v289 = *v283;
                              v283 += 8;
                              v290 = *(v283 - 7) | ((v289 | (v287 << 8)) << 8);
                              v291 = v290 ^ v280;
                              v292 = *(v283 - 3) | ((*(v283 - 4) | ((*(v283 - 5) | v288) << 8)) << 8);
                              v293 = v291 ^ v292 ^ v279 ^ 0xAC987321;
                              v294 = (__ROL4__(v293, 10) + 4991 * __ROL4__(v293 + 1419157410, 5)) ^ v291;
                              v295 = (43881 * __ROR4__(v294 + 133239679, 9) - __ROL4__(v294, 2)) ^ v293;
                              v296 = (24670 * (v295 - 4991) - (v295 >> 13)) ^ v294;
                              v297 = (2033 * __ROL4__(v296 ^ 0xAB69, 6) - __ROL4__(v296, 2)) ^ v295;
                              v298 = (133239679 - (v297 ^ 0xAB69605E)) ^ v296;
                              v299 = (43881 * (v298 ^ 0x137F)) ^ __ROR4__(v298, 6) ^ v297;
                              v300 = (__ROL4__(v299, 2) + 24670 * __ROR4__(v299 + 133239679, 15)) ^ v298;
                              v301 = (2033 * __ROR4__(v300 + 1419157410, 14) - __ROL4__(v300, 8)) ^ v299;
                              v302 = __ROR4__(v301, 10) ^ (4991 * __ROR4__(v301 ^ 0xAB69605E, 12)) ^ v300;
                              v303 = (v302 >> 10) ^ (43881 * (v302 ^ 0x7F1)) ^ v301;
                              v304 = (2033 * (__ROR4__(~v303, 5) + 24670)) ^ v302;
                              v305 = v303 ^ (v304 - 2033) ^ 0xAB69605E;
                              v306 = ((v305 >> 2) + 4991 * __ROL4__(v303 ^ (v304 - 2033) ^ 0xAB6967AF, 2)) ^ v304;
                              v307 = (__ROL4__(v306, 7) + 43881 * __ROR4__(v306 - 133239679, 6)) ^ v305;
                              v308 = (24670 * (v307 ^ 0x137F) + __ROR4__(v307, 9)) ^ v306;
                              v309 = (__ROL4__(v308, 7) + 2033 * __ROL4__(v308 ^ 0xAB69, 5)) ^ v307;
                              v310 = v308 ^ v309 ^ 0xAC987321;
                              v311 = (4991 * (__ROR4__(v310, 3) - 43881)) ^ v309;
                              v312 = (24670 * __ROR4__(v311 - 133239679, 1) - __ROR4__(v311, 6)) ^ v310;
                              v313 = (__ROL4__(v312, 14) + 2033 * __ROL4__(v312 - 1419157410, 3)) ^ v311;
                              v314 = (4991 * __ROL4__(v313 - 1419157410, 15) - __ROR4__(v313, 14)) ^ v312;
                              v315 = (v314 >> 3) ^ (43881 * (v314 ^ 0x605E)) ^ v313;
                              v857 = v284 ^ v315;
                              v284 = v292;
                              v316 = v285 ^ __ROL4__(v315, 2) ^ (24670 * __ROL4__(v315 ^ 0x7F1137F, 4));
                              v285 = v290;
                              v861 = v316 ^ v314;
                              *(_BYTE *)(v275 - 4) = v316 ^ v314;
                              v861 = __ROR4__(v861, 8);
                              *(_BYTE *)v275 = v857;
                              v857 = __ROR4__(v857, 8);
                              *(_BYTE *)(v275 - 5) = v861;
                              v861 = __ROR4__(v861, 8);
                              *(_BYTE *)(v275 - 1) = v857;
                              v857 = __ROR4__(v857, 8);
                              *(_BYTE *)(v275 - 6) = v861;
                              v861 = __ROR4__(v861, 8);
                              *(_BYTE *)(v275 - 2) = v857;
                              v857 = __ROR4__(v857, 8);
                              *(_BYTE *)(v275 - 7) = v861;
                              *(_BYTE *)(v275 - 3) = v857;
                              v275 += 8LL;
                              v280 = __ROR4__(v861, 8);
                              v279 = __ROR4__(v857, 8);
                              v861 = v280;
                              v857 = v279;
                              --v286;
                            }
                            while ( v286 );
                            LOBYTE(v275) = v865;
                            v18 = (void *)v886;
                            LODWORD(cx) = v906;
                            v17 = (int *)v888;
                            v273 = (unsigned __int64)v890;
                            v277 = v869;
                          }
                          for ( j = 0LL; j < v273; ++j )
                            LOBYTE(v275) = *((_BYTE *)v277 + j) ^ v275;
                          if ( (unsigned __int8)v275 == *(_QWORD *)(v273 + v870) )
                          {
                            v318 = v277;
                            v907 = v277;
                            v953 = v273;
                            v277 = 0LL;
                            v319 = 0;
                          }
                          else
                          {
                            v318 = v907;
                            v319 = -1073425151;
                          }
                          if ( v277 )
                          {
                            DirectUI::HFree(v277, (void *)v275);
                            v318 = v907;
                          }
                          if ( v319 >= 0 )
                          {
                            pcchLength = (size_t)v318;
                            v318 = 0LL;
                            v883 = v953;
                            v907 = 0LL;
                            goto LABEL_342;
                          }
                        }
                        else
                        {
                          v318 = v907;
                        }
                        v271 = -1073741823;
LABEL_342:
                        if ( v318 )
                        {
                          v490 = GetProcessHeap();
                          HeapFree(v490, 0, v318);
                          v907 = 0LL;
                        }
                        goto LABEL_344;
                      }
                      v271 = -1073741811;
                      v71 = v852;
                    }
                    else
                    {
                      v271 = -1073741811;
                    }
LABEL_345:
                    v29 = v271 | 0x10000000;
                    if ( v29 < 0 )
                      goto LABEL_379;
                    LODWORD(dwBytes) = 0;
                    m = pcchLength;
                    if ( v883 >= 4 )
                    {
                      LODWORD(v869) = *(_DWORD *)pcchLength;
                      v321 = RtlULongLongAdd(pcchLength, 4LL, &m);
                      if ( v321 < 0 )
                        goto LABEL_377;
                      v321 = RtlUIntAdd(0, v320, &dwBytes);
                      if ( v321 < 0 )
                        goto LABEL_377;
                      if ( v883 - (unsigned int)dwBytes >= v323 )
                      {
                        v324 = *(unsigned int *)m;
                        v321 = RtlULongLongAdd(m, v322, &m);
                        if ( v321 < 0 )
                          goto LABEL_377;
                        v321 = RtlUIntAdd(dwBytes, v325, &dwBytes);
                        if ( v321 < 0 )
                          goto LABEL_377;
                        if ( v883 - (unsigned int)dwBytes >= (unsigned int)v324 )
                        {
                          v321 = RtlUIntAdd(dwBytes, v324, &dwBytes);
                          if ( v321 < 0 )
                            goto LABEL_377;
                          v328 = (const void *)m;
                          if ( v326 + (unsigned __int64)v883 >= m + v324 && v883 + v326 - m - v324 < 8 )
                          {
                            LODWORD(v853) = v327;
                            v329 = (void *)v327;
                            m = v327;
                            v321 = v327;
                            if ( !v328 )
                            {
LABEL_369:
                              if ( (_DWORD)v324 )
                              {
                                v337 = GetProcessHeap();
                                v329 = HeapAlloc(v337, 8u, v324);
                                m = (SIZE_T)v329;
                                if ( !v329 )
                                {
                                  v321 = -1073741801;
                                  goto LABEL_375;
                                }
                                v321 = 0;
                              }
                              if ( v328 )
                              {
                                memcpy_0(v329, v328, v324);
                                v329 = (void *)m;
                              }
                              v885 = v329;
                              v884 = __PAIR64__(v324, v853);
LABEL_375:
                              if ( v321 < 0 || (_DWORD)v869 == (_DWORD)v884 )
                                goto LABEL_377;
                              goto LABEL_686;
                            }
                            v321 = RtlULongLongAdd((unsigned __int64)v328, (unsigned int)v324, &v870);
                            if ( v321 < 0 )
                              goto LABEL_375;
                            v331 = v870;
                            if ( (unsigned __int64)v328 < v870 )
                            {
                              do
                              {
                                v321 = RtlULongLongAdd(v330, 4LL, &v870);
                                if ( v321 < 0 )
                                  goto LABEL_377;
                                if ( v870 > v333 )
                                  goto LABEL_684;
                                v334 = RtlUIntAdd(4u, *v332, &v850);
                                v321 = v334;
                                if ( v334 >= 0 )
                                  v336 = (unsigned int)v850;
                                v944 = v336;
                                if ( v334 < 0 )
                                  goto LABEL_377;
                                v321 = RtlULongLongAdd(v335, v336, &v881);
                                if ( v321 < 0 )
                                  goto LABEL_377;
                                v330 = v881;
                                if ( v881 > v331 )
                                  goto LABEL_684;
                                LODWORD(v853) = v853 + 1;
                              }
                              while ( v881 < v331 );
                            }
                            if ( v330 == v331 )
                            {
                              v329 = (void *)m;
                              goto LABEL_369;
                            }
LABEL_684:
                            v321 = -1073741811;
LABEL_377:
                            v29 = v321 | 0x10000000;
                            goto LABEL_378;
                          }
                        }
                      }
                    }
LABEL_686:
                    v321 = -1073741762;
                    goto LABEL_377;
                  }
LABEL_378:
                  v71 = v852;
                  goto LABEL_379;
                }
              }
LABEL_143:
              if ( v29 < 0 )
                goto LABEL_484;
              goto LABEL_144;
            }
            v105 = (int *)v855;
            v856 = (size_t)v855;
            if ( (_DWORD)v854 )
            {
              do
              {
                v106 = RtlUIntAdd(v70, *v105, &v850);
                v29 = v106;
                if ( v106 >= 0 )
                  v108 = (unsigned int)v850;
                v899 = v108;
                if ( v106 < 0 )
                  goto LABEL_143;
                v29 = RtlULongLongAdd(v107, v108, &v856);
                if ( v29 < 0 )
                  goto LABEL_143;
                v105 = (int *)v856;
              }
              while ( v109 + 1 < (unsigned int)v854 );
            }
            v29 = RtlULongLongAdd((unsigned __int64)v105, v70, &v871);
            if ( v29 < 0 )
              goto LABEL_143;
            if ( v110 + 2 <= (_DWORD *)((char *)v855 + HIDWORD(v854)) )
            {
              v111 = v871;
              *v110 = v70;
              *v111 = v905;
              LODWORD(v854) = v854 + 1;
              goto LABEL_143;
            }
LABEL_586:
            v29 = -1073741789;
            goto LABEL_484;
          }
        }
      }
      if ( v29 < 0 )
        goto LABEL_484;
      goto LABEL_133;
    }
    v61 = (int *)v855;
    v856 = (size_t)v855;
    if ( (_DWORD)v854 )
    {
      while ( 1 )
      {
        v62 = RtlUIntAdd(4u, *v61, &v850);
        v29 = v62;
        if ( v62 >= 0 )
          v65 = (unsigned int)v850;
        v891 = v65;
        if ( v62 < 0 )
          break;
        v29 = RtlULongLongAdd(v64, v65, &v856);
        if ( v29 < 0 )
          goto LABEL_82;
        v61 = (int *)v856;
        if ( v66 + 1 >= (unsigned int)v854 )
          goto LABEL_79;
      }
      v70 = v63;
      goto LABEL_83;
    }
LABEL_79:
    v29 = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v871);
    if ( v29 < 0 )
    {
      v70 = v67;
LABEL_83:
      v71 = 0LL;
      goto LABEL_84;
    }
    if ( (char *)v68 + v23 + 4 <= (char *)v855 + HIDWORD(v854) )
    {
      v69 = v871;
      *v68 = v23;
      memcpy_0(v69, v22, v23);
      LODWORD(v854) = v854 + 1;
LABEL_82:
      v70 = 4LL;
      goto LABEL_83;
    }
    goto LABEL_555;
  }
LABEL_556:
  v19 = v22;
LABEL_485:
  v854 = 0LL;
  v392 = v855;
  if ( v855 )
  {
    v393 = GetProcessHeap();
    HeapFree(v393, 0, v392);
    v855 = 0LL;
  }
  v884 = 0LL;
  v394 = v885;
  if ( v885 )
  {
    v395 = GetProcessHeap();
    HeapFree(v395, 0, v394);
    v885 = 0LL;
  }
  if ( v19 )
  {
    v396 = GetProcessHeap();
    HeapFree(v396, 0, v19);
  }
  v397 = (void *)v879;
  if ( v879 )
  {
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v397);
  }
  if ( v29 < 0 )
  {
    v17 = v919;
    v399 = v893;
    goto LABEL_496;
  }
  if ( v896 )
  {
    v851 = 0LL;
    v866 = 0LL;
    v867 = 0LL;
    v491 = 0LL;
    v921 = 0LL;
    v492 = 0LL;
    v922 = 0LL;
    v991 = &unk_1805EC690;
    v893 = 0;
    v956 = 160LL;
    v493 = GetProcessHeap();
    v494 = (unsigned int *)HeapAlloc(v493, 8u, 0xA0uLL);
    v495 = v494;
    if ( !v494 )
    {
LABEL_721:
      v866 = 0LL;
      v519 = v867;
      if ( v867 )
      {
        v520 = GetProcessHeap();
        HeapFree(v520, 0, v519);
        v867 = 0LL;
      }
      v921 = 0LL;
      v521 = v922;
      if ( v922 )
      {
        v522 = GetProcessHeap();
        HeapFree(v522, 0, v521);
        v922 = 0LL;
      }
      if ( v491 )
      {
        v523 = GetProcessHeap();
        HeapFree(v523, 0, v491);
      }
      if ( v492 )
      {
        v524 = GetProcessHeap();
        HeapFree(v524, 0, v492);
      }
      goto LABEL_495;
    }
    memcpy_0(v494, v991, v956);
    v496 = (unsigned int)v956;
    v491 = v495;
    v852 = v495;
    v957 = 8LL;
    v992 = &unk_1805EC5E0;
    v497 = GetProcessHeap();
    v498 = HeapAlloc(v497, 8u, 8uLL);
    v870 = (size_t)v498;
    v499 = v498;
    if ( !v498 )
    {
LABEL_720:
      v492 = v851;
      goto LABEL_721;
    }
    memcpy_0(v498, v992, v957);
    v500 = v957;
    v851 = v499;
    v993 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v850) < 0
      || (v895 = (int)v850, (int)RtlUIntAdd(0, (int)v850, &dwBytes) < 0)
      || (int)RtlUIntAdd(v501, v496, &v850) < 0
      || (v895 = (int)v850, v502 = RtlUIntAdd(dwBytes, (int)v850, &dwBytes), (v504 | v502) < 0)
      || (int)RtlUIntAdd(v503, v500, &v850) < 0
      || (v895 = (int)v850, v505 = RtlUIntAdd(dwBytes, (int)v850, &dwBytes), (v508 | v505) < 0)
      || (int)RtlUIntAdd(v507, v506 + 8, &v850) < 0
      || (v895 = (int)v850, v509 = RtlUIntAdd(dwBytes, (int)v850, &dwBytes), (v510 | v509) < 0) )
    {
      v491 = v495;
      v492 = v499;
      goto LABEL_721;
    }
    HIDWORD(v866) = dwBytes;
    v511 = dwBytes;
    v512 = GetProcessHeap();
    v513 = HeapAlloc(v512, 8u, v511);
    if ( !v513 )
      goto LABEL_719;
    v867 = v513;
    LODWORD(v866) = 0;
    v926 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v513, 4LL, &v882) < 0
      || v514 + 2 > (unsigned int *)((char *)v514 + HIDWORD(v866)) )
    {
      goto LABEL_719;
    }
    v517 = v882;
    *v514 = v516;
    *v517 = v926;
    v518 = v866 + 1;
    LODWORD(v866) = v866 + 1;
    if ( (_DWORD)v496 )
    {
      if ( v867 == v515 )
      {
        if ( (int)RtlUIntAdd(v516, v496, &v850) < 0 )
          goto LABEL_719;
        v927 = (int)v850;
        if ( (int)RtlUIntAdd(HIDWORD(v866), (int)v850, (_DWORD *)&v866 + 1) < 0 )
          goto LABEL_719;
        v518 = v866 + 1;
        LODWORD(v866) = v866 + 1;
LABEL_738:
        if ( !v500 )
        {
          v537 = -1073741811;
          goto LABEL_751;
        }
        if ( v867 == v515 )
        {
          if ( (int)RtlUIntAdd(v516, v500, &v850) < 0 )
            goto LABEL_719;
          v928 = (int)v850;
          if ( (int)RtlUIntAdd(HIDWORD(v866), (int)v850, (_DWORD *)&v866 + 1) < 0 )
            goto LABEL_719;
          v518 = v866 + 1;
          LODWORD(v866) = v866 + 1;
LABEL_753:
          v994 = v993;
          if ( v867 == v515 )
          {
            if ( (int)RtlUIntAdd(v532, 8, &v850) >= 0 )
            {
              v929 = (int)v850;
              if ( (int)RtlUIntAdd(HIDWORD(v866), (int)v850, (_DWORD *)&v866 + 1) >= 0 )
              {
                LODWORD(v866) = v866 + 1;
LABEL_764:
                if ( (int)RtlUIntAdd(v541, v541, &v850) >= 0 )
                {
                  v930 = (int)v850;
                  if ( (int)RtlUIntAdd(v548, 8, &v869) >= 0 )
                  {
                    v930 = (int)v869;
                    if ( (int)RtlUIntAdd(v549, (int)v869, &v850) >= 0 )
                    {
                      v551 = (size_t)v550;
                      v923 = v550;
                      v856 = (size_t)v550;
                      v552 = (unsigned int)v550;
                      v889 = v550;
                      v553 = v550;
                      LODWORD(v869) = (_DWORD)v550;
                      v900 = v550;
                      v872 = (unsigned int)v550;
                      m = (SIZE_T)v550;
                      v875 = (SIZE_T)v550;
                      v880 = (unsigned int)v550;
                      v959 = __rdtsc();
                      v876 = 8;
                      v556 = RtlUIntAdd(8u, SHIDWORD(v866), &v876);
                      if ( v556 >= 0 )
                      {
                        v557 = (v876 + 7) & 0xFFFFFFF8;
                        if ( v557 >= v876 )
                        {
                          v876 = (v876 + 7) & 0xFFFFFFF8;
                          v558 = v557;
                          v559 = GetProcessHeap();
                          v560 = (char *)HeapAlloc(v559, 8u, v558);
                          v555 = 0LL;
                          v561 = v560;
                          if ( v560 )
                          {
                            v853 = (SIZE_T)v560;
                            *(_DWORD *)v560 = v866;
                            v556 = RtlULongLongAdd((unsigned __int64)v560, 4LL, &v853);
                            if ( v556 >= 0 )
                            {
                              v562 = v853;
                              *(_DWORD *)v853 = HIDWORD(v866);
                              v556 = RtlULongLongAdd(v562, v554, &v853);
                              if ( v556 >= 0 )
                              {
                                *(_QWORD *)&v561[v876 - 8] = v959;
                                memcpy_0((void *)v853, v867, HIDWORD(v866));
                                v552 = v876;
                                v555 = 0LL;
                                v856 = (size_t)v561;
                                v561 = 0LL;
                              }
                            }
                            if ( v561 )
                            {
                              v563 = GetProcessHeap();
                              HeapFree(v563, 0, v561);
                              v555 = 0LL;
                            }
                            v551 = v856;
                          }
                          else
                          {
                            v556 = -1073741801;
                            v551 = (size_t)v553;
                          }
                        }
                        else
                        {
                          v556 = -1073741675;
                        }
                      }
                      v564 = v556 | 0x10000000;
                      if ( v564 < 0 )
                        goto LABEL_1074;
                      v961 = v555;
                      v565 = v555;
                      v962 = (__int64)v555;
                      v965 = v555;
                      v966 = (__int64)v555;
                      v940 = v555;
                      v995 = (SIZE_T)v555;
                      v881 = (SIZE_T)v555;
                      if ( v551 )
                      {
                        v567 = v552;
                        v890 = (void *)v552;
                        if ( v552
                          && (v886 = v552 + 8LL,
                              v568 = DirectUI::HAlloc((DirectUI *)v886, v554),
                              v569 = 0,
                              (v879 = (SIZE_T)v568) != 0) )
                        {
                          v570 = 0;
                          for ( k = 0LL; k < v552; ++k )
                            v570 ^= *(_BYTE *)(k + v551);
                          v572 = (unsigned __int8 *)v551;
                          v864 = 0;
                          v573 = -1;
                          LODWORD(v853) = 0;
                          v860 = -1;
                          LODWORD(dwBytes) = 0;
                          v574 = v568;
                          v575 = 0;
                          v576 = v567 & 7;
                          if ( (v567 & 7) != 0 )
                          {
                            v577 = 0;
                            LODWORD(v853) = 0;
                            LODWORD(dwBytes) = 0;
                            v578 = 56;
                            do
                            {
                              v579 = *v572;
                              if ( v569 >= 4 )
                              {
                                v580 = dwBytes;
                                v577 |= v579 << v578;
                              }
                              else
                              {
                                v580 = (v579 << (v578 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v580;
                              }
                              ++v569;
                              v578 -= 8;
                              ++v572;
                            }
                            while ( v569 < v576 );
                            LODWORD(v853) = v577;
                            v581 = v577 ^ 0x42F6B18D;
                            v860 = v581;
                            v575 = v580 ^ 0xB17A307A;
                            v582 = 0;
                            v864 = v580 ^ 0xB17A307A;
                            if ( (v567 & 7) != 0 )
                            {
                              do
                              {
                                if ( v582 >= 4 )
                                {
                                  v581 = __ROL4__(v581, 8);
                                  *v574 = v581;
                                }
                                else
                                {
                                  v575 = __ROL4__(v575, 8);
                                  *v574 = v575;
                                }
                                ++v582;
                                ++v574;
                              }
                              while ( v582 < v576 );
                              v575 = v864;
                              v581 = v860;
                            }
                            v583 = v576 - 4;
                            if ( v576 - 4 <= 0 )
                            {
                              v573 = 0;
                              v860 = 0;
                              if ( v583 < 0 )
                              {
                                v575 = v575 >> (-8 * v583) << (-8 * v583);
                                v864 = v575;
                              }
                            }
                            else
                            {
                              v573 = v581 >> (8 * (4 - v583)) << (8 * (4 - v583));
                              v860 = v573;
                            }
                          }
                          v584 = v567 >> 3;
                          if ( v567 >> 3 )
                          {
                            v585 = v853;
                            v586 = v572 + 2;
                            v587 = dwBytes;
                            v588 = v574 + 7;
                            v589 = v584;
                            do
                            {
                              v590 = *(v586 - 1) | (*(v586 - 2) << 8);
                              v591 = v586[2] << 8;
                              v592 = *v586;
                              v586 += 8;
                              v593 = *(v586 - 7) | ((v592 | (v590 << 8)) << 8);
                              v594 = *(v586 - 3) | ((*(v586 - 4) | ((*(v586 - 5) | v591) << 8)) << 8);
                              v595 = v594 ^ v573;
                              v596 = v575 ^ v593 ^ (v595 - 19032) ^ 0xC81ECB17;
                              v597 = (__ROR4__(v596, 7) + 45493 * __ROR4__(v575 ^ v593 ^ (v595 - 19032), 15)) ^ v595;
                              v598 = (51991 * __ROR4__(v597 - 1313519016, 9) - __ROR4__(v597, 10)) ^ v596;
                              v599 = (__ROL4__(v598, 5) + 51230 * __ROL4__(v598 ^ 0xCB17, 4)) ^ v597;
                              v600 = (-937506025 - (v599 ^ 0xB1B54A58)) ^ v598;
                              v601 = (45493 * (v600 - 19032) - (v600 >> 6)) ^ v599;
                              v602 = (19032 * (__ROR4__(v601, 15) ^ 0xCB17)) ^ v600;
                              v603 = (51991 * (__ROR4__(~v602, 3) + 51230)) ^ v601;
                              v604 = (v603 + 937486993) ^ v602;
                              v605 = (45493 * (v604 ^ 0xC81E)) ^ __ROR4__(v604, 10) ^ v603;
                              v606 = __ROR4__(v605, 3) ^ (51991 * __ROL4__(v605 ^ 0x4A58, 6)) ^ v604;
                              v607 = (19032 * (__ROR4__(v606, 15) - 51230)) ^ v605;
                              v608 = (v607 >> 15) ^ (19032 * __ROL4__(v607 - 51991, 3)) ^ (v607 >> 1) ^ (19032 * (v607 ^ 0xC81E)) ^ v606;
                              v609 = (45493 * (v608 - 51991) - (v608 >> 13)) ^ v607;
                              v610 = __ROR4__(v609, 11) ^ (51991 * __ROR4__(-1313519016 - v609, 9)) ^ v608;
                              v611 = (v610 + 1313467786) ^ v609;
                              v612 = (19032 * (v611 ^ 0xB1B5) - __ROR4__(v611, 7)) ^ v610;
                              v613 = (45493 * __ROL4__(v612 ^ 0xC81E, 4) - __ROR4__(v612, 16)) ^ v611;
                              v614 = (__ROR4__(v613, 4) + 51991 * __ROR4__(-1313519016 - v613, 10)) ^ v612;
                              v615 = __ROR4__(v614, 9) ^ (51230 * __ROR4__(v614 + 1313519016, 4)) ^ v613;
                              v616 = (19032 * __ROL4__(v615 ^ 0xC81ECB17, 8) - __ROL4__(v615, 2)) ^ v614;
                              v617 = (45493 * __ROR4__(-937506025 - v616, 11) - __ROR4__(v616, 12)) ^ v615;
                              v618 = (v617 >> 8) ^ (51991 * (v617 ^ 0xB1B5)) ^ v616;
                              v864 = v587 ^ v618;
                              v587 = v593;
                              v860 = v585 ^ v618 ^ v617 ^ 0x79AB814F;
                              v585 = v594;
                              *(v588 - 4) = v864;
                              v864 = __ROR4__(v864, 8);
                              *v588 = v860;
                              v588 += 8;
                              v860 = __ROR4__(v860, 8);
                              *(v588 - 13) = v864;
                              v864 = __ROR4__(v864, 8);
                              *(v588 - 9) = v860;
                              v860 = __ROR4__(v860, 8);
                              *(v588 - 14) = v864;
                              v864 = __ROR4__(v864, 8);
                              *(v588 - 10) = v860;
                              v860 = __ROR4__(v860, 8);
                              *(v588 - 15) = v864;
                              *(v588 - 11) = v860;
                              v575 = __ROR4__(v864, 8);
                              v573 = __ROR4__(v860, 8);
                              v864 = v575;
                              v860 = v573;
                              --v589;
                            }
                            while ( v589 );
                            LODWORD(cx) = v906;
                            v17 = (int *)v888;
                            v565 = (_QWORD *)v881;
                            v567 = (unsigned __int64)v890;
                          }
                          v619 = (void *)v879;
                          *(_QWORD *)(v879 + v567) = v570;
                          v620 = v886;
                          v995 = v886;
                          v940 = v619;
                          v961 = &qword_1805EC5E8;
                          v962 = 8LL;
                          v966 = 160LL;
                          v965 = (__int64 *)xmmword_1805EC5F0;
                          v621 = GetProcessHeap();
                          v622 = HeapAlloc(v621, 8u, 0x30uLL);
                          v623 = v622;
                          if ( v622 )
                          {
                            *v622 = v620;
                            v624 = GetProcessHeap();
                            v625 = HeapAlloc(v624, 8u, v620);
                            if ( !v625 )
                              goto LABEL_811;
                            *((_QWORD *)v623 + 1) = v625;
                            memcpy_0(v625, v619, v620);
                            v623[4] = 160;
                            v626 = GetProcessHeap();
                            v627 = HeapAlloc(v626, 8u, 0xA0uLL);
                            if ( !v627 )
                              goto LABEL_811;
                            *((_QWORD *)v623 + 3) = v627;
                            *v627 = xmmword_1805EC5F0[0];
                            v627[1] = xmmword_1805EC5F0[1];
                            v627[2] = xmmword_1805EC5F0[2];
                            v627[3] = xmmword_1805EC5F0[3];
                            v627[4] = xmmword_1805EC5F0[4];
                            v627[5] = xmmword_1805EC5F0[5];
                            v627[6] = xmmword_1805EC5F0[6];
                            v627[7] = xmmword_1805EC5F0[7];
                            v627[8] = xmmword_1805EC5F0[8];
                            v627[9] = xmmword_1805EC5F0[9];
                            v623[8] = 8;
                            v628 = GetProcessHeap();
                            v629 = HeapAlloc(v628, 8u, 8uLL);
                            if ( v629 )
                            {
                              *((_QWORD *)v623 + 5) = v629;
                              v565 = v623;
                              *v629 = qword_1805EC5E8;
                              v566 = 0;
                              v623 = 0LL;
                            }
                            else
                            {
LABEL_811:
                              v566 = -1073741801;
                            }
                            if ( v623 )
                            {
                              v630 = (void *)*((_QWORD *)v623 + 1);
                              if ( v630 )
                              {
                                v631 = GetProcessHeap();
                                HeapFree(v631, 0, v630);
                                *((_QWORD *)v623 + 1) = 0LL;
                              }
                              v632 = (void *)*((_QWORD *)v623 + 3);
                              if ( v632 )
                              {
                                v633 = GetProcessHeap();
                                HeapFree(v633, 0, v632);
                                *((_QWORD *)v623 + 3) = 0LL;
                              }
                              v634 = (void *)*((_QWORD *)v623 + 5);
                              if ( v634 )
                              {
                                v635 = GetProcessHeap();
                                HeapFree(v635, 0, v634);
                                *((_QWORD *)v623 + 5) = 0LL;
                              }
                              v636 = GetProcessHeap();
                              HeapFree(v636, 0, v623);
                            }
                          }
                          else
                          {
                            v566 = -1073741801;
                          }
                          if ( v566 >= 0 )
                          {
                            v923 = v565;
                            v565 = 0LL;
                          }
                        }
                        else
                        {
                          v566 = -1073741823;
                        }
                        v637 = v940;
                        if ( v940 )
                        {
                          v638 = GetProcessHeap();
                          HeapFree(v638, 0, v637);
                          v940 = 0LL;
                        }
                        if ( v565 )
                        {
                          v639 = (void *)v565[1];
                          if ( v639 )
                          {
                            v640 = GetProcessHeap();
                            HeapFree(v640, 0, v639);
                            v565[1] = 0LL;
                          }
                          v641 = (void *)v565[3];
                          if ( v641 )
                          {
                            v642 = GetProcessHeap();
                            HeapFree(v642, 0, v641);
                            v565[3] = 0LL;
                          }
                          v643 = (void *)v565[5];
                          if ( v643 )
                          {
                            v644 = GetProcessHeap();
                            HeapFree(v644, 0, v643);
                            v565[5] = 0LL;
                          }
                          v645 = GetProcessHeap();
                          HeapFree(v645, 0, v565);
                        }
                      }
                      else
                      {
                        v566 = -1073741811;
                      }
                      v564 = v566 | 0x10000000;
                      if ( v564 < 0 )
                        goto LABEL_1073;
                      v646 = (const void **)v923;
                      LODWORD(dwBytes) = 4;
                      v648 = RtlUIntAdd(4u, *(_DWORD *)v923, &dwBytes);
                      if ( v648 < 0
                        || (v648 = RtlUIntAdd(dwBytes, 4, &dwBytes), v648 < 0)
                        || (v648 = RtlUIntAdd(dwBytes, *((_DWORD *)v646 + 4), &dwBytes), v648 < 0)
                        || (v648 = RtlUIntAdd(dwBytes, 4, &dwBytes), v648 < 0) )
                      {
                        v649 = v894;
                      }
                      else
                      {
                        v648 = RtlUIntAdd(dwBytes, *((_DWORD *)v646 + 8), &dwBytes);
                        v649 = v894;
                        if ( v648 >= 0 )
                          v649 = dwBytes;
                        v894 = v649;
                      }
                      if ( v648 >= 0 )
                      {
                        v650 = v649;
                        v651 = GetProcessHeap();
                        v652 = HeapAlloc(v651, 8u, v650);
                        v647 = 0LL;
                        v653 = v652;
                        if ( v652 )
                        {
                          *v652 = *(_DWORD *)v646;
                          v853 = (SIZE_T)v652;
                          v648 = RtlULongLongAdd((unsigned __int64)v652, 4LL, &v853);
                          if ( v648 >= 0 )
                          {
                            memcpy_0((void *)v853, v646[1], *(unsigned int *)v646);
                            v654 = RtlULongLongAdd(v853, *(unsigned int *)v646, &v853);
                            v647 = 0LL;
                            v648 = v654;
                            if ( v654 >= 0 )
                            {
                              v655 = v853;
                              *(_DWORD *)v853 = *((_DWORD *)v646 + 4);
                              v648 = RtlULongLongAdd(v655, 4LL, &v853);
                              if ( v648 >= 0 )
                              {
                                memcpy_0((void *)v853, v646[3], *((unsigned int *)v646 + 4));
                                v656 = RtlULongLongAdd(v853, *((unsigned int *)v646 + 4), &v853);
                                v647 = 0LL;
                                v648 = v656;
                                if ( v656 >= 0 )
                                {
                                  v657 = v853;
                                  *(_DWORD *)v853 = *((_DWORD *)v646 + 8);
                                  v648 = RtlULongLongAdd(v657, 4LL, &v853);
                                  if ( v648 >= 0 )
                                  {
                                    memcpy_0((void *)v853, v646[5], *((unsigned int *)v646 + 8));
                                    v658 = RtlULongLongAdd(v853, *((unsigned int *)v646 + 8), &v853);
                                    v647 = 0LL;
                                    v648 = v658;
                                    if ( v658 >= 0 )
                                    {
                                      v889 = v653;
                                      v653 = 0LL;
                                      LODWORD(v869) = v894;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v653 )
                          {
                            v659 = GetProcessHeap();
                            HeapFree(v659, 0, v653);
                            v647 = 0LL;
                          }
                        }
                        else
                        {
                          v648 = -1073741801;
                        }
                      }
                      v564 = v648 | 0x10000000;
                      if ( v564 < 0 )
                        goto LABEL_1073;
                      v660 = (int)v647;
                      v967 = v647;
                      v932 = (int)v647;
                      v931 = (int)v647;
                      v968 = v647;
                      v892 = 8;
                      v661 = RtlUIntAdd(8u, (int)v850, &v892);
                      v564 = v661 | 0x10000000;
                      if ( v661 >= 0 )
                      {
                        v664 = (v892 + 7) & 0xFFFFFFF8;
                        if ( v664 >= v892 )
                        {
                          v912 = (v892 + 7) & 0xFFFFFFF8;
                          v665 = RtlUIntAdd(v664, v662, &v912);
                          v666 = v913;
                          v564 = v665;
                          if ( v665 >= 0 )
                            v666 = v912;
                          v913 = v666;
                        }
                        else
                        {
                          v564 = -1073741675;
                        }
                        if ( v564 < 0 )
                          goto LABEL_1073;
                        if ( v867 == v663 || (unsigned int)v866 <= 1 )
                          goto LABEL_872;
                        v667 = (unsigned int *)v867;
                        v850 = (unsigned int *)v867;
                        do
                        {
                          v668 = *v667;
                          v564 = RtlULongLongAdd((unsigned __int64)v667, 4LL, &v850);
                          if ( v564 < 0 )
                            goto LABEL_873;
                          v564 = RtlULongLongAdd((unsigned __int64)v850, v668, &v850);
                          if ( v564 < 0 )
                            goto LABEL_873;
                          v667 = v850;
                        }
                        while ( v669 == -1 );
                        v564 = RtlULongLongAdd((unsigned __int64)v850, 4LL, &v850);
                        if ( v564 < 0 )
                        {
LABEL_873:
                          LODWORD(v663) = 0;
                          goto LABEL_874;
                        }
                        v671 = v850;
                        v931 = v670;
                        if ( !v670 )
                          v671 = 0LL;
                        LODWORD(v663) = 0;
                        v967 = v671;
LABEL_874:
                        if ( v564 < 0 )
                          goto LABEL_1073;
                        if ( (unsigned int)v866 <= 2 )
                        {
LABEL_872:
                          v564 = -1073741811;
                        }
                        else
                        {
                          v672 = (unsigned int *)v867;
                          v850 = (unsigned int *)v867;
                          while ( 1 )
                          {
                            v673 = *v672;
                            v564 = RtlULongLongAdd((unsigned __int64)v672, 4LL, &v850);
                            if ( v564 < 0 )
                              break;
                            v564 = RtlULongLongAdd((unsigned __int64)v850, v673, &v850);
                            if ( v564 < 0 )
                              break;
                            v672 = v850;
                            if ( (unsigned int)(v675 + 1) >= 2 )
                            {
                              v564 = RtlULongLongAdd((unsigned __int64)v850, 4LL, &v850);
                              if ( v564 >= 0 )
                              {
                                v677 = v850;
                                v660 = v676;
                                if ( !v676 )
                                  v677 = 0LL;
                                v932 = v676;
                                v968 = v677;
                              }
                              break;
                            }
                          }
                          if ( v564 < 0 )
                            goto LABEL_1073;
                          LODWORD(dwBytes) = 4;
                          v564 = RtlUIntAdd(4u, v674, &dwBytes);
                          if ( v564 < 0
                            || (v564 = RtlUIntAdd(dwBytes, 4, &dwBytes), v564 < 0)
                            || (v564 = RtlUIntAdd(dwBytes, v678, &dwBytes), v564 < 0)
                            || (v564 = RtlUIntAdd(dwBytes, 4, &dwBytes), v564 < 0) )
                          {
                            v679 = v914;
                          }
                          else
                          {
                            v564 = RtlUIntAdd(dwBytes, v660, &dwBytes);
                            v679 = v914;
                            if ( v564 >= 0 )
                              v679 = dwBytes;
                            v914 = v679;
                          }
                          if ( v564 < 0 )
                            goto LABEL_1073;
                          if ( v679 > 0x400000 )
                          {
                            v564 = -2147418113;
LABEL_1073:
                            v553 = (_QWORD *)m;
                            goto LABEL_1074;
                          }
                          v872 = v679;
                        }
                      }
                      if ( v564 < 0 )
                        goto LABEL_1073;
                      v680 = v872;
                      v681 = (int)v663;
                      v682 = GetProcessHeap();
                      v683 = (unsigned int *)HeapAlloc(v682, 8u, v680);
                      if ( v683 )
                      {
                        v684 = v683;
                        v900 = v683;
                      }
                      else
                      {
                        v684 = (unsigned int *)v900;
                        v681 = -1073741801;
                      }
                      v564 = v681 | 0x10000000;
                      if ( v564 < 0 )
                        goto LABEL_1073;
                      if ( !v889 || !v684 )
                      {
                        v564 = -2147024809;
                        goto LABEL_1073;
                      }
                      v1000[0] = v889;
                      v1001 = (int)v869;
                      v1002 = v872;
                      v1000[1] = v684;
                      v1003 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (v685 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v686 = ((__int64 (__fastcall *)(__int64, _QWORD *))v685)(134LL, v1000);
                        v687 = v872;
                        v564 = v686 | 0x10000000;
                        if ( v686 >= 0 )
                          v687 = v1002;
                        v872 = v687;
                      }
                      else
                      {
                        v688 = GetLastError();
                        v564 = v688;
                        if ( v688 > 0 )
                          v564 = (unsigned __int16)v688 | 0x80070000;
                        if ( v564 >= 0 )
                          v564 = -2147467259;
                        v687 = v872;
                      }
                      if ( v564 == -805306333 )
                      {
                        v564 = -2147024774;
                        goto LABEL_1073;
                      }
                      if ( v564 < 0 )
                        goto LABEL_1073;
                      v689 = 0LL;
                      if ( (unsigned int)v687 < 4 )
                      {
                        v690 = -1073741762;
                        goto LABEL_992;
                      }
                      v691 = *v684;
                      v692 = -1LL;
                      LODWORD(v850) = *v684;
                      v693 = -1LL;
                      if ( v684 + 1 >= v684 )
                        v693 = (unsigned __int64)(v684 + 1);
                      v690 = v684 + 1 < v684 ? 0xC0000095 : 0;
                      if ( v684 + 1 >= v684 )
                      {
                        if ( (int)v687 - 4 < v691 )
                          goto LABEL_959;
                        v694 = -1LL;
                        v879 = v691;
                        v695 = v693 + v691;
                        if ( v695 >= v693 )
                          v694 = v693 + v691;
                        v690 = v695 < v693 ? 0xC0000095 : 0;
                        if ( v695 >= v693 )
                        {
                          v696 = -1;
                          if ( v691 < 0xFFFFFFFC )
                            v696 = v691 + 4;
                          v690 = v691 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                          if ( v691 + 4 >= 4 )
                          {
                            if ( (unsigned int)v687 - v696 < 4 )
                              goto LABEL_959;
                            v697 = *(unsigned int *)v694;
                            LODWORD(v869) = *(_DWORD *)v694;
                            v698 = -1LL;
                            if ( v694 + 4 >= v694 )
                              v698 = v694 + 4;
                            v690 = v694 + 4 < v694 ? 0xC0000095 : 0;
                            v870 = v698;
                            if ( v694 + 4 >= v694 )
                            {
                              v699 = v696 + 4;
                              v700 = -1;
                              if ( v696 + 4 >= v696 )
                                v700 = v696 + 4;
                              v690 = v699 < v696 ? 0xC0000095 : 0;
                              if ( v699 >= v696 )
                              {
                                if ( (unsigned int)v687 - v700 < (unsigned int)v697 )
                                  goto LABEL_959;
                                v886 = v697;
                                v701 = v698 + (unsigned int)v697;
                                if ( v701 >= v698 )
                                  v692 = v698 + (unsigned int)v697;
                                v690 = v701 < v698 ? 0xC0000095 : 0;
                                if ( v701 >= v698 )
                                {
                                  v702 = v697 + v700;
                                  v703 = -1;
                                  if ( (unsigned int)v697 + v700 >= v700 )
                                    v703 = v697 + v700;
                                  v690 = v702 < v700 ? 0xC0000095 : 0;
                                  if ( v702 >= v700 )
                                  {
                                    if ( (unsigned int)v687 - v703 < 4 )
                                      goto LABEL_959;
                                    v704 = *(_DWORD *)v692;
                                    v705 = -1LL;
                                    LODWORD(v853) = *(_DWORD *)v692;
                                    if ( v692 + 4 >= v692 )
                                      v705 = v692 + 4;
                                    v690 = v692 + 4 < v692 ? 0xC0000095 : 0;
                                    v881 = v705;
                                    if ( v692 + 4 >= v692 )
                                    {
                                      v706 = v703 + 4;
                                      v707 = -1;
                                      if ( v703 + 4 >= v703 )
                                        v707 = v703 + 4;
                                      v690 = v706 < v703 ? 0xC0000095 : 0;
                                      if ( v706 >= v703 )
                                      {
                                        if ( (unsigned int)v687 - v707 < v704 )
                                          goto LABEL_959;
                                        v708 = v704 + v707;
                                        v709 = -1;
                                        if ( v704 + v707 >= v707 )
                                          v709 = v704 + v707;
                                        v690 = v708 < v707 ? 0xC0000095 : 0;
                                        if ( v708 >= v707 )
                                        {
                                          if ( (_DWORD)v687 == v709
                                            && v691 + v704 + (_DWORD)v697 + 12LL == (unsigned int)v687 )
                                          {
                                            v710 = GetProcessHeap();
                                            v711 = HeapAlloc(v710, 8u, 0x30uLL);
                                            v712 = v711;
                                            if ( !v711 )
                                            {
                                              v690 = -1073741801;
LABEL_982:
                                              if ( v690 >= 0 )
                                              {
                                                m = (SIZE_T)v689;
                                                v689 = 0LL;
                                              }
                                              if ( v689 )
                                              {
                                                v730 = (void *)v689[1];
                                                if ( v730 )
                                                {
                                                  v731 = GetProcessHeap();
                                                  HeapFree(v731, 0, v730);
                                                  v689[1] = 0LL;
                                                }
                                                v732 = (void *)v689[3];
                                                if ( v732 )
                                                {
                                                  v733 = GetProcessHeap();
                                                  HeapFree(v733, 0, v732);
                                                  v689[3] = 0LL;
                                                }
                                                v734 = (void *)v689[5];
                                                if ( v734 )
                                                {
                                                  v735 = GetProcessHeap();
                                                  HeapFree(v735, 0, v734);
                                                  v689[5] = 0LL;
                                                }
                                                v736 = GetProcessHeap();
                                                HeapFree(v736, 0, v689);
                                              }
                                              goto LABEL_992;
                                            }
                                            v690 = 0;
                                            if ( v693 )
                                            {
                                              *(_DWORD *)v711 = (_DWORD)v850;
                                              v713 = GetProcessHeap();
                                              v714 = HeapAlloc(v713, 8u, v879);
                                              if ( !v714 )
                                                goto LABEL_963;
                                              v712[1] = v714;
                                              memcpy_0(v714, (const void *)v693, v879);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v711 = 0;
                                              v711[1] = 0LL;
                                            }
                                            v715 = (const void *)v870;
                                            if ( v870 )
                                            {
                                              *((_DWORD *)v712 + 4) = (_DWORD)v869;
                                              v716 = GetProcessHeap();
                                              v717 = HeapAlloc(v716, 8u, v886);
                                              if ( !v717 )
                                                goto LABEL_963;
                                              v712[3] = v717;
                                              v690 = 0;
                                              memcpy_0(v717, v715, v886);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v712 + 4) = 0;
                                              v712[3] = 0LL;
                                            }
                                            v718 = (const void *)v881;
                                            if ( !v881 )
                                            {
                                              *((_DWORD *)v712 + 8) = 0;
                                              v712[5] = 0LL;
                                              goto LABEL_973;
                                            }
                                            v719 = (unsigned int)v853;
                                            *((_DWORD *)v712 + 8) = v853;
                                            v720 = v719;
                                            v870 = v719;
                                            v721 = GetProcessHeap();
                                            v722 = HeapAlloc(v721, 8u, v720);
                                            if ( v722 )
                                            {
                                              v712[5] = v722;
                                              v690 = 0;
                                              memcpy_0(v722, v718, v870);
LABEL_973:
                                              v689 = v712;
                                              v712 = 0LL;
LABEL_974:
                                              if ( v712 )
                                              {
                                                v723 = (void *)v712[1];
                                                if ( v723 )
                                                {
                                                  v724 = GetProcessHeap();
                                                  HeapFree(v724, 0, v723);
                                                  v712[1] = 0LL;
                                                }
                                                v725 = (void *)v712[3];
                                                if ( v725 )
                                                {
                                                  v726 = GetProcessHeap();
                                                  HeapFree(v726, 0, v725);
                                                  v712[3] = 0LL;
                                                }
                                                v727 = (void *)v712[5];
                                                if ( v727 )
                                                {
                                                  v728 = GetProcessHeap();
                                                  HeapFree(v728, 0, v727);
                                                  v712[5] = 0LL;
                                                }
                                                v729 = GetProcessHeap();
                                                HeapFree(v729, 0, v712);
                                              }
                                              goto LABEL_982;
                                            }
LABEL_963:
                                            v690 = -1073741801;
                                            goto LABEL_974;
                                          }
LABEL_959:
                                          v690 = -1073741762;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_992:
                      v564 = v690 | 0x10000000;
                      v553 = (_QWORD *)m;
                      if ( v564 < 0 )
                        goto LABEL_1074;
                      v955 = 0LL;
                      v737 = 0LL;
                      v908 = 0LL;
                      v738 = 0;
                      LODWORD(v850) = 0;
                      if ( !m )
                      {
                        v738 = -1073741811;
                        goto LABEL_1037;
                      }
                      v739 = *(_QWORD *)(m + 8);
                      v879 = v739;
                      if ( !v739 )
                      {
                        v738 = -1073741811;
LABEL_1036:
                        v553 = (_QWORD *)m;
LABEL_1037:
                        v564 = v738 | 0x10000000;
                        if ( v564 >= 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v888 = (void *)v875;
                          if ( v880 >= 4 )
                          {
                            LODWORD(v869) = *(_DWORD *)v875;
                            v797 = RtlULongLongAdd(v875, 4LL, &v888);
                            if ( v797 < 0 )
                              goto LABEL_1072;
                            v797 = RtlUIntAdd(0, v796, &dwBytes);
                            if ( v797 < 0 )
                              goto LABEL_1072;
                            if ( v880 - (unsigned int)dwBytes >= v799 )
                            {
                              v800 = *(unsigned int *)v888;
                              v797 = RtlULongLongAdd((unsigned __int64)v888, v798, &v888);
                              if ( v797 < 0 )
                                goto LABEL_1072;
                              v797 = RtlUIntAdd(dwBytes, v801, &dwBytes);
                              if ( v797 < 0 )
                                goto LABEL_1072;
                              if ( v880 - (unsigned int)dwBytes >= (unsigned int)v800 )
                              {
                                v797 = RtlUIntAdd(dwBytes, v800, &dwBytes);
                                if ( v797 < 0 )
                                  goto LABEL_1072;
                                v804 = v888;
                                if ( (unsigned __int64)v880 + v802 >= (unsigned __int64)v888 + v800
                                  && v802 + v880 - v800 - (unsigned __int64)v888 < 8 )
                                {
                                  LODWORD(v853) = v803;
                                  v805 = (void *)v803;
                                  pcchLength = v803;
                                  v797 = v803;
                                  if ( !v888 )
                                  {
LABEL_1061:
                                    if ( (_DWORD)v800 )
                                    {
                                      v813 = GetProcessHeap();
                                      v805 = HeapAlloc(v813, 8u, v800);
                                      pcchLength = (size_t)v805;
                                      if ( !v805 )
                                      {
                                        v797 = -1073741801;
                                        goto LABEL_1069;
                                      }
                                      v797 = 0;
                                    }
                                    if ( v804 )
                                    {
                                      memcpy_0(v805, v804, v800);
                                      v805 = (void *)pcchLength;
                                    }
                                    v922 = v805;
                                    v921 = __PAIR64__(v800, v853);
LABEL_1069:
                                    if ( v797 < 0 || (_DWORD)v869 == (_DWORD)v921 )
                                      goto LABEL_1072;
                                    goto LABEL_1071;
                                  }
                                  v797 = RtlULongLongAdd((unsigned __int64)v888, (unsigned int)v800, &v870);
                                  if ( v797 < 0 )
                                    goto LABEL_1069;
                                  v807 = v870;
                                  if ( (unsigned __int64)v804 < v870 )
                                  {
                                    do
                                    {
                                      v797 = RtlULongLongAdd(v806, 4LL, &v870);
                                      if ( v797 < 0 )
                                        goto LABEL_1072;
                                      if ( v870 > v809 )
                                        goto LABEL_1064;
                                      v810 = RtlUIntAdd(4u, *v808, &v850);
                                      v797 = v810;
                                      if ( v810 >= 0 )
                                        v812 = (unsigned int)v850;
                                      v933 = v812;
                                      if ( v810 < 0 )
                                        goto LABEL_1072;
                                      v797 = RtlULongLongAdd(v811, v812, &v881);
                                      if ( v797 < 0 )
                                        goto LABEL_1072;
                                      v806 = v881;
                                      if ( v881 > v807 )
                                        goto LABEL_1064;
                                      LODWORD(v853) = v853 + 1;
                                    }
                                    while ( v881 < v807 );
                                  }
                                  if ( v806 == v807 )
                                  {
                                    v805 = (void *)pcchLength;
                                    goto LABEL_1061;
                                  }
LABEL_1064:
                                  v797 = -1073741811;
LABEL_1072:
                                  v564 = v797 | 0x10000000;
                                  goto LABEL_1073;
                                }
                              }
                            }
                          }
LABEL_1071:
                          v797 = -1073741762;
                          goto LABEL_1072;
                        }
LABEL_1074:
                        v814 = (void *)v856;
                        if ( v856 )
                        {
                          v815 = GetProcessHeap();
                          HeapFree(v815, 0, v814);
                        }
                        v816 = v923;
                        if ( v923 )
                        {
                          v817 = (void *)*((_QWORD *)v923 + 1);
                          if ( v817 )
                          {
                            v818 = GetProcessHeap();
                            HeapFree(v818, 0, v817);
                            v816[1] = 0LL;
                          }
                          v819 = (void *)v816[3];
                          if ( v819 )
                          {
                            v820 = GetProcessHeap();
                            HeapFree(v820, 0, v819);
                            v816[3] = 0LL;
                          }
                          v821 = (void *)v816[5];
                          if ( v821 )
                          {
                            v822 = GetProcessHeap();
                            HeapFree(v822, 0, v821);
                            v816[5] = 0LL;
                          }
                          v823 = GetProcessHeap();
                          HeapFree(v823, 0, v816);
                          v923 = 0LL;
                        }
                        v824 = v889;
                        if ( v889 )
                        {
                          v825 = GetProcessHeap();
                          HeapFree(v825, 0, v824);
                        }
                        v826 = v900;
                        if ( v900 )
                        {
                          v827 = GetProcessHeap();
                          HeapFree(v827, 0, v826);
                        }
                        if ( v553 )
                        {
                          v828 = (void *)v553[1];
                          if ( v828 )
                          {
                            v829 = GetProcessHeap();
                            HeapFree(v829, 0, v828);
                            v553[1] = 0LL;
                          }
                          v830 = (void *)v553[3];
                          if ( v830 )
                          {
                            v831 = GetProcessHeap();
                            HeapFree(v831, 0, v830);
                            v553[3] = 0LL;
                          }
                          v832 = (void *)v553[5];
                          if ( v832 )
                          {
                            v833 = GetProcessHeap();
                            HeapFree(v833, 0, v832);
                            v553[5] = 0LL;
                          }
                          v834 = GetProcessHeap();
                          HeapFree(v834, 0, v553);
                        }
                        v835 = (void *)v875;
                        if ( v875 )
                        {
                          v836 = GetProcessHeap();
                          HeapFree(v836, 0, v835);
                        }
                        if ( v564 >= 0 )
                        {
                          if ( (_DWORD)v921 )
                          {
                            v837 = (unsigned int *)v922;
                            if ( v922 )
                            {
                              v879 = (SIZE_T)v922;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v922, 4LL, &v879) >= 0 )
                              {
                                v841 = (int *)v879;
                                v964 = v839;
                                if ( !v839 )
                                  v841 = 0LL;
                                v1004 = v841;
                                if ( v839 == (_DWORD)v840 )
                                {
                                  v893 = *v841;
                                  if ( v893 >= 0 && v838 > 1 )
                                  {
                                    for ( m = (SIZE_T)v837;
                                          (int)RtlULongLongAdd((unsigned __int64)v837, v840, &m) >= 0
                                       && (int)RtlULongLongAdd(m, *v837, &m) >= 0;
                                          v837 = (unsigned int *)m )
                                    {
                                      if ( v842 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(m, v840, &m) >= 0 )
                                        {
                                          v844 = (_QWORD *)m;
                                          v963 = v843;
                                          if ( !v843 )
                                            v844 = 0LL;
                                          v1005 = v844;
                                          if ( v843 == 8 )
                                            v1006 = *v844;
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
                        v491 = v852;
                        v492 = v851;
                        goto LABEL_721;
                      }
                      if ( !*(_DWORD *)m )
                      {
                        v738 = -1073741811;
                        v553 = (_QWORD *)m;
                        goto LABEL_1037;
                      }
                      v740 = *(unsigned int *)m;
                      LODWORD(v869) = 0;
                      if ( !v740 )
                        goto LABEL_1033;
                      v741 = v740 - 8;
                      v881 = v741;
                      v742 = DirectUI::HAlloc((DirectUI *)v741, v687);
                      v890 = v742;
                      v744 = (DirectUI *)v742;
                      if ( !v742 )
                      {
                        v737 = v908;
                        goto LABEL_1033;
                      }
                      LOBYTE(v743) = 0;
                      v865 = 0;
                      v745 = (unsigned __int8 *)v739;
                      v746 = v742;
                      v747 = v741 & 7;
                      if ( (v741 & 7) != 0 )
                      {
                        v858 = -1;
                        v862 = 0;
                        v748 = 0;
                        LODWORD(v853) = 0;
                        LODWORD(dwBytes) = 0;
                        v749 = 0;
                        v750 = 56;
                        do
                        {
                          v751 = *v745;
                          if ( v749 >= 4 )
                          {
                            v752 = dwBytes;
                            v748 |= v751 << v750;
                          }
                          else
                          {
                            v752 = (v751 << (v750 - 32)) | dwBytes;
                            LODWORD(dwBytes) = v752;
                          }
                          ++v749;
                          v750 -= 8;
                          ++v745;
                        }
                        while ( v749 < v747 );
                        LODWORD(cx) = v906;
                        v753 = 0;
                        LODWORD(v853) = v748;
                        v754 = v748 ^ 0x699A899C;
                        v755 = v752 ^ 0x92F65A5;
                        v858 = v754;
                        v862 = v752 ^ 0x92F65A5;
                        if ( (v741 & 7) != 0 )
                        {
                          do
                          {
                            if ( v753 >= 4 )
                            {
                              v754 = __ROL4__(v754, 8);
                              *v746 = v754;
                            }
                            else
                            {
                              v755 = __ROL4__(v755, 8);
                              *v746 = v755;
                            }
                            ++v753;
                            ++v746;
                          }
                          while ( v753 < v747 );
                          v755 = v862;
                          v754 = v858;
                        }
                        v756 = v747 - 4;
                        if ( v747 - 4 > 0 )
                        {
                          v757 = v754 >> (8 * (4 - v756)) << (8 * (4 - v756));
                          v858 = v757;
                          goto LABEL_1019;
                        }
                        v858 = 0;
                        v757 = 0;
                        if ( v756 >= 0 )
                        {
LABEL_1019:
                          v758 = v741 >> 3;
                          if ( v741 >> 3 )
                          {
                            v759 = v853;
                            v760 = v746 + 7;
                            LODWORD(v743) = dwBytes;
                            v761 = v745 + 2;
                            v762 = v758;
                            do
                            {
                              v763 = *(v761 - 1) | (*(v761 - 2) << 8);
                              v764 = v761[2] << 8;
                              v765 = *v761;
                              v761 += 8;
                              v766 = *(v761 - 7) | ((v765 | (v763 << 8)) << 8);
                              v767 = v766 ^ v755;
                              v768 = *(v761 - 3) | ((*(v761 - 4) | ((*(v761 - 5) | v764) << 8)) << 8);
                              v769 = v767 ^ v768 ^ v757 ^ 0xAC987321;
                              v770 = (__ROL4__(v769, 10) + 4991 * __ROL4__(v769 + 1419157410, 5)) ^ v767;
                              v771 = (43881 * __ROR4__(v770 + 133239679, 9) - __ROL4__(v770, 2)) ^ v769;
                              v772 = (24670 * (v771 - 4991) - (v771 >> 13)) ^ v770;
                              v773 = (2033 * __ROL4__(v772 ^ 0xAB69, 6) - __ROL4__(v772, 2)) ^ v771;
                              v774 = (133239679 - (v773 ^ 0xAB69605E)) ^ v772;
                              v775 = (43881 * (v774 ^ 0x137F)) ^ __ROR4__(v774, 6) ^ v773;
                              v776 = (__ROL4__(v775, 2) + 24670 * __ROR4__(v775 + 133239679, 15)) ^ v774;
                              v777 = (2033 * __ROR4__(v776 + 1419157410, 14) - __ROL4__(v776, 8)) ^ v775;
                              v778 = __ROR4__(v777, 10) ^ (4991 * __ROR4__(v777 ^ 0xAB69605E, 12)) ^ v776;
                              v779 = (v778 >> 10) ^ (43881 * (v778 ^ 0x7F1)) ^ v777;
                              v780 = (2033 * (__ROR4__(~v779, 5) + 24670)) ^ v778;
                              v781 = v779 ^ (v780 - 2033) ^ 0xAB69605E;
                              v782 = ((v781 >> 2) + 4991 * __ROL4__(v779 ^ (v780 - 2033) ^ 0xAB6967AF, 2)) ^ v780;
                              v783 = (__ROL4__(v782, 7) + 43881 * __ROR4__(v782 - 133239679, 6)) ^ v781;
                              v784 = (24670 * (v783 ^ 0x137F) + __ROR4__(v783, 9)) ^ v782;
                              v785 = (__ROL4__(v784, 7) + 2033 * __ROL4__(v784 ^ 0xAB69, 5)) ^ v783;
                              v786 = v784 ^ v785 ^ 0xAC987321;
                              v787 = (4991 * (__ROR4__(v786, 3) - 43881)) ^ v785;
                              v788 = (24670 * __ROR4__(v787 - 133239679, 1) - __ROR4__(v787, 6)) ^ v786;
                              v789 = (__ROL4__(v788, 14) + 2033 * __ROL4__(v788 - 1419157410, 3)) ^ v787;
                              v790 = (4991 * __ROL4__(v789 - 1419157410, 15) - __ROR4__(v789, 14)) ^ v788;
                              v791 = (v790 >> 3) ^ (43881 * (v790 ^ 0x605E)) ^ v789;
                              v858 = v759 ^ v791;
                              v759 = v768;
                              v792 = (unsigned int)v743 ^ __ROL4__(v791, 2) ^ (24670 * __ROL4__(v791 ^ 0x7F1137F, 4));
                              v743 = (void *)v766;
                              v862 = v792 ^ v790;
                              *(v760 - 4) = v792 ^ v790;
                              v862 = __ROR4__(v862, 8);
                              *v760 = v858;
                              v760 += 8;
                              v858 = __ROR4__(v858, 8);
                              *(v760 - 13) = v862;
                              v862 = __ROR4__(v862, 8);
                              *(v760 - 9) = v858;
                              v858 = __ROR4__(v858, 8);
                              *(v760 - 14) = v862;
                              v862 = __ROR4__(v862, 8);
                              *(v760 - 10) = v858;
                              v858 = __ROR4__(v858, 8);
                              *(v760 - 15) = v862;
                              *(v760 - 11) = v858;
                              v755 = __ROR4__(v862, 8);
                              v757 = __ROR4__(v858, 8);
                              v862 = v755;
                              v858 = v757;
                              --v762;
                            }
                            while ( v762 );
                            LOBYTE(v743) = v865;
                            LODWORD(cx) = v906;
                            v17 = (int *)v888;
                            v738 = (int)v850;
                            v741 = v881;
                            v744 = (DirectUI *)v890;
                          }
                          for ( n = 0LL; n < v741; ++n )
                            LOBYTE(v743) = *((_BYTE *)v744 + n) ^ (unsigned __int8)v743;
                          if ( (unsigned __int8)v743 == *(_QWORD *)(v741 + v879) )
                          {
                            v737 = v744;
                            v955 = v741;
                            v794 = (int)v869;
                            v744 = 0LL;
                            v908 = v737;
                          }
                          else
                          {
                            v737 = v908;
                            v794 = -1073425151;
                          }
                          if ( v744 )
                          {
                            DirectUI::HFree(v744, v743);
                            v737 = v908;
                          }
                          if ( v794 >= 0 )
                          {
                            v875 = (SIZE_T)v737;
                            v737 = 0LL;
                            v908 = 0LL;
                            v880 = v955;
                            goto LABEL_1034;
                          }
LABEL_1033:
                          v738 = -1073741823;
LABEL_1034:
                          if ( v737 )
                          {
                            v795 = GetProcessHeap();
                            HeapFree(v795, 0, v737);
                            v908 = 0LL;
                          }
                          goto LABEL_1036;
                        }
                        v755 = v755 >> (-8 * v756) << (-8 * v756);
                      }
                      else
                      {
                        LODWORD(v853) = -1;
                        v757 = 0;
                        LODWORD(dwBytes) = 0;
                        v755 = 0;
                        v858 = 0;
                      }
                      v862 = v755;
                      goto LABEL_1019;
                    }
                  }
                }
                goto LABEL_719;
              }
            }
          }
          else
          {
            v542 = (int *)v867;
            pcchLength = (size_t)v867;
            if ( v518 )
            {
              while ( (int)RtlUIntAdd(4u, *v542, &v850) >= 0 )
              {
                v929 = (int)v850;
                if ( (int)RtlULongLongAdd(v543, (unsigned int)v850, &pcchLength) < 0 )
                  break;
                v542 = (int *)pcchLength;
                if ( v545 + 1 >= v544 )
                  goto LABEL_761;
              }
            }
            else
            {
LABEL_761:
              if ( (int)RtlULongLongAdd((unsigned __int64)v542, 4LL, &v871) >= 0
                && v546 + 3 <= (_DWORD *)((char *)v867 + HIDWORD(v866)) )
              {
                v547 = v871;
                *v546 = 8;
                *v547 = v994;
                LODWORD(v866) = v866 + 1;
                goto LABEL_764;
              }
            }
          }
          goto LABEL_719;
        }
        v533 = (int *)v867;
        pcchLength = (size_t)v867;
        if ( v518 )
        {
          while ( (int)RtlUIntAdd(4u, *v533, &v850) >= 0 )
          {
            v928 = (int)v850;
            if ( (int)RtlULongLongAdd(v534, (unsigned int)v850, &pcchLength) < 0 )
              break;
            v533 = (int *)pcchLength;
            if ( v536 + 1 >= v535 )
              goto LABEL_747;
          }
          goto LABEL_719;
        }
LABEL_747:
        v537 = RtlULongLongAdd((unsigned __int64)v533, 4LL, &v882);
        if ( v537 >= 0 && (char *)v538 + v500 + 4 <= (char *)v867 + HIDWORD(v866) )
        {
          v539 = (const void *)v870;
          v540 = v882;
          *v538 = v500;
          memcpy_0(v540, v539, v500);
          v518 = v866 + 1;
          LODWORD(v866) = v866 + 1;
          v515 = 0LL;
LABEL_751:
          if ( v537 < 0 )
            goto LABEL_719;
          v532 = 4;
          goto LABEL_753;
        }
LABEL_719:
        v491 = v495;
        goto LABEL_720;
      }
      v525 = (int *)v867;
      pcchLength = (size_t)v867;
      if ( v518 )
      {
        while ( (int)RtlUIntAdd(4u, *v525, &v850) >= 0 )
        {
          v927 = (int)v850;
          if ( (int)RtlULongLongAdd(v526, (unsigned int)v850, &pcchLength) < 0 )
            break;
          v525 = (int *)pcchLength;
          if ( v528 + 1 >= v527 )
            goto LABEL_733;
        }
        goto LABEL_719;
      }
LABEL_733:
      v529 = RtlULongLongAdd((unsigned __int64)v525, 4LL, &v882);
      if ( v529 < 0 || (char *)v530 + v496 + 4 > (char *)v867 + HIDWORD(v866) )
        goto LABEL_719;
      v531 = v882;
      *v530 = v496;
      memcpy_0(v531, v495, v496);
      v518 = v866 + 1;
      v515 = 0LL;
      LODWORD(v866) = v866 + 1;
      v516 = 4;
    }
    else
    {
      v529 = -1073741811;
    }
    if ( v529 < 0 )
      goto LABEL_719;
    goto LABEL_738;
  }
LABEL_495:
  v18 = 0LL;
  v399 = v916;
  v969 = v915;
  v919 = v17;
LABEL_496:
  if ( v18 )
  {
    LocalFree(v18);
    v17 = v919;
  }
  if ( v29 >= 0 )
  {
    if ( v399 == 4 )
    {
      v400 = v934;
      v1010 = *v17;
      goto LABEL_501;
    }
    goto LABEL_1130;
  }
  switch ( v29 )
  {
    case -805306316:
      v29 = -1073418222;
LABEL_1122:
      v400 = v29;
      goto LABEL_501;
    case -805306139:
    case -1073425151:
      v29 = -1073418201;
      break;
    case -805306306:
      v29 = -1073418200;
      goto LABEL_1122;
  }
LABEL_1129:
  if ( v29 != -2147024774 )
    goto LABEL_1122;
LABEL_1130:
  v400 = -1073418210;
LABEL_501:
  if ( v17 )
  {
    LocalFree(v17);
    v919 = 0LL;
  }
  if ( v400 >= 0 && !v1010 )
  {
    v401 = v917;
LABEL_506:
    cy = v1008.cy;
    goto LABEL_507;
  }
  v401 = v917;
  if ( v917 || CDesktopWatermark::s_fBuildStringRequired )
    goto LABEL_506;
  cy = 0;
  v1008.cx = 0;
  v1008.cy = 0;
  v1025[0] = 0;
LABEL_507:
  v1019 = 4;
  v403 = v1017.cy + cy + v401;
  v404 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v1013,
           &v1019);
  v405 = v404;
  if ( v404 > 0 )
    v405 = (unsigned __int16)v404 | 0x80070000;
  v406 = v1013;
  if ( v405 < 0 )
    v406 = 0;
  v1013 = v406;
  if ( v406 )
  {
    if ( (int)cx < v1009.cx )
      LODWORD(cx) = v1009.cx;
    v403 += v1009.cy;
  }
  v407 = v974->bottom - v403;
  v408 = hdca;
  v409 = v974->right - cx - 5;
  v407 -= 5;
  Layout = GetLayout(hdca);
  rect.right = v409 + cx;
  rect.bottom = v407 + psizl.cy;
  rect.left = v409;
  rect.top = v407;
  SetTextAlign(v408, (Layout & 1) != 0 ? 8 : 10);
  v411 = -1LL;
  v412 = -1LL;
  do
    ++v412;
  while ( Buffer[v412] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v412 )
  {
    v415 = GetLayout(v408);
    if ( v415 != -1 && (v415 & 1) != 0 )
      --right;
  }
  ExtTextOutW(v408, right, bottom, 0, &rect, Buffer, v412, 0LL);
  v416 = rect.bottom + 1 + v1017.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v416;
  v417 = -1LL;
  do
    ++v417;
  while ( String[v417] );
  v418 = rect.right;
  if ( (_DWORD)v417 )
  {
    v419 = GetLayout(v408);
    if ( v419 != -1 && (v419 & 1) != 0 )
      --v418;
  }
  ExtTextOutW(v408, v418, v416, 0, &rect, String, v417, 0LL);
  v420 = rect.bottom + 1 + v1015.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v420;
  v421 = -1LL;
  do
    ++v421;
  while ( v1023[v421] );
  v422 = rect.right;
  if ( (_DWORD)v421 )
  {
    v845 = GetLayout(v408);
    if ( v845 != -1 && (v845 & 1) != 0 )
      --v422;
  }
  ExtTextOutW(v408, v422, v420, 0, &rect, v1023, v421, 0LL);
  v423 = rect.bottom + 1 + v1016.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v423;
  v424 = -1LL;
  do
    ++v424;
  while ( v1024[v424] );
  v425 = rect.right;
  if ( (_DWORD)v424 )
  {
    v846 = GetLayout(v408);
    if ( v846 != -1 && (v846 & 1) != 0 )
      --v425;
  }
  ExtTextOutW(v408, v425, v423, 0, &rect, v1024, v424, 0LL);
  v426 = rect.bottom + 1 + v1008.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v426;
  v427 = -1LL;
  do
    ++v427;
  while ( v1025[v427] );
  v428 = rect.right;
  if ( (_DWORD)v427 )
  {
    v429 = GetLayout(v408);
    if ( v429 != -1 && (v429 & 1) != 0 )
      --v428;
  }
  ExtTextOutW(v408, v428, v426, 0, &rect, v1025, v427, 0LL);
  v1018 = 4;
  rect.top = rect.bottom + 1;
  v430 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v1012,
           &v1018);
  v431 = v430;
  if ( v430 > 0 )
    v431 = (unsigned __int16)v430 | 0x80070000;
  v432 = v1012;
  if ( v431 < 0 )
    v432 = 0;
  v1012 = v432;
  if ( v432 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v1009.cy + 1;
    v847 = RtlGetNtSystemRoot();
    do
      ++v411;
    while ( v847[v411] );
    SHExtTextOutW(v408, rect.right, rect.bottom, 0, &rect, v847, v411);
  }
  if ( h )
    SelectObject(v408, h);
  SetBkMode(v408, mode);
  SetTextColor(v408, color);
  SetTextAlign(v408, align);
}
