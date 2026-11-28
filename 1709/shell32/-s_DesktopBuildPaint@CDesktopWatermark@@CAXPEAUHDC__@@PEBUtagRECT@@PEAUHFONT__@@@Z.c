/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800CC93C
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800CC604 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800CC6B4 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800CF994 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     SHExtTextOutW @ 0x1800F4F4C (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  int v5; // eax
  unsigned int v6; // edx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  DWORD SysColor; // eax
  COLORREF v10; // edx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  LSTATUS ValueW; // eax
  signed int v17; // ecx
  int v18; // eax
  tagSIZE cx; // rdi
  unsigned int *v20; // rax
  unsigned int *pdwType; // r10
  unsigned int *v22; // rsi
  unsigned int *v23; // rbx
  void *v24; // r13
  HANDLE ProcessHeap; // rax
  void *v26; // rax
  void *v27; // r12
  size_t v28; // r15
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // r14
  unsigned int v32; // r13d
  int v33; // eax
  int v34; // r10d
  int v35; // r14d
  int v36; // eax
  unsigned int v37; // r9d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r9d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  unsigned int v45; // r9d
  int v46; // r11d
  int v47; // eax
  int v48; // r10d
  int v49; // eax
  size_t v50; // rdx
  int v51; // r11d
  int v52; // eax
  int v53; // r10d
  int v54; // eax
  unsigned int v55; // r9d
  int v56; // eax
  int v57; // r10d
  int v58; // eax
  unsigned int v59; // r9d
  int v60; // eax
  int v61; // r10d
  int v62; // eax
  unsigned int v63; // r14d
  HANDLE v64; // rax
  void *v65; // rax
  unsigned int *v66; // r9
  unsigned int v67; // r11d
  _DWORD *v68; // rcx
  int *v69; // r9
  int v70; // eax
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  void *v75; // rcx
  int *v76; // r9
  int v77; // eax
  __int64 v78; // rcx
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  __int64 v82; // rdx
  unsigned int *v83; // r9
  void *v84; // rdx
  void *v85; // rcx
  __int64 v86; // r13
  int *v87; // r9
  int v88; // eax
  size_t v89; // rdx
  unsigned __int64 v90; // r9
  unsigned int v91; // r10d
  int v92; // r11d
  _DWORD *v93; // r9
  _QWORD *v94; // rax
  int v95; // r15d
  int *v96; // r9
  int v97; // eax
  __int64 v98; // rcx
  unsigned __int64 v99; // r9
  unsigned int v100; // r10d
  _DWORD *v101; // r9
  __int64 v102; // r11
  void *v103; // rcx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _DWORD *v110; // rcx
  int *v111; // r9
  int v112; // eax
  unsigned __int64 v113; // r9
  unsigned int v114; // r10d
  int v115; // r11d
  _DWORD *v116; // r9
  _DWORD *v117; // rcx
  int v118; // eax
  unsigned int v119; // ecx
  int v120; // r10d
  int v121; // eax
  unsigned int v122; // r10d
  int v123; // r9d
  int v124; // eax
  int v125; // eax
  int v126; // r9d
  int v127; // eax
  int v128; // r9d
  int v129; // eax
  int v130; // r9d
  int v131; // eax
  int v132; // r9d
  int v133; // eax
  unsigned int v134; // r12d
  unsigned int *v135; // r13
  size_t v136; // r9
  int v137; // r14d
  unsigned int v138; // eax
  unsigned int v139; // r14d
  HANDLE v140; // rax
  char *v141; // rax
  char *v142; // r15
  __int64 v143; // rdx
  SIZE_T v144; // rcx
  _QWORD *v145; // r13
  unsigned __int64 v146; // r15
  _BYTE *v147; // rax
  unsigned __int8 *v148; // r11
  unsigned __int8 v149; // dl
  unsigned __int64 i; // rcx
  int v151; // r14d
  _BYTE *v152; // r12
  unsigned int v153; // r8d
  int v154; // r9d
  int v155; // esi
  _BYTE *v156; // rbx
  int v157; // edi
  unsigned __int8 *v158; // r13
  unsigned __int64 v159; // r12
  int v160; // r11d
  int v161; // r10d
  int v162; // eax
  int v163; // r11d
  int v164; // r10d
  int v165; // r14d
  unsigned int v166; // r9d
  int v167; // r14d
  int v168; // r9d
  int v169; // r14d
  unsigned int v170; // r9d
  int v171; // r14d
  int v172; // r9d
  int v173; // r14d
  int v174; // r9d
  int v175; // r14d
  int v176; // r9d
  unsigned int v177; // r14d
  unsigned int v178; // r9d
  int v179; // r14d
  int v180; // r9d
  int v181; // r14d
  int v182; // r9d
  int v183; // r14d
  int v184; // r9d
  int v185; // r14d
  int v186; // r9d
  unsigned int v187; // r14d
  int v188; // eax
  void *v189; // r14
  unsigned int v190; // r12d
  HANDLE v191; // rax
  _DWORD *v192; // rax
  _DWORD *v193; // r15
  HANDLE v194; // rax
  void *v195; // rax
  HANDLE v196; // rax
  _OWORD *v197; // rax
  HANDLE v198; // rax
  _QWORD *v199; // rax
  int v200; // r14d
  void *v201; // r15
  HANDLE v202; // rax
  const void **v203; // r15
  int v204; // r14d
  unsigned int v205; // eax
  unsigned int v206; // r14d
  HANDLE v207; // rax
  _DWORD *v208; // rax
  void *v209; // r12
  int v210; // eax
  SIZE_T v211; // rcx
  int v212; // eax
  SIZE_T v213; // rcx
  int v214; // eax
  int v215; // r15d
  int v216; // eax
  int v217; // ecx
  unsigned int v218; // eax
  int v219; // eax
  unsigned int v220; // r9d
  unsigned int *v221; // rcx
  unsigned int v222; // r12d
  int v223; // r10d
  int v224; // r10d
  SIZE_T v225; // rax
  unsigned int *v226; // rcx
  unsigned int v227; // r12d
  int v228; // r9d
  int v229; // r10d
  int v230; // r10d
  SIZE_T v231; // rax
  int v232; // r11d
  unsigned int v233; // eax
  unsigned int v234; // r14d
  HANDLE v235; // rax
  unsigned int *v236; // rax
  unsigned int *v237; // r15
  FARPROC v238; // rax
  int v239; // eax
  unsigned int v240; // edx
  unsigned int v241; // r10d
  unsigned __int64 v242; // r12
  signed int v243; // r14d
  unsigned __int64 v244; // r8
  unsigned __int64 v245; // rax
  unsigned int v246; // ecx
  unsigned int v247; // r11d
  unsigned __int64 v248; // r13
  unsigned int v249; // eax
  unsigned int v250; // r8d
  unsigned __int64 v251; // rcx
  unsigned __int64 v252; // rax
  unsigned int v253; // eax
  unsigned int v254; // r9d
  unsigned int v255; // r8d
  SIZE_T v256; // r14
  unsigned int v257; // eax
  unsigned int v258; // ecx
  unsigned int v259; // eax
  int v260; // r9d
  HANDLE v261; // rax
  _QWORD *v262; // rax
  size_t v263; // r15
  HANDLE v264; // rax
  size_t v265; // r14
  void *v266; // rax
  HANDLE v267; // rax
  size_t v268; // r14
  void *v269; // rax
  const void *v270; // r14
  unsigned int v271; // eax
  unsigned int v272; // r12d
  HANDLE v273; // rax
  void *v274; // rax
  _QWORD *v275; // r15
  DirectUI *v276; // r15
  SIZE_T v277; // r14
  __int64 v278; // r12
  DirectUI *v279; // r12
  DirectUI *v280; // rax
  _BYTE *v281; // rdx
  DirectUI *v282; // r13
  unsigned __int8 *v283; // r11
  DirectUI *v284; // r14
  unsigned int v285; // r15d
  int v286; // r9d
  int v287; // r8d
  int v288; // esi
  int v289; // ebx
  unsigned __int8 *v290; // r13
  unsigned __int64 v291; // rdi
  int v292; // r14d
  int v293; // r11d
  int v294; // eax
  int v295; // r14d
  int v296; // r15d
  int v297; // r11d
  unsigned int v298; // r9d
  int v299; // r15d
  unsigned int v300; // r9d
  int v301; // r15d
  int v302; // r9d
  unsigned int v303; // r15d
  int v304; // r9d
  int v305; // r15d
  int v306; // r9d
  unsigned int v307; // r15d
  int v308; // r9d
  int v309; // r15d
  unsigned int v310; // r10d
  int v311; // r15d
  int v312; // r10d
  int v313; // r15d
  int v314; // r10d
  unsigned int v315; // r15d
  int v316; // r10d
  int v317; // r15d
  int v318; // r10d
  unsigned int v319; // r15d
  int v320; // r10d
  int v321; // ecx
  unsigned __int64 v322; // rax
  int v323; // r14d
  int v324; // edx
  int v325; // r14d
  __int64 v326; // rdx
  unsigned int v327; // r11d
  SIZE_T v328; // r13
  int v329; // edx
  __int64 v330; // r9
  SIZE_T v331; // r10
  const void *v332; // r15
  void *v333; // rax
  SIZE_T v334; // r9
  SIZE_T v335; // r11
  int *v336; // r9
  SIZE_T v337; // r11
  int v338; // eax
  unsigned __int64 v339; // r9
  unsigned int v340; // r10d
  HANDLE v341; // rax
  void *v342; // r15
  HANDLE v343; // rax
  _QWORD *v344; // r15
  void *v345; // r12
  HANDLE v346; // rax
  void *v347; // r12
  HANDLE v348; // rax
  void *v349; // r12
  HANDLE v350; // rax
  HANDLE v351; // rax
  void *v352; // r15
  HANDLE v353; // rax
  void *v354; // r15
  HANDLE v355; // rax
  void *v356; // r15
  HANDLE v357; // rax
  void *v358; // r15
  HANDLE v359; // rax
  void *v360; // r15
  HANDLE v361; // rax
  HANDLE v362; // rax
  void *v363; // r15
  HANDLE v364; // rax
  int v365; // edx
  int v366; // r9d
  int *v367; // rax
  unsigned __int64 v368; // rcx
  unsigned int v369; // r10d
  int v370; // eax
  int v371; // r9d
  int v372; // r9d
  _QWORD *v373; // rax
  unsigned __int64 v374; // rcx
  unsigned int v375; // r10d
  int v376; // eax
  int v377; // r9d
  int v378; // r9d
  _DWORD *v379; // rax
  unsigned __int64 v380; // rcx
  unsigned int v381; // r10d
  int v382; // eax
  int v383; // r9d
  int v384; // r11d
  const void *v385; // r15
  unsigned __int64 v386; // rcx
  unsigned int v387; // r10d
  int v388; // eax
  int v389; // r9d
  int v390; // r9d
  _DWORD *v391; // rax
  unsigned int *v392; // rcx
  unsigned int v393; // r12d
  unsigned int v394; // r10d
  unsigned int v395; // r11d
  int v396; // r9d
  int v397; // r9d
  _DWORD *v398; // rax
  int v399; // ecx
  void *v400; // r15
  HANDLE v401; // rax
  void *v402; // r15
  HANDLE v403; // rax
  HANDLE v404; // rax
  void *v405; // r15
  HANDLE v406; // rax
  int v407; // r15d
  int v408; // ebx
  int v409; // r15d
  LONG cy; // ecx
  int v411; // r15d
  LSTATUS v412; // eax
  signed int v413; // ecx
  int v414; // eax
  HDC v415; // r14
  LONG bottom; // esi
  LONG v417; // ebx
  char Layout; // al
  LONG v419; // esi
  __int64 v420; // r15
  __int64 v421; // rbx
  LONG v422; // esi
  LONG right; // edi
  DWORD v424; // eax
  LONG v425; // esi
  __int64 v426; // rbx
  LONG v427; // edi
  DWORD v428; // eax
  LONG v429; // esi
  __int64 v430; // rbx
  LONG v431; // edi
  LONG v432; // esi
  __int64 v433; // rbx
  LONG v434; // edi
  LONG v435; // esi
  __int64 v436; // rbx
  LONG v437; // edi
  DWORD v438; // eax
  LSTATUS v439; // eax
  signed int v440; // ecx
  int v441; // eax
  const WCHAR *NtSystemRoot; // rax
  __int64 v443; // r8
  int v444; // eax
  int v445; // edx
  int v446; // edx
  int v447; // eax
  int v448; // edx
  int v449; // eax
  int v450; // eax
  int v451; // edx
  int v452; // r10d
  int v453; // eax
  int v454; // edx
  int v455; // eax
  int v456; // edx
  HANDLE v457; // rax
  int v458; // r14d
  char v459; // r8
  int v460; // eax
  int v461; // ecx
  unsigned int v462; // r14d
  int v463; // eax
  int v464; // eax
  void *v465; // r12
  HANDLE v466; // rax
  void *v467; // r12
  HANDLE v468; // rax
  void *v469; // r12
  HANDLE v470; // rax
  HANDLE v471; // rax
  void *v472; // r15
  HANDLE v473; // rax
  void *v474; // r15
  HANDLE v475; // rax
  void *v476; // r15
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  signed int LastError; // eax
  void *v481; // r12
  HANDLE v482; // rax
  void *v483; // r12
  HANDLE v484; // rax
  void *v485; // r12
  HANDLE v486; // rax
  HANDLE v487; // rax
  void *v488; // r12
  HANDLE v489; // rax
  void *v490; // r12
  HANDLE v491; // rax
  void *v492; // r12
  HANDLE v493; // rax
  HANDLE v494; // rax
  char v495; // r8
  int v496; // eax
  int v497; // ecx
  unsigned int v498; // r8d
  int v499; // eax
  int v500; // eax
  HANDLE v501; // rax
  void *v502; // r12
  void *v503; // r15
  HANDLE v504; // rax
  unsigned int *v505; // rax
  unsigned int *v506; // r13
  size_t v507; // r15
  HANDLE v508; // rax
  void *v509; // rax
  void *v510; // rbx
  unsigned int v511; // r12d
  unsigned int v512; // r11d
  int v513; // eax
  unsigned int v514; // r11d
  int v515; // r9d
  int v516; // eax
  unsigned int v517; // r11d
  int v518; // r9d
  int v519; // eax
  int v520; // r9d
  unsigned int v521; // ebx
  HANDLE v522; // rax
  void *v523; // rax
  unsigned int *v524; // r9
  unsigned int v525; // r11d
  _DWORD *v526; // rcx
  int v527; // r9d
  int *v528; // r10
  unsigned __int64 v529; // r10
  int v530; // eax
  unsigned int v531; // r9d
  int v532; // r11d
  int v533; // ebx
  _DWORD *v534; // r10
  void *v535; // rcx
  void *v536; // rbx
  HANDLE v537; // rax
  void *v538; // rbx
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  unsigned int v542; // r11d
  int *v543; // r10
  unsigned __int64 v544; // r10
  int v545; // eax
  unsigned int v546; // r9d
  int v547; // r11d
  int v548; // ebx
  unsigned int *v549; // r10
  const void *v550; // rdx
  void *v551; // rcx
  unsigned int v552; // r11d
  int *v553; // r10
  unsigned __int64 v554; // r10
  int v555; // eax
  unsigned int v556; // r9d
  int v557; // r11d
  _DWORD *v558; // r10
  _QWORD *v559; // rax
  unsigned int v560; // ecx
  unsigned int v561; // r9d
  unsigned int v562; // r12d
  unsigned int *v563; // r13
  int v564; // ebx
  size_t v565; // r9
  unsigned int v566; // eax
  unsigned int v567; // ebx
  HANDLE v568; // rax
  char *v569; // rax
  char *v570; // r15
  __int64 v571; // rdx
  SIZE_T v572; // rcx
  HANDLE v573; // rax
  int v574; // ebx
  _QWORD *v575; // r13
  int v576; // ebx
  SIZE_T v577; // r15
  _BYTE *v578; // rax
  bool v579; // zf
  unsigned __int8 v580; // dl
  unsigned __int8 *v581; // r12
  SIZE_T v582; // rcx
  int v583; // ebx
  _BYTE *v584; // r11
  unsigned int v585; // r8d
  int v586; // r9d
  int v587; // ebx
  char v588; // r8
  int v589; // eax
  int v590; // ecx
  unsigned int v591; // ebx
  int v592; // eax
  int v593; // eax
  SIZE_T v594; // rax
  int v595; // edi
  unsigned __int8 *v596; // r15
  int v597; // esi
  _BYTE *v598; // r13
  SIZE_T v599; // r12
  int v600; // r11d
  int v601; // r10d
  int v602; // eax
  int v603; // r11d
  int v604; // r10d
  int v605; // ebx
  unsigned int v606; // r9d
  int v607; // ebx
  int v608; // r9d
  int v609; // ebx
  unsigned int v610; // r9d
  int v611; // ebx
  int v612; // r9d
  int v613; // ebx
  int v614; // r9d
  int v615; // ebx
  int v616; // r9d
  unsigned int v617; // ebx
  unsigned int v618; // r9d
  int v619; // ebx
  int v620; // r9d
  int v621; // ebx
  int v622; // r9d
  int v623; // ebx
  int v624; // r9d
  int v625; // ebx
  int v626; // r9d
  unsigned int v627; // ebx
  int v628; // eax
  int v629; // eax
  void *v630; // rbx
  unsigned int v631; // r12d
  HANDLE v632; // rax
  _DWORD *v633; // rax
  _DWORD *v634; // r15
  HANDLE v635; // rax
  void *v636; // rax
  HANDLE v637; // rax
  _OWORD *v638; // rax
  HANDLE v639; // rax
  _QWORD *v640; // rax
  void *v641; // r12
  HANDLE v642; // rax
  void *v643; // r12
  HANDLE v644; // rax
  void *v645; // r12
  HANDLE v646; // rax
  HANDLE v647; // rax
  void *v648; // r15
  HANDLE v649; // rax
  void *v650; // r15
  HANDLE v651; // rax
  void *v652; // r15
  HANDLE v653; // rax
  void *v654; // r15
  HANDLE v655; // rax
  HANDLE v656; // rax
  const void **v657; // r15
  int v658; // ebx
  int v659; // eax
  unsigned int v660; // ebx
  HANDLE v661; // rax
  _DWORD *v662; // rax
  void *v663; // r12
  int v664; // eax
  SIZE_T v665; // rcx
  int v666; // eax
  SIZE_T v667; // rcx
  int v668; // eax
  HANDLE v669; // rax
  int v670; // r15d
  int v671; // eax
  int v672; // ecx
  unsigned int v673; // eax
  int v674; // eax
  unsigned int v675; // r9d
  unsigned int *v676; // rcx
  unsigned int v677; // r12d
  int v678; // r10d
  int v679; // r10d
  unsigned int *v680; // rax
  unsigned int v681; // ebx
  HANDLE v682; // rax
  unsigned int *v683; // rax
  unsigned int *v684; // r15
  unsigned int *v685; // rcx
  unsigned int v686; // r12d
  int v687; // r9d
  int v688; // r10d
  int v689; // r10d
  unsigned int *v690; // rax
  int v691; // r11d
  unsigned int v692; // eax
  FARPROC v693; // rax
  int v694; // eax
  unsigned int v695; // edx
  signed int v696; // eax
  signed int v697; // ebx
  unsigned int v698; // r10d
  unsigned __int64 v699; // r12
  unsigned __int64 v700; // r8
  unsigned __int64 v701; // rax
  unsigned int v702; // ecx
  unsigned int v703; // r11d
  unsigned __int64 v704; // r13
  unsigned int v705; // eax
  unsigned int v706; // r8d
  unsigned __int64 v707; // rcx
  unsigned __int64 v708; // rax
  unsigned int v709; // eax
  unsigned int v710; // r9d
  unsigned int v711; // r8d
  __int64 v712; // rbx
  unsigned int v713; // eax
  unsigned int v714; // ecx
  unsigned int v715; // eax
  int v716; // r9d
  HANDLE v717; // rax
  _QWORD *v718; // rax
  _QWORD *v719; // r15
  DirectUI *v720; // r15
  unsigned __int8 *v721; // rbx
  __int64 v722; // r12
  unsigned __int64 v723; // r12
  DirectUI *v724; // rax
  void *v725; // rdx
  DirectUI *v726; // r13
  unsigned __int8 *v727; // r10
  DirectUI *v728; // r9
  int v729; // r8d
  int v730; // r15d
  int v731; // ebx
  int v732; // r11d
  char v733; // di
  int v734; // eax
  HANDLE v735; // rax
  size_t v736; // rbx
  void *v737; // rax
  HANDLE v738; // rax
  size_t v739; // rbx
  void *v740; // rax
  void *v741; // rbx
  unsigned int v742; // eax
  unsigned int v743; // r12d
  HANDLE v744; // rax
  void *v745; // rax
  void *v746; // r12
  HANDLE v747; // rax
  void *v748; // r12
  HANDLE v749; // rax
  void *v750; // r12
  HANDLE v751; // rax
  HANDLE v752; // rax
  _QWORD *v753; // r15
  void *v754; // r12
  HANDLE v755; // rax
  void *v756; // r12
  HANDLE v757; // rax
  void *v758; // r12
  HANDLE v759; // rax
  HANDLE v760; // rax
  unsigned int v761; // ebx
  unsigned int v762; // r15d
  int v763; // eax
  int v764; // eax
  int v765; // r15d
  unsigned __int64 v766; // rax
  int v767; // esi
  _BYTE *v768; // r13
  unsigned __int8 *v769; // r12
  unsigned __int64 v770; // rdi
  int v771; // r11d
  int v772; // r10d
  int v773; // eax
  unsigned int v774; // r11d
  int v775; // ebx
  int v776; // r10d
  unsigned int v777; // r15d
  int v778; // ebx
  unsigned int v779; // r15d
  int v780; // ebx
  int v781; // r15d
  unsigned int v782; // ebx
  int v783; // r15d
  int v784; // ebx
  int v785; // r15d
  unsigned int v786; // ebx
  int v787; // r15d
  int v788; // ebx
  unsigned int v789; // r9d
  int v790; // ebx
  int v791; // r9d
  int v792; // ebx
  int v793; // r9d
  unsigned int v794; // r8d
  int v795; // r9d
  int v796; // r8d
  int v797; // r9d
  unsigned int v798; // r8d
  int v799; // r9d
  unsigned int v800; // ecx
  unsigned __int64 j; // rax
  int v802; // ebx
  HANDLE v803; // rax
  int v804; // edx
  int v805; // ebx
  __int64 v806; // rdx
  unsigned int v807; // r11d
  SIZE_T v808; // r13
  int v809; // edx
  __int64 v810; // r9
  void *v811; // r10
  void *v812; // r15
  void *v813; // rax
  LPVOID v814; // r9
  SIZE_T v815; // r11
  int *v816; // r9
  SIZE_T v817; // r11
  int v818; // eax
  unsigned __int64 v819; // r9
  unsigned int v820; // r10d
  HANDLE v821; // rax
  void *v822; // r15
  HANDLE v823; // rax
  _QWORD *v824; // r15
  void *v825; // r12
  HANDLE v826; // rax
  void *v827; // r12
  HANDLE v828; // rax
  void *v829; // r12
  HANDLE v830; // rax
  HANDLE v831; // rax
  void *v832; // r15
  HANDLE v833; // rax
  void *v834; // r15
  HANDLE v835; // rax
  void *v836; // r15
  HANDLE v837; // rax
  void *v838; // r15
  HANDLE v839; // rax
  void *v840; // r15
  HANDLE v841; // rax
  HANDLE v842; // rax
  void *v843; // r15
  HANDLE v844; // rax
  unsigned int *v845; // rbx
  unsigned int v846; // r9d
  int v847; // r10d
  __int64 v848; // r11
  int *v849; // rax
  int v850; // r9d
  int v851; // r9d
  _QWORD *v852; // rax
  DWORD v853; // eax
  DWORD v854; // eax
  const WCHAR *v855; // rax
  SIZE_T dwBytes; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v857; // [rsp+48h] [rbp-B8h] BYREF
  size_t k; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v859; // [rsp+58h] [rbp-A8h]
  SIZE_T v860; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v861; // [rsp+68h] [rbp-98h]
  SIZE_T v862; // [rsp+70h] [rbp-90h] BYREF
  size_t v863; // [rsp+78h] [rbp-88h] BYREF
  void *v864; // [rsp+80h] [rbp-80h]
  int v865; // [rsp+88h] [rbp-78h]
  int v866; // [rsp+8Ch] [rbp-74h]
  int v867; // [rsp+90h] [rbp-70h]
  int v868; // [rsp+94h] [rbp-6Ch]
  int v869; // [rsp+98h] [rbp-68h]
  int v870; // [rsp+9Ch] [rbp-64h]
  char v871; // [rsp+A0h] [rbp-60h]
  unsigned int v872; // [rsp+A4h] [rbp-5Ch]
  unsigned int v873; // [rsp+A8h] [rbp-58h]
  int v874; // [rsp+ACh] [rbp-54h] BYREF
  void *v875; // [rsp+B0h] [rbp-50h] BYREF
  size_t v876; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v877; // [rsp+C0h] [rbp-40h]
  SIZE_T v878; // [rsp+C8h] [rbp-38h] BYREF
  void *v879; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v880; // [rsp+D8h] [rbp-28h]
  unsigned int v881; // [rsp+DCh] [rbp-24h]
  int v882; // [rsp+E0h] [rbp-20h]
  int v883; // [rsp+E4h] [rbp-1Ch]
  unsigned int v884; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v885; // [rsp+ECh] [rbp-14h] BYREF
  SIZE_T v886; // [rsp+F0h] [rbp-10h] BYREF
  size_t pcchLength; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v888; // [rsp+100h] [rbp+0h]
  unsigned int v889; // [rsp+104h] [rbp+4h]
  unsigned __int64 v890; // [rsp+108h] [rbp+8h]
  LPVOID v891; // [rsp+110h] [rbp+10h]
  LPVOID v892; // [rsp+118h] [rbp+18h] BYREF
  void *v893; // [rsp+120h] [rbp+20h] BYREF
  void *v894; // [rsp+128h] [rbp+28h] BYREF
  int v895; // [rsp+130h] [rbp+30h]
  int v896; // [rsp+134h] [rbp+34h]
  int v897; // [rsp+138h] [rbp+38h]
  unsigned int v898; // [rsp+13Ch] [rbp+3Ch]
  int v899; // [rsp+140h] [rbp+40h]
  int v900; // [rsp+148h] [rbp+48h]
  int v901; // [rsp+150h] [rbp+50h]
  int v902; // [rsp+154h] [rbp+54h]
  int v903; // [rsp+158h] [rbp+58h]
  unsigned int v904; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v905; // [rsp+160h] [rbp+60h]
  int v906; // [rsp+164h] [rbp+64h]
  int v907; // [rsp+168h] [rbp+68h]
  unsigned int v908; // [rsp+16Ch] [rbp+6Ch] BYREF
  LPVOID v909; // [rsp+170h] [rbp+70h]
  LPVOID v910; // [rsp+178h] [rbp+78h]
  unsigned int v911; // [rsp+180h] [rbp+80h]
  DirectUI *v912; // [rsp+188h] [rbp+88h]
  DirectUI *v913; // [rsp+190h] [rbp+90h]
  unsigned int v914; // [rsp+198h] [rbp+98h]
  unsigned int v915; // [rsp+19Ch] [rbp+9Ch] BYREF
  int v916; // [rsp+1A0h] [rbp+A0h]
  unsigned int v917; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v918; // [rsp+1A8h] [rbp+A8h]
  unsigned int v919; // [rsp+1ACh] [rbp+ACh]
  unsigned int v920; // [rsp+1B0h] [rbp+B0h]
  tagSIZE v921; // [rsp+1B8h] [rbp+B8h]
  int v922; // [rsp+1C0h] [rbp+C0h]
  int v923; // [rsp+1C4h] [rbp+C4h]
  unsigned int v924; // [rsp+1C8h] [rbp+C8h]
  COLORREF color; // [rsp+1CCh] [rbp+CCh]
  unsigned int *v926; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v927; // [rsp+1D8h] [rbp+D8h]
  LPVOID v928; // [rsp+1E0h] [rbp+E0h]
  LPVOID v929; // [rsp+1E8h] [rbp+E8h]
  LPVOID v930; // [rsp+1F0h] [rbp+F0h]
  int v931; // [rsp+1F8h] [rbp+F8h]
  int v932; // [rsp+1FCh] [rbp+FCh]
  int v933; // [rsp+200h] [rbp+100h]
  int v934; // [rsp+204h] [rbp+104h]
  int v935; // [rsp+208h] [rbp+108h]
  int v936; // [rsp+210h] [rbp+110h]
  int v937; // [rsp+214h] [rbp+114h]
  int v938; // [rsp+218h] [rbp+118h]
  int v939; // [rsp+21Ch] [rbp+11Ch]
  int v940; // [rsp+220h] [rbp+120h]
  int v941; // [rsp+224h] [rbp+124h]
  unsigned int v942; // [rsp+228h] [rbp+128h]
  int v943; // [rsp+22Ch] [rbp+12Ch]
  int mode; // [rsp+230h] [rbp+130h]
  UINT align; // [rsp+234h] [rbp+134h]
  int v946; // [rsp+238h] [rbp+138h]
  LPVOID lpMem; // [rsp+240h] [rbp+140h]
  LPVOID v948; // [rsp+248h] [rbp+148h]
  int v949; // [rsp+250h] [rbp+150h]
  int v950; // [rsp+258h] [rbp+158h]
  int v951; // [rsp+260h] [rbp+160h]
  int v952; // [rsp+264h] [rbp+164h]
  unsigned int v953; // [rsp+268h] [rbp+168h]
  int v954; // [rsp+26Ch] [rbp+16Ch]
  int v955; // [rsp+270h] [rbp+170h]
  int v956; // [rsp+274h] [rbp+174h]
  DirectUI *v957; // [rsp+278h] [rbp+178h]
  unsigned __int64 v958; // [rsp+280h] [rbp+180h]
  unsigned __int64 v959; // [rsp+288h] [rbp+188h]
  unsigned __int64 v960; // [rsp+290h] [rbp+190h]
  size_t v961; // [rsp+298h] [rbp+198h]
  size_t Size; // [rsp+2A0h] [rbp+1A0h]
  HGDIOBJ h; // [rsp+2A8h] [rbp+1A8h]
  size_t v964; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v965; // [rsp+2B8h] [rbp+1B8h]
  size_t v966; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v967; // [rsp+2C8h] [rbp+1C8h]
  unsigned int *v968; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v969; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int64 v970; // [rsp+2E0h] [rbp+1E0h]
  void *v971; // [rsp+2E8h] [rbp+1E8h]
  int v972; // [rsp+2F0h] [rbp+1F0h]
  __int64 v973; // [rsp+2F8h] [rbp+1F8h]
  HMODULE phModule; // [rsp+300h] [rbp+200h] BYREF
  unsigned int v975; // [rsp+308h] [rbp+208h]
  int v976; // [rsp+30Ch] [rbp+20Ch]
  _DWORD *v977; // [rsp+310h] [rbp+210h]
  _DWORD *v978; // [rsp+318h] [rbp+218h]
  const void *v979; // [rsp+320h] [rbp+220h]
  _DWORD *v980; // [rsp+328h] [rbp+228h]
  _QWORD *v981; // [rsp+330h] [rbp+230h]
  void *v982; // [rsp+338h] [rbp+238h]
  void *Src; // [rsp+340h] [rbp+240h]
  void *v984; // [rsp+348h] [rbp+248h]
  unsigned __int64 v985; // [rsp+350h] [rbp+250h]
  int *v986; // [rsp+358h] [rbp+258h]
  unsigned int *v987; // [rsp+360h] [rbp+260h]
  __int64 *v988; // [rsp+368h] [rbp+268h]
  __int64 v989; // [rsp+370h] [rbp+270h]
  _OWORD *v990; // [rsp+378h] [rbp+278h]
  __int64 v991; // [rsp+380h] [rbp+280h]
  unsigned int *v992; // [rsp+388h] [rbp+288h]
  unsigned int *v993; // [rsp+390h] [rbp+290h]
  __int64 v994; // [rsp+398h] [rbp+298h]
  _OWORD *v995; // [rsp+3A0h] [rbp+2A0h]
  __int64 v996; // [rsp+3A8h] [rbp+2A8h]
  unsigned int *v997; // [rsp+3B0h] [rbp+2B0h]
  unsigned int *v998; // [rsp+3B8h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2C0h] BYREF
  const struct tagRECT *v1000; // [rsp+3C8h] [rbp+2C8h]
  HDC hdca; // [rsp+3D0h] [rbp+2D0h]
  _QWORD v1002[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  int v1003; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v1004; // [rsp+3ECh] [rbp+2ECh]
  int v1005; // [rsp+3F0h] [rbp+2F0h]
  _QWORD v1006[2]; // [rsp+3F8h] [rbp+2F8h] BYREF
  int v1007; // [rsp+408h] [rbp+308h]
  unsigned int v1008; // [rsp+40Ch] [rbp+30Ch]
  int v1009; // [rsp+410h] [rbp+310h]
  int *v1010; // [rsp+418h] [rbp+318h]
  _QWORD *v1011; // [rsp+420h] [rbp+320h]
  __int64 v1012; // [rsp+428h] [rbp+328h]
  RECT rect; // [rsp+430h] [rbp+330h] BYREF
  tagSIZE v1014; // [rsp+440h] [rbp+340h] BYREF
  tagSIZE v1015; // [rsp+448h] [rbp+348h] BYREF
  int v1016; // [rsp+450h] [rbp+350h] BYREF
  int pvData; // [rsp+454h] [rbp+354h] BYREF
  int v1018; // [rsp+458h] [rbp+358h] BYREF
  unsigned int v1019; // [rsp+45Ch] [rbp+35Ch]
  int v1020; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v1021; // [rsp+468h] [rbp+368h] BYREF
  tagSIZE v1022; // [rsp+470h] [rbp+370h] BYREF
  tagSIZE psizl; // [rsp+478h] [rbp+378h] BYREF
  DWORD v1024; // [rsp+480h] [rbp+380h] BYREF
  tagSIZE v1025; // [rsp+488h] [rbp+388h] BYREF
  int SystemInformation; // [rsp+490h] [rbp+390h] BYREF
  char v1027; // [rsp+494h] [rbp+394h]
  DWORD v1028; // [rsp+498h] [rbp+398h] BYREF
  DWORD pcbData; // [rsp+49Ch] [rbp+39Ch] BYREF
  ULONG ReturnLength; // [rsp+4A0h] [rbp+3A0h] BYREF
  char v1031[4]; // [rsp+4A4h] [rbp+3A4h] BYREF
  char v1032[8]; // [rsp+4A8h] [rbp+3A8h] BYREF
  WCHAR Buffer[64]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String[128]; // [rsp+530h] [rbp+430h] BYREF
  WCHAR v1035[128]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR v1036[128]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v1037[400]; // [rsp+830h] [rbp+730h] BYREF

  v1000 = a2;
  hdca = hdc;
  align = GetTextAlign(hdc);
  v5 = SetBkMode(hdc, 1);
  SystemInformation = 8;
  mode = v5;
  Buffer[0] = 0;
  if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
    && ((v1027 & 2) != 0 || v1027 < 0) )
  {
    LoadStringW(g_hinst, 0x8140u, Buffer, 64);
  }
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String) )
    String[0] = 0;
  CDesktopWatermark::s_GetProductBuildString(v1037);
  CDesktopWatermark::s_GetEvaluationString(v1036, v6);
  Library = qword_1805F1120;
  v1035[0] = 0;
  v1016 = 1;
  if ( (qword_1805F1120 || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (qword_1805F1120 = Library) != 0LL))
    && (ProcAddress = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, char *, char *))ProcAddress)(5LL, &v1016, v1032, v1031);
  }
  else
  {
    GetLastError();
  }
  if ( v1016 != 1 )
    LoadStringW(g_hinst, 0x815Du, v1035, 128);
  SysColor = GetSysColor(1);
  v10 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v10 = 0;
  h = 0LL;
  color = SetTextColor(hdc, v10);
  if ( a3 )
    h = SelectObject(hdc, a3);
  v11 = -1LL;
  do
    ++v11;
  while ( Buffer[v11] );
  GetTextExtentPoint32W(hdc, Buffer, v11, &psizl);
  v12 = -1LL;
  do
    ++v12;
  while ( String[v12] );
  GetTextExtentPoint32W(hdc, String, v12, &v1025);
  v13 = -1LL;
  do
    ++v13;
  while ( v1037[v13] );
  GetTextExtentPoint32W(hdc, v1037, v13, &v1014);
  v14 = -1LL;
  do
    ++v14;
  while ( v1036[v14] );
  GetTextExtentPoint32W(hdc, v1036, v14, &v1021);
  v15 = -1LL;
  do
    ++v15;
  while ( v1035[v15] );
  GetTextExtentPoint32W(hdc, v1035, v15, &v1022);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v17 = ValueW;
  if ( ValueW > 0 )
    v17 = (unsigned __int16)ValueW | 0x80070000;
  v18 = pvData;
  if ( v17 < 0 )
    v18 = 0;
  pvData = v18;
  if ( v18 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v443 = -1LL;
    do
      ++v443;
    while ( NtSystemRoot[v443] );
    GetTextExtentPoint32W(hdc, NtSystemRoot, v443, &v1015);
  }
  else
  {
    v1015 = 0LL;
  }
  cx = v1025;
  if ( psizl.cx >= v1025.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v1019 = 0;
  if ( cx.cx < v1014.cx )
    cx = (tagSIZE)(unsigned int)v1014.cx;
  v926 = 0LL;
  if ( cx.cx < v1021.cx )
    cx = (tagSIZE)(unsigned int)v1021.cx;
  v943 = 0;
  if ( cx.cx < v1022.cx )
    cx = (tagSIZE)(unsigned int)v1022.cx;
  v923 = v1021.cy + psizl.cy + v1022.cy;
  v921 = cx;
  v922 = 0;
  v905 = 0;
  v920 = 0;
  v20 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  pdwType = 0LL;
  v894 = v20;
  v22 = v20;
  if ( !v20 )
  {
    v22 = v926;
    v35 = -2147024882;
    v407 = v903;
    goto LABEL_1172;
  }
  v23 = v20;
  v886 = (SIZE_T)v20;
  v892 = 0LL;
  v863 = 0LL;
  v864 = 0LL;
  v24 = 0LL;
  v890 = 0LL;
  v891 = 0LL;
  Src = &unk_1805EF7B0;
  v916 = 0;
  v895 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v26 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  pdwType = 0LL;
  v27 = v26;
  if ( !v26 )
    goto LABEL_562;
  memcpy_0(v26, Src, Size);
  v28 = (unsigned int)Size;
  v24 = v27;
  v859 = v27;
  v984 = &unk_1805EF7A0;
  v964 = 8LL;
  v29 = GetProcessHeap();
  v30 = HeapAlloc(v29, 8u, 8uLL);
  pdwType = 0LL;
  v875 = v30;
  v31 = v30;
  if ( !v30 )
  {
LABEL_562:
    v35 = -1073741801;
    goto LABEL_495;
  }
  memcpy_0(v30, v984, v964);
  v32 = v964;
  v892 = v31;
  v959 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v33 = RtlUIntAdd(4u, 4, &v857);
  v34 = v882;
  v35 = v33;
  if ( v33 >= 0 )
    v34 = (int)v857;
  v882 = v34;
  if ( v33 < 0 )
    goto LABEL_564;
  v36 = RtlUIntAdd(0, v34, &dwBytes);
  v35 = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_564;
  v38 = RtlUIntAdd(v37, v28, &v857);
  v35 = v38;
  if ( v38 >= 0 )
    v39 = (int)v857;
  v882 = v39;
  if ( v38 < 0 )
    goto LABEL_564;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v35 = v40 | 0x10000000;
  if ( v40 < 0 )
    goto LABEL_564;
  v42 = RtlUIntAdd(v41, v32, &v857);
  v35 = v42;
  if ( v42 >= 0 )
    v43 = (int)v857;
  v882 = v43;
  if ( v42 < 0 )
    goto LABEL_564;
  v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
  v35 = v44 | 0x10000000;
  if ( v44 < 0 )
    goto LABEL_564;
  v47 = RtlUIntAdd(v45, v46 + 8, &v857);
  v35 = v47;
  if ( v47 >= 0 )
    v48 = (int)v857;
  v882 = v48;
  if ( v47 < 0 || (v49 = RtlUIntAdd(dwBytes, v48, &dwBytes), v35 = v49 | 0x10000000, v49 < 0) )
  {
LABEL_564:
    v24 = v27;
    pdwType = 0LL;
    goto LABEL_495;
  }
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v50, &pcchLength) < 0 )
  {
    v35 = -1073741762;
    goto LABEL_564;
  }
  v52 = RtlUIntAdd(v51 + 4, 2 * ((int)pcchLength + 1), &v857);
  v35 = v52;
  if ( v52 >= 0 )
    v53 = (int)v857;
  v882 = v53;
  if ( v52 < 0 )
    goto LABEL_564;
  v54 = RtlUIntAdd(dwBytes, v53, &dwBytes);
  v35 = v54 | 0x10000000;
  if ( v54 < 0 )
    goto LABEL_564;
  v56 = RtlUIntAdd(v55, v55, &v857);
  v35 = v56;
  if ( v56 >= 0 )
    v57 = (int)v857;
  v882 = v57;
  if ( v56 < 0 )
    goto LABEL_564;
  v58 = RtlUIntAdd(dwBytes, v57, &dwBytes);
  v35 = v58 | 0x10000000;
  if ( v58 < 0 )
    goto LABEL_564;
  v60 = RtlUIntAdd(v59, v59, &v857);
  v35 = v60;
  if ( v60 >= 0 )
    v61 = (int)v857;
  v882 = v61;
  if ( v60 < 0 )
    goto LABEL_564;
  v62 = RtlUIntAdd(dwBytes, v61, &dwBytes);
  v35 = v62 | 0x10000000;
  if ( v62 < 0 )
    goto LABEL_564;
  HIDWORD(v863) = dwBytes;
  v63 = dwBytes;
  v64 = GetProcessHeap();
  v65 = HeapAlloc(v64, 8u, v63);
  pdwType = 0LL;
  if ( !v65 )
  {
    v35 = -1073741801;
    goto LABEL_587;
  }
  v864 = v65;
  LODWORD(v863) = 0;
  v949 = 0;
  v35 = RtlULongLongAdd((unsigned __int64)v65, 4LL, &v879);
  if ( v35 >= 0 )
  {
    if ( v66 + 2 > (unsigned int *)((char *)v66 + HIDWORD(v863)) )
      goto LABEL_584;
    v68 = v879;
    *v66 = v67;
    *v68 = v949;
    LODWORD(v863) = v863 + 1;
  }
  if ( v35 < 0 )
    goto LABEL_587;
  if ( v864 == pdwType )
  {
    v444 = RtlUIntAdd(v67, v28, &v857);
    v445 = v896;
    v35 = v444;
    if ( v444 >= 0 )
      v445 = (int)v857;
    v896 = v445;
    if ( v444 >= 0 )
    {
      v35 = RtlUIntAdd(HIDWORD(v863), v445, (_DWORD *)&v863 + 1);
      if ( v35 >= 0 )
      {
        LODWORD(v863) = v863 + 1;
        goto LABEL_88;
      }
    }
  }
  else
  {
    v69 = (int *)v864;
    k = (size_t)v864;
    if ( (unsigned int)v863 <= (unsigned int)pdwType )
    {
LABEL_83:
      v35 = RtlULongLongAdd((unsigned __int64)v69, 4LL, &v879);
      if ( v35 < 0 )
        goto LABEL_87;
      if ( (char *)v74 + v28 + 4 > (char *)v864 + HIDWORD(v863) )
        goto LABEL_584;
      v75 = v879;
      *v74 = v28;
      memcpy_0(v75, v27, v28);
      LODWORD(v863) = v863 + 1;
    }
    else
    {
      while ( 1 )
      {
        v70 = RtlUIntAdd(4u, *v69, &v857);
        v35 = v70;
        if ( v70 >= 0 )
          v72 = (unsigned int)v857;
        v896 = v72;
        if ( v70 < 0 )
          break;
        v35 = RtlULongLongAdd(v71, v72, &k);
        if ( v35 < 0 )
          break;
        v69 = (int *)k;
        if ( v73 + 1 >= (unsigned int)v863 )
          goto LABEL_83;
      }
    }
    pdwType = 0LL;
  }
LABEL_87:
  if ( v35 < 0 )
    goto LABEL_587;
LABEL_88:
  if ( !v32 )
  {
    v35 = -1073741811;
    goto LABEL_100;
  }
  if ( v864 != pdwType )
  {
    v76 = (int *)v864;
    k = (size_t)v864;
    if ( (unsigned int)v863 > (unsigned int)pdwType )
    {
      while ( 1 )
      {
        v77 = RtlUIntAdd(4u, *v76, &v857);
        v35 = v77;
        if ( v77 >= 0 )
          v80 = (unsigned int)v857;
        v897 = v80;
        if ( v77 < 0 )
          break;
        v35 = RtlULongLongAdd(v79, v80, &k);
        if ( v35 < 0 )
          goto LABEL_99;
        v76 = (int *)k;
        if ( v81 + 1 >= (unsigned int)v863 )
          goto LABEL_96;
      }
      pdwType = 0LL;
      v86 = v78;
      goto LABEL_101;
    }
LABEL_96:
    v35 = RtlULongLongAdd((unsigned __int64)v76, 4LL, &v879);
    if ( v35 < 0 )
    {
      v86 = v82;
      goto LABEL_101;
    }
    if ( (char *)v83 + v32 + 4 > (char *)v864 + HIDWORD(v863) )
      goto LABEL_584;
    v84 = v875;
    v85 = v879;
    *v83 = v32;
    memcpy_0(v85, v84, v32);
    LODWORD(v863) = v863 + 1;
LABEL_99:
    pdwType = 0LL;
LABEL_100:
    v86 = 4LL;
    goto LABEL_101;
  }
  v446 = v32;
  v86 = 4LL;
  v447 = RtlUIntAdd(4u, v446, &v857);
  v448 = v897;
  v35 = v447;
  if ( v447 >= 0 )
    v448 = (int)v857;
  v897 = v448;
  if ( v447 >= 0 )
  {
    v35 = RtlUIntAdd(HIDWORD(v863), v448, (_DWORD *)&v863 + 1);
    if ( v35 >= 0 )
    {
      LODWORD(v863) = v863 + 1;
      goto LABEL_102;
    }
  }
LABEL_101:
  if ( v35 < 0 )
    goto LABEL_587;
LABEL_102:
  v985 = v959;
  if ( v864 != pdwType )
  {
    v87 = (int *)v864;
    k = (size_t)v864;
    if ( (unsigned int)v863 > (unsigned int)pdwType )
    {
      while ( 1 )
      {
        v88 = RtlUIntAdd(v86, *v87, &v857);
        v35 = v88;
        if ( v88 >= 0 )
          v91 = (unsigned int)v857;
        v898 = v91;
        if ( v88 < 0 )
          break;
        v35 = RtlULongLongAdd(v90, v91, &k);
        if ( v35 < 0 )
          break;
        v87 = (int *)k;
        if ( v92 + 1 >= (unsigned int)v863 )
          goto LABEL_109;
      }
      pdwType = 0LL;
LABEL_112:
      if ( v35 >= 0 )
        goto LABEL_113;
LABEL_587:
      v24 = v27;
      goto LABEL_495;
    }
LABEL_109:
    v35 = RtlULongLongAdd((unsigned __int64)v87, v86, &v879);
    if ( v35 < 0 )
      goto LABEL_112;
    if ( v93 + 3 <= (_DWORD *)((char *)v864 + HIDWORD(v863)) )
    {
      v94 = v879;
      *v93 = 8;
      *v94 = v985;
      LODWORD(v863) = v863 + 1;
      goto LABEL_112;
    }
LABEL_584:
    v35 = -1073741789;
    goto LABEL_587;
  }
  v449 = RtlUIntAdd(v86, 8, &v857);
  v89 = v898;
  v35 = v449;
  if ( v449 >= 0 )
    v89 = (unsigned int)v857;
  v898 = v89;
  if ( v449 < 0 )
    goto LABEL_112;
  v35 = RtlUIntAdd(HIDWORD(v863), v89, (_DWORD *)&v863 + 1);
  if ( v35 < 0 )
    goto LABEL_112;
  LODWORD(v863) = v863 + 1;
LABEL_113:
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v89, &k) < 0 )
  {
    v35 = -1073741762;
    goto LABEL_587;
  }
  v35 = RtlULongLongAdd(k, 1LL, &k);
  if ( v35 >= 0 )
  {
    if ( 2 * (_DWORD)k )
    {
      if ( v864 == pdwType )
      {
        v450 = RtlUIntAdd(v86, 2 * (int)k, &v857);
        v451 = v899;
        v35 = v450;
        if ( v450 >= 0 )
          v451 = (int)v857;
        v899 = v451;
        if ( v450 >= 0 )
        {
          v35 = RtlUIntAdd(HIDWORD(v863), v451, (_DWORD *)&v863 + 1);
          if ( v35 >= 0 )
          {
            LODWORD(v863) = v863 + 1;
            v35 = v452;
          }
        }
      }
      else
      {
        v95 = (int)pdwType;
        v96 = (int *)v864;
        k = (size_t)v864;
        if ( (unsigned int)v863 <= (unsigned int)pdwType )
        {
LABEL_124:
          v35 = RtlULongLongAdd((unsigned __int64)v96, v86, &v879);
          if ( v35 >= 0 )
          {
            if ( (char *)v101 + v102 + 4 > (char *)v864 + HIDWORD(v863) )
            {
              v35 = -1073741789;
            }
            else
            {
              v103 = v879;
              *v101 = v102;
              memcpy_0(v103, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v102);
              LODWORD(v863) = v863 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v97 = RtlUIntAdd(4u, *v96, &v857);
            v35 = v97;
            if ( v97 >= 0 )
              v100 = (unsigned int)v857;
            v899 = v100;
            if ( v97 < 0 )
              break;
            v35 = RtlULongLongAdd(v99, v100, &k);
            if ( v35 < 0 )
            {
              v86 = 4LL;
              goto LABEL_127;
            }
            v96 = (int *)k;
            if ( ++v95 >= (unsigned int)v863 )
            {
              v86 = 4LL;
              goto LABEL_124;
            }
          }
          v86 = v98;
        }
      }
    }
    else
    {
      v35 = -1073741811;
    }
LABEL_127:
    pdwType = 0LL;
  }
  if ( v35 < 0 )
    goto LABEL_494;
  v950 = v905;
  if ( v864 == pdwType )
  {
    v453 = RtlUIntAdd(v86, v86, &v857);
    v454 = v901;
    v35 = v453;
    if ( v453 >= 0 )
      v454 = (int)v857;
    v901 = v454;
    if ( v453 >= 0 )
    {
      v35 = RtlUIntAdd(HIDWORD(v863), v454, (_DWORD *)&v863 + 1);
      if ( v35 >= 0 )
      {
        LODWORD(v863) = v863 + 1;
        goto LABEL_140;
      }
    }
  }
  else
  {
    v104 = (int *)v864;
    k = (size_t)v864;
    if ( (unsigned int)v863 <= (unsigned int)pdwType )
    {
LABEL_136:
      v35 = RtlULongLongAdd((unsigned __int64)v104, v86, &v879);
      if ( v35 >= 0 )
      {
        if ( v109 + 2 > (_DWORD *)((char *)v864 + HIDWORD(v863)) )
          goto LABEL_602;
        v110 = v879;
        *v109 = v86;
        *v110 = v950;
        LODWORD(v863) = v863 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v105 = RtlUIntAdd(v86, *v104, &v857);
        v35 = v105;
        if ( v105 >= 0 )
          v107 = (unsigned int)v857;
        v901 = v107;
        if ( v105 < 0 )
          break;
        v35 = RtlULongLongAdd(v106, v107, &k);
        if ( v35 < 0 )
          break;
        v104 = (int *)k;
        if ( v108 + 1 >= (unsigned int)v863 )
          goto LABEL_136;
      }
      pdwType = 0LL;
    }
  }
  if ( v35 < 0 )
    goto LABEL_494;
LABEL_140:
  v900 = v86;
  if ( v864 == pdwType )
  {
    v455 = RtlUIntAdd(v86, v86, &v857);
    v456 = v902;
    v35 = v455;
    if ( v455 >= 0 )
      v456 = (int)v857;
    v902 = v456;
    if ( v455 >= 0 )
    {
      v35 = RtlUIntAdd(HIDWORD(v863), v456, (_DWORD *)&v863 + 1);
      if ( v35 >= 0 )
      {
        LODWORD(v863) = v863 + 1;
        goto LABEL_151;
      }
    }
  }
  else
  {
    v111 = (int *)v864;
    k = (size_t)v864;
    if ( (unsigned int)v863 > (unsigned int)pdwType )
    {
      while ( 1 )
      {
        v112 = RtlUIntAdd(v86, *v111, &v857);
        v35 = v112;
        if ( v112 >= 0 )
          v114 = (unsigned int)v857;
        v902 = v114;
        if ( v112 < 0 )
          break;
        v35 = RtlULongLongAdd(v113, v114, &k);
        if ( v35 < 0 )
          break;
        v111 = (int *)k;
        if ( v115 + 1 >= (unsigned int)v863 )
          goto LABEL_147;
      }
      pdwType = 0LL;
      goto LABEL_150;
    }
LABEL_147:
    v35 = RtlULongLongAdd((unsigned __int64)v111, v86, &v879);
    if ( v35 >= 0 )
    {
      if ( v116 + 2 <= (_DWORD *)((char *)v864 + HIDWORD(v863)) )
      {
        v117 = v879;
        *v116 = v86;
        *v117 = v900;
        LODWORD(v863) = v863 + 1;
        goto LABEL_150;
      }
LABEL_602:
      v35 = -1073741789;
      goto LABEL_494;
    }
  }
LABEL_150:
  if ( v35 < 0 )
    goto LABEL_494;
LABEL_151:
  v118 = RtlUIntAdd(v86, v86, &v857);
  v120 = v883;
  v35 = v118;
  if ( v118 >= 0 )
    v120 = (int)v857;
  v883 = v120;
  if ( v118 < 0 )
    goto LABEL_610;
  LODWORD(dwBytes) = v120;
  v121 = RtlUIntAdd(v119, 8, &v857);
  v123 = v122;
  v35 = v121;
  if ( v121 >= 0 )
    v123 = (int)v857;
  v883 = v123;
  if ( v121 < 0 )
  {
LABEL_610:
    pdwType = 0LL;
LABEL_611:
    v133 = v900;
    goto LABEL_175;
  }
  v124 = RtlUIntAdd(v122, v123, &dwBytes);
  pdwType = 0LL;
  v35 = v124;
  if ( v124 < 0 )
    goto LABEL_611;
  v125 = RtlUIntAdd(v86, v86, &v857);
  v35 = v125;
  if ( v125 >= 0 )
    v126 = (int)v857;
  v883 = v126;
  if ( v125 < 0 )
    goto LABEL_611;
  v35 = RtlUIntAdd(dwBytes, v126, &dwBytes);
  if ( v35 < 0 )
    goto LABEL_611;
  v127 = RtlUIntAdd(v86, v86, &v857);
  v35 = v127;
  if ( v127 >= 0 )
    v128 = (int)v857;
  v883 = v128;
  if ( v127 < 0 )
    goto LABEL_611;
  v35 = RtlUIntAdd(dwBytes, v128, &dwBytes);
  if ( v35 < 0 )
    goto LABEL_611;
  v129 = RtlUIntAdd(v86, v86, &v857);
  v35 = v129;
  if ( v129 >= 0 )
    v130 = (int)v857;
  v883 = v130;
  if ( v129 < 0 )
    goto LABEL_611;
  v35 = RtlUIntAdd(dwBytes, v130, &dwBytes);
  if ( v35 < 0 )
    goto LABEL_611;
  v131 = RtlUIntAdd(v86, v86, &v857);
  v35 = v131;
  if ( v131 >= 0 )
    v132 = (int)v857;
  v883 = v132;
  if ( v131 < 0 )
    goto LABEL_611;
  v35 = RtlUIntAdd(dwBytes, v132, &dwBytes);
  v133 = v900;
  if ( v35 >= 0 )
    v133 = dwBytes;
LABEL_175:
  v874 = v133;
  if ( v35 < 0 )
    goto LABEL_494;
  k = (size_t)pdwType;
  v134 = (unsigned int)pdwType;
  v930 = pdwType;
  v910 = pdwType;
  v135 = pdwType;
  LODWORD(v857) = (_DWORD)pdwType;
  v909 = pdwType;
  v880 = (unsigned int)pdwType;
  v861 = pdwType;
  v875 = pdwType;
  v889 = (unsigned int)pdwType;
  v965 = __rdtsc();
  v884 = 8;
  v137 = RtlUIntAdd(8u, SHIDWORD(v863), &v884);
  if ( v137 >= 0 )
  {
    v138 = (v884 + 7) & 0xFFFFFFF8;
    if ( v138 < v884 )
    {
      v137 = -1073741675;
    }
    else
    {
      v884 = (v884 + 7) & 0xFFFFFFF8;
      v139 = v138;
      v140 = GetProcessHeap();
      v141 = (char *)HeapAlloc(v140, 8u, v139);
      pdwType = 0LL;
      v142 = v141;
      if ( v141 )
      {
        v860 = (SIZE_T)v141;
        *(_DWORD *)v141 = v863;
        v137 = RtlULongLongAdd((unsigned __int64)v141, 4LL, &v860);
        if ( v137 < 0
          || (v144 = v860, *(_DWORD *)v860 = HIDWORD(v863), v137 = RtlULongLongAdd(v144, v143, &v860), v137 < 0) )
        {
          v136 = (size_t)v135;
        }
        else
        {
          *(_QWORD *)&v142[v884 - 8] = v965;
          memcpy_0((void *)v860, v864, HIDWORD(v863));
          v134 = v884;
          pdwType = 0LL;
          v136 = (size_t)v142;
          k = (size_t)v142;
          v142 = 0LL;
        }
        if ( v142 )
        {
          v457 = GetProcessHeap();
          HeapFree(v457, 0, v142);
          v136 = k;
          pdwType = 0LL;
        }
      }
      else
      {
        v137 = -1073741801;
        v136 = (size_t)v135;
      }
    }
  }
  v35 = v137 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_388;
  v988 = (__int64 *)pdwType;
  v145 = pdwType;
  v989 = (__int64)pdwType;
  v990 = pdwType;
  v991 = (__int64)pdwType;
  lpMem = pdwType;
  v987 = pdwType;
  v860 = (SIZE_T)pdwType;
  if ( v136 )
  {
    v146 = v134;
    if ( v134 && (v147 = DirectUI::HAlloc((DirectUI *)(v134 + 8LL)), pdwType = 0LL, (v878 = (SIZE_T)v147) != 0) )
    {
      v148 = (unsigned __int8 *)k;
      v149 = 0;
      for ( i = 0LL; i < v134; ++i )
        v149 ^= *(_BYTE *)(i + k);
      v151 = -1;
      v872 = 0;
      v867 = -1;
      LODWORD(v862) = 0;
      v152 = v147;
      LODWORD(dwBytes) = 0;
      v153 = 0;
      v154 = v146 & 7;
      if ( (v146 & 7) != 0 )
      {
        LODWORD(v862) = 0;
        LODWORD(dwBytes) = 0;
        v458 = 0;
        v459 = 56;
        do
        {
          v460 = *v148;
          if ( (int)pdwType >= 4 )
          {
            v461 = dwBytes;
            v458 |= v460 << v459;
          }
          else
          {
            v461 = (v460 << (v459 - 32)) | dwBytes;
            LODWORD(dwBytes) = v461;
          }
          LODWORD(pdwType) = (_DWORD)pdwType + 1;
          v459 -= 8;
          ++v148;
        }
        while ( (int)pdwType < v154 );
        LODWORD(v862) = v458;
        v462 = v458 ^ 0x42F6B18D;
        v867 = v462;
        v153 = v461 ^ 0xB17A307A;
        v463 = 0;
        v872 = v461 ^ 0xB17A307A;
        if ( (v146 & 7) != 0 )
        {
          do
          {
            if ( v463 >= 4 )
            {
              v462 = __ROL4__(v462, 8);
              *v152 = v462;
            }
            else
            {
              v153 = __ROL4__(v153, 8);
              *v152 = v153;
            }
            ++v463;
            ++v152;
          }
          while ( v463 < v154 );
          v153 = v872;
          v462 = v867;
        }
        v464 = v154 - 4;
        if ( v154 - 4 <= 0 )
        {
          v867 = 0;
          v151 = 0;
          if ( v464 < 0 )
          {
            v153 = v153 >> (-8 * v464) << (-8 * v464);
            v872 = v153;
          }
        }
        else
        {
          v151 = v462 >> (8 * (4 - v464)) << (8 * (4 - v464));
          v867 = v151;
        }
      }
      if ( v146 >> 3 )
      {
        v155 = v862;
        v156 = v152 + 7;
        v157 = dwBytes;
        v158 = v148 + 2;
        v159 = v146 >> 3;
        do
        {
          v160 = *(v158 - 1) | (*(v158 - 2) << 8);
          v161 = v158[2] << 8;
          v162 = *v158;
          v158 += 8;
          v163 = *(v158 - 7) | ((v162 | (v160 << 8)) << 8);
          v164 = *(v158 - 3) | ((*(v158 - 4) | ((*(v158 - 5) | v161) << 8)) << 8);
          v165 = v164 ^ v151;
          v166 = v153 ^ v163 ^ (v165 - 19032) ^ 0xC81ECB17;
          v167 = (__ROR4__(v166, 7) + 45493 * __ROR4__(v153 ^ v163 ^ (v165 - 19032), 15)) ^ v165;
          v168 = (51991 * __ROR4__(v167 - 1313519016, 9) - __ROR4__(v167, 10)) ^ v166;
          v169 = (__ROL4__(v168, 5) + 51230 * __ROL4__(v168 ^ 0xCB17, 4)) ^ v167;
          v170 = (-937506025 - (v169 ^ 0xB1B54A58)) ^ v168;
          v171 = (45493 * v170 - (v170 >> 6) - 865822776) ^ v169;
          v172 = (19032 * (__ROR4__(v171, 15) ^ 0xCB17)) ^ v170;
          v173 = (51991 * (__ROR4__(~v172, 3) + 51230)) ^ v171;
          v174 = (v173 + 937486993) ^ v172;
          v175 = (45493 * (v174 ^ 0xC81E)) ^ __ROR4__(v174, 10) ^ v173;
          v176 = __ROR4__(v175, 3) ^ (51991 * __ROL4__(v175 ^ 0x4A58, 6)) ^ v174;
          v177 = (19032 * (__ROR4__(v176, 15) - 51230)) ^ v175;
          v178 = (v177 >> 15) ^ (19032 * __ROL4__(v177 - 51991, 3)) ^ (v177 >> 1) ^ (19032 * (v177 ^ 0xC81E)) ^ v176;
          v179 = (45493 * v178 - (v178 >> 13) + 1929740733) ^ v177;
          v180 = __ROR4__(v179, 11) ^ (51991 * __ROR4__(-1313519016 - v179, 9)) ^ v178;
          v181 = (v180 + 1313467786) ^ v179;
          v182 = (19032 * (v181 ^ 0xB1B5) - __ROR4__(v181, 7)) ^ v180;
          v183 = (45493 * __ROL4__(v182 ^ 0xC81E, 4) - __ROR4__(v182, 16)) ^ v181;
          v184 = (__ROR4__(v183, 4) + 51991 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
          v185 = __ROR4__(v184, 9) ^ (51230 * __ROR4__(v184 + 1313519016, 4)) ^ v183;
          v186 = (19032 * __ROL4__(v185 ^ 0xC81ECB17, 8) - __ROL4__(v185, 2)) ^ v184;
          v187 = (45493 * __ROR4__(-937506025 - v186, 11) - __ROR4__(v186, 12)) ^ v185;
          v188 = (v187 >> 8) ^ (51991 * (v187 ^ 0xB1B5)) ^ v186;
          v872 = v157 ^ v188;
          v157 = v163;
          v867 = v188 ^ v187 ^ v155 ^ 0x79AB814F;
          v155 = v164;
          *(v156 - 4) = v872;
          v872 = __ROR4__(v872, 8);
          *v156 = v867;
          v156 += 8;
          v867 = __ROR4__(v867, 8);
          *(v156 - 13) = v872;
          v872 = __ROR4__(v872, 8);
          *(v156 - 9) = v867;
          v867 = __ROR4__(v867, 8);
          *(v156 - 14) = v872;
          v872 = __ROR4__(v872, 8);
          *(v156 - 10) = v867;
          v867 = __ROR4__(v867, 8);
          *(v156 - 15) = v872;
          *(v156 - 11) = v867;
          v153 = __ROR4__(v872, 8);
          v151 = __ROR4__(v867, 8);
          v872 = v153;
          v867 = v151;
          --v159;
        }
        while ( v159 );
        v23 = (unsigned int *)v886;
        cx.cx = v921.cx;
        v22 = (unsigned int *)v894;
        v145 = (_QWORD *)v860;
      }
      v189 = (void *)v878;
      v190 = v146 + 8;
      *(_QWORD *)(v878 + v146) = v149;
      lpMem = v189;
      v987 = (unsigned int *)(v146 + 8);
      v988 = &qword_1805EF7A8;
      v989 = 8LL;
      v991 = 160LL;
      v990 = xmmword_1805EF700;
      v191 = GetProcessHeap();
      v192 = HeapAlloc(v191, 8u, 0x30uLL);
      pdwType = 0LL;
      v193 = v192;
      if ( v192 )
      {
        *v192 = v190;
        v194 = GetProcessHeap();
        v195 = HeapAlloc(v194, 8u, v190);
        pdwType = 0LL;
        if ( !v195 )
          goto LABEL_632;
        *((_QWORD *)v193 + 1) = v195;
        memcpy_0(v195, v189, v190);
        v193[4] = 160;
        v196 = GetProcessHeap();
        v197 = HeapAlloc(v196, 8u, 0xA0uLL);
        pdwType = 0LL;
        if ( !v197 )
          goto LABEL_632;
        *((_QWORD *)v193 + 3) = v197;
        *v197 = xmmword_1805EF700[0];
        v197[1] = xmmword_1805EF700[1];
        v197[2] = xmmword_1805EF700[2];
        v197[3] = xmmword_1805EF700[3];
        v197[4] = xmmword_1805EF700[4];
        v197[5] = xmmword_1805EF700[5];
        v197[6] = xmmword_1805EF700[6];
        v197[7] = xmmword_1805EF700[7];
        v197[8] = xmmword_1805EF700[8];
        v197[9] = xmmword_1805EF700[9];
        v193[8] = 8;
        v198 = GetProcessHeap();
        v199 = HeapAlloc(v198, 8u, 8uLL);
        pdwType = 0LL;
        if ( v199 )
        {
          *((_QWORD *)v193 + 5) = v199;
          v145 = v193;
          *v199 = qword_1805EF7A8;
          v200 = 0;
          v193 = 0LL;
        }
        else
        {
LABEL_632:
          v200 = -1073741801;
        }
        if ( v193 )
        {
          v465 = (void *)*((_QWORD *)v193 + 1);
          if ( v465 )
          {
            v466 = GetProcessHeap();
            HeapFree(v466, 0, v465);
            *((_QWORD *)v193 + 1) = 0LL;
          }
          v467 = (void *)*((_QWORD *)v193 + 3);
          if ( v467 )
          {
            v468 = GetProcessHeap();
            HeapFree(v468, 0, v467);
            *((_QWORD *)v193 + 3) = 0LL;
          }
          v469 = (void *)*((_QWORD *)v193 + 5);
          if ( v469 )
          {
            v470 = GetProcessHeap();
            HeapFree(v470, 0, v469);
            *((_QWORD *)v193 + 5) = 0LL;
          }
          v471 = GetProcessHeap();
          HeapFree(v471, 0, v193);
          pdwType = 0LL;
        }
      }
      else
      {
        v200 = -1073741801;
      }
      if ( v200 >= 0 )
      {
        v930 = v145;
        v145 = 0LL;
      }
    }
    else
    {
      v200 = -1073741823;
    }
    v201 = lpMem;
    if ( lpMem )
    {
      v202 = GetProcessHeap();
      HeapFree(v202, 0, v201);
      pdwType = 0LL;
      lpMem = 0LL;
    }
    if ( v145 )
    {
      v472 = (void *)v145[1];
      if ( v472 )
      {
        v473 = GetProcessHeap();
        HeapFree(v473, 0, v472);
        v145[1] = 0LL;
      }
      v474 = (void *)v145[3];
      if ( v474 )
      {
        v475 = GetProcessHeap();
        HeapFree(v475, 0, v474);
        v145[3] = 0LL;
      }
      v476 = (void *)v145[5];
      if ( v476 )
      {
        v477 = GetProcessHeap();
        HeapFree(v477, 0, v476);
        v145[5] = 0LL;
      }
      v478 = GetProcessHeap();
      HeapFree(v478, 0, v145);
      pdwType = 0LL;
    }
  }
  else
  {
    v200 = -1073741811;
  }
  v35 = v200 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_387;
  v203 = (const void **)v930;
  LODWORD(dwBytes) = 4;
  v204 = RtlUIntAdd(4u, *(_DWORD *)v930, &dwBytes);
  if ( v204 < 0
    || (v204 = RtlUIntAdd(dwBytes, 4, &dwBytes), v204 < 0)
    || (v204 = RtlUIntAdd(dwBytes, *((_DWORD *)v203 + 4), &dwBytes), v204 < 0)
    || (v204 = RtlUIntAdd(dwBytes, 4, &dwBytes), v204 < 0) )
  {
    v205 = v911;
  }
  else
  {
    v204 = RtlUIntAdd(dwBytes, *((_DWORD *)v203 + 8), &dwBytes);
    v205 = v911;
    if ( v204 >= 0 )
      v205 = dwBytes;
    v911 = v205;
  }
  if ( v204 >= 0 )
  {
    v206 = v205;
    v207 = GetProcessHeap();
    v208 = HeapAlloc(v207, 8u, v206);
    pdwType = 0LL;
    v209 = v208;
    if ( v208 )
    {
      v860 = (SIZE_T)v208;
      *v208 = *(_DWORD *)v203;
      v204 = RtlULongLongAdd((unsigned __int64)v208, 4LL, &v860);
      if ( v204 >= 0 )
      {
        memcpy_0((void *)v860, v203[1], *(unsigned int *)v203);
        v210 = RtlULongLongAdd(v860, *(unsigned int *)v203, &v860);
        pdwType = 0LL;
        v204 = v210;
        if ( v210 >= 0 )
        {
          v211 = v860;
          *(_DWORD *)v860 = *((_DWORD *)v203 + 4);
          v204 = RtlULongLongAdd(v211, 4LL, &v860);
          if ( v204 >= 0 )
          {
            memcpy_0((void *)v860, v203[3], *((unsigned int *)v203 + 4));
            v212 = RtlULongLongAdd(v860, *((unsigned int *)v203 + 4), &v860);
            pdwType = 0LL;
            v204 = v212;
            if ( v212 >= 0 )
            {
              v213 = v860;
              *(_DWORD *)v860 = *((_DWORD *)v203 + 8);
              v204 = RtlULongLongAdd(v213, 4LL, &v860);
              if ( v204 >= 0 )
              {
                memcpy_0((void *)v860, v203[5], *((unsigned int *)v203 + 8));
                v214 = RtlULongLongAdd(v860, *((unsigned int *)v203 + 8), &v860);
                pdwType = 0LL;
                v204 = v214;
                if ( v214 >= 0 )
                {
                  v910 = v209;
                  v209 = 0LL;
                  LODWORD(v857) = v911;
                }
              }
            }
          }
        }
      }
      if ( v209 )
      {
        v479 = GetProcessHeap();
        HeapFree(v479, 0, v209);
        pdwType = 0LL;
      }
    }
    else
    {
      v204 = -1073741801;
    }
  }
  v35 = v204 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_387;
  v992 = pdwType;
  v951 = (int)pdwType;
  v215 = (int)pdwType;
  v993 = pdwType;
  v952 = (int)pdwType;
  v904 = 8;
  v216 = RtlUIntAdd(8u, v874, &v904);
  v35 = v216 | 0x10000000;
  if ( v216 >= 0 )
  {
    v218 = (v904 + 7) & 0xFFFFFFF8;
    if ( v218 < v904 )
    {
      v35 = -1073741675;
    }
    else
    {
      v915 = (v904 + 7) & 0xFFFFFFF8;
      v219 = RtlUIntAdd(v218, v217, &v915);
      v220 = v924;
      v35 = v219;
      if ( v219 >= 0 )
        v220 = v915;
      v924 = v220;
    }
    if ( v35 < 0 )
      goto LABEL_387;
    if ( v864 == pdwType || (unsigned int)v863 <= 1 )
    {
      v35 = -1073741811;
    }
    else
    {
      v221 = (unsigned int *)v864;
      v860 = (SIZE_T)v864;
      do
      {
        v222 = *v221;
        v35 = RtlULongLongAdd((unsigned __int64)v221, 4LL, &v860);
        if ( v35 < 0 )
          goto LABEL_652;
        v35 = RtlULongLongAdd(v860, v222, &v860);
        if ( v35 < 0 )
          goto LABEL_652;
        v221 = (unsigned int *)v860;
      }
      while ( v223 == -1 );
      v35 = RtlULongLongAdd(v860, 4LL, &v860);
      if ( v35 < 0 )
      {
LABEL_652:
        pdwType = 0LL;
        goto LABEL_242;
      }
      v225 = v860;
      v951 = v224;
      if ( !v224 )
        v225 = 0LL;
      pdwType = 0LL;
      v992 = (unsigned int *)v225;
LABEL_242:
      if ( v35 >= 0 )
      {
        if ( (unsigned int)v863 <= 2 )
        {
          v35 = -1073741811;
        }
        else
        {
          v226 = (unsigned int *)v864;
          v860 = (SIZE_T)v864;
          do
          {
            v227 = *v226;
            v35 = RtlULongLongAdd((unsigned __int64)v226, 4LL, &v860);
            if ( v35 < 0 )
              goto LABEL_655;
            v35 = RtlULongLongAdd(v860, v227, &v860);
            if ( v35 < 0 )
              goto LABEL_655;
            v226 = (unsigned int *)v860;
          }
          while ( (unsigned int)(v229 + 1) < 2 );
          v35 = RtlULongLongAdd(v860, 4LL, &v860);
          if ( v35 < 0 )
          {
LABEL_655:
            pdwType = 0LL;
            goto LABEL_252;
          }
          v231 = v860;
          v215 = v230;
          v952 = v230;
          if ( !v230 )
            v231 = 0LL;
          pdwType = 0LL;
          v993 = (unsigned int *)v231;
LABEL_252:
          if ( v35 < 0 )
            goto LABEL_387;
          LODWORD(dwBytes) = 4;
          v35 = RtlUIntAdd(4u, v228, &dwBytes);
          if ( v35 < 0
            || (v35 = RtlUIntAdd(dwBytes, 4, &dwBytes), v35 < 0)
            || (v35 = RtlUIntAdd(dwBytes, v232, &dwBytes), v35 < 0)
            || (v35 = RtlUIntAdd(dwBytes, 4, &dwBytes), v35 < 0) )
          {
            v233 = v914;
          }
          else
          {
            v35 = RtlUIntAdd(dwBytes, v215, &dwBytes);
            v233 = v914;
            if ( v35 >= 0 )
              v233 = dwBytes;
            v914 = v233;
          }
          if ( v35 < 0 )
            goto LABEL_387;
          if ( v233 > 0x400000 )
          {
            v35 = -2147418113;
            goto LABEL_387;
          }
          v880 = v233;
        }
      }
    }
  }
  if ( v35 < 0 )
    goto LABEL_387;
  v234 = v880;
  v235 = GetProcessHeap();
  v236 = (unsigned int *)HeapAlloc(v235, 8u, v234);
  pdwType = 0LL;
  if ( v236 )
  {
    v237 = v236;
    v909 = v236;
    v35 = 0x10000000;
  }
  else
  {
    v237 = (unsigned int *)v909;
    v35 = -805306345;
  }
  if ( v35 < 0 )
    goto LABEL_387;
  if ( !v910 || !v237 )
  {
    v35 = -2147024809;
    goto LABEL_387;
  }
  v1002[0] = v910;
  v1003 = (int)v857;
  v1004 = v880;
  v1002[1] = v237;
  v1005 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (v238 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v239 = ((__int64 (__fastcall *)(__int64, _QWORD *))v238)(134LL, v1002);
    v240 = v880;
    v35 = v239 | 0x10000000;
    if ( v239 >= 0 )
      v240 = v1004;
    v880 = v240;
  }
  else
  {
    LastError = GetLastError();
    v35 = LastError;
    if ( LastError > 0 )
      v35 = (unsigned __int16)LastError | 0x80070000;
    if ( v35 >= 0 )
      v35 = -2147467259;
    v240 = v880;
  }
  pdwType = 0LL;
  if ( v35 == -805306333 )
  {
    v35 = -2147024774;
    goto LABEL_387;
  }
  if ( v35 < 0 )
  {
LABEL_387:
    v135 = v861;
    goto LABEL_388;
  }
  pcchLength = 0LL;
  if ( v240 < 4 )
  {
    v243 = -1073741762;
LABEL_669:
    v135 = v861;
    goto LABEL_331;
  }
  v241 = *v237;
  LODWORD(v857) = *v237;
  v242 = -1LL;
  if ( v237 + 1 >= v237 )
    v242 = (unsigned __int64)(v237 + 1);
  v243 = v237 + 1 < v237 ? 0xC0000095 : 0;
  if ( v237 + 1 < v237 )
  {
LABEL_668:
    pdwType = 0LL;
    goto LABEL_669;
  }
  if ( v240 - 4 < v241 )
    goto LABEL_667;
  v244 = -1LL;
  v878 = v241;
  v245 = v242 + v241;
  if ( v245 >= v242 )
    v244 = v242 + v241;
  v243 = v245 < v242 ? 0xC0000095 : 0;
  if ( v245 < v242 )
  {
    v135 = v861;
LABEL_690:
    pdwType = 0LL;
    goto LABEL_331;
  }
  v246 = -1;
  if ( v241 + 4 >= 4 )
    v246 = v241 + 4;
  v243 = v241 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( v241 + 4 < 4 )
    goto LABEL_668;
  if ( v240 - v246 < 4 )
    goto LABEL_667;
  v247 = *(_DWORD *)v244;
  v874 = *(_DWORD *)v244;
  v248 = -1LL;
  if ( v244 + 4 >= v244 )
    v248 = v244 + 4;
  v243 = v244 + 4 < v244 ? 0xC0000095 : 0;
  if ( v244 + 4 < v244 )
    goto LABEL_668;
  v249 = v246 + 4;
  v250 = -1;
  if ( v246 + 4 >= v246 )
    v250 = v246 + 4;
  v243 = v249 < v246 ? 0xC0000095 : 0;
  if ( v249 < v246 )
    goto LABEL_668;
  if ( v240 - v250 < v247 )
    goto LABEL_667;
  v251 = -1LL;
  v860 = v247;
  v252 = v248 + v247;
  if ( v252 >= v248 )
    v251 = v248 + v247;
  v243 = v252 < v248 ? 0xC0000095 : 0;
  if ( v252 < v248 )
    goto LABEL_668;
  v253 = v247 + v250;
  v254 = -1;
  if ( v247 + v250 >= v250 )
    v254 = v247 + v250;
  v243 = v253 < v250 ? 0xC0000095 : 0;
  if ( v253 < v250 )
    goto LABEL_668;
  if ( v240 - v254 < 4 )
    goto LABEL_667;
  v255 = *(_DWORD *)v251;
  v256 = -1LL;
  LODWORD(v862) = *(_DWORD *)v251;
  if ( v251 + 4 >= v251 )
    v256 = v251 + 4;
  dwBytes = v256;
  v243 = v251 + 4 < v251 ? 0xC0000095 : 0;
  if ( v251 + 4 < v251 )
    goto LABEL_668;
  v257 = v254 + 4;
  v258 = -1;
  if ( v254 + 4 >= v254 )
    v258 = v254 + 4;
  v243 = v257 < v254 ? 0xC0000095 : 0;
  if ( v257 < v254 )
    goto LABEL_668;
  if ( v240 - v258 < v255 )
    goto LABEL_667;
  v259 = v255 + v258;
  v260 = -1;
  if ( v255 + v258 >= v258 )
    v260 = v255 + v258;
  v243 = v259 < v258 ? 0xC0000095 : 0;
  if ( v259 < v258 )
    goto LABEL_668;
  if ( v240 != v260 || v241 + v255 + v247 + 12LL != v240 )
  {
LABEL_667:
    v243 = -1073741762;
    goto LABEL_668;
  }
  v261 = GetProcessHeap();
  v262 = HeapAlloc(v261, 8u, 0x30uLL);
  pdwType = 0LL;
  v263 = (size_t)v262;
  if ( !v262 )
  {
    v243 = -1073741801;
    goto LABEL_326;
  }
  if ( v242 )
  {
    *(_DWORD *)v262 = (_DWORD)v857;
    v264 = GetProcessHeap();
    v265 = v878;
    v266 = HeapAlloc(v264, 8u, v878);
    pdwType = 0LL;
    if ( !v266 )
      goto LABEL_671;
    *(_QWORD *)(v263 + 8) = v266;
    memcpy_0(v266, (const void *)v242, v265);
    pdwType = 0LL;
  }
  else
  {
    *(_DWORD *)v262 = 0;
    v262[1] = 0LL;
  }
  if ( v248 )
  {
    *(_DWORD *)(v263 + 16) = v874;
    v267 = GetProcessHeap();
    v268 = v860;
    v269 = HeapAlloc(v267, 8u, v860);
    pdwType = 0LL;
    if ( !v269 )
      goto LABEL_671;
    *(_QWORD *)(v263 + 24) = v269;
    memcpy_0(v269, (const void *)v248, v268);
    pdwType = 0LL;
  }
  else
  {
    *(_DWORD *)(v263 + 16) = 0;
    *(_QWORD *)(v263 + 24) = 0LL;
  }
  v270 = (const void *)dwBytes;
  if ( !dwBytes )
  {
    *(_DWORD *)(v263 + 32) = 0;
    *(_QWORD *)(v263 + 40) = 0LL;
    goto LABEL_324;
  }
  v271 = v862;
  *(_DWORD *)(v263 + 32) = v862;
  v272 = v271;
  v273 = GetProcessHeap();
  v274 = HeapAlloc(v273, 8u, v272);
  pdwType = 0LL;
  if ( v274 )
  {
    *(_QWORD *)(v263 + 40) = v274;
    memcpy_0(v274, v270, v272);
    pdwType = 0LL;
LABEL_324:
    pcchLength = v263;
    v243 = 0;
    v263 = 0LL;
    goto LABEL_325;
  }
LABEL_671:
  v243 = -1073741801;
LABEL_325:
  if ( v263 )
  {
    v481 = *(void **)(v263 + 8);
    if ( v481 )
    {
      v482 = GetProcessHeap();
      HeapFree(v482, 0, v481);
      *(_QWORD *)(v263 + 8) = 0LL;
    }
    v483 = *(void **)(v263 + 24);
    if ( v483 )
    {
      v484 = GetProcessHeap();
      HeapFree(v484, 0, v483);
      *(_QWORD *)(v263 + 24) = 0LL;
    }
    v485 = *(void **)(v263 + 40);
    if ( v485 )
    {
      v486 = GetProcessHeap();
      HeapFree(v486, 0, v485);
      *(_QWORD *)(v263 + 40) = 0LL;
    }
    v487 = GetProcessHeap();
    HeapFree(v487, 0, (LPVOID)v263);
    pdwType = 0LL;
  }
LABEL_326:
  v135 = v861;
  if ( v243 >= 0 )
    v135 = (unsigned int *)pcchLength;
  v861 = v135;
  v275 = 0LL;
  if ( v243 < 0 )
    v275 = (_QWORD *)pcchLength;
  if ( v275 )
  {
    v488 = (void *)v275[1];
    if ( v488 )
    {
      v489 = GetProcessHeap();
      HeapFree(v489, 0, v488);
      v275[1] = 0LL;
    }
    v490 = (void *)v275[3];
    if ( v490 )
    {
      v491 = GetProcessHeap();
      HeapFree(v491, 0, v490);
      v275[3] = 0LL;
    }
    v492 = (void *)v275[5];
    if ( v492 )
    {
      v493 = GetProcessHeap();
      HeapFree(v493, 0, v492);
      v275[5] = 0LL;
    }
    v494 = GetProcessHeap();
    HeapFree(v494, 0, v275);
    goto LABEL_690;
  }
LABEL_331:
  v35 = v243 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_388;
  v913 = 0LL;
  v276 = 0LL;
  v957 = 0LL;
  if ( !v135 || (v277 = *((_QWORD *)v135 + 1), (v860 = v277) == 0) || !*v135 )
  {
    v35 = -805306355;
    goto LABEL_354;
  }
  v278 = *v135;
  LODWORD(v857) = 0;
  if ( !v278 )
    goto LABEL_709;
  v279 = (DirectUI *)(v278 - 8);
  v280 = (DirectUI *)DirectUI::HAlloc(v279);
  pdwType = 0LL;
  pcchLength = (size_t)v280;
  v282 = v280;
  if ( !v280 )
  {
    v276 = v913;
LABEL_709:
    v35 = -805306367;
    goto LABEL_351;
  }
  v869 = 0;
  LOBYTE(v281) = 0;
  v283 = (unsigned __int8 *)v277;
  v871 = 0;
  v284 = v280;
  v285 = 0;
  v286 = (unsigned __int8)v279 & 7;
  if ( ((unsigned __int8)v279 & 7) != 0 )
  {
    v865 = -1;
    LODWORD(dwBytes) = 0;
    LODWORD(v862) = 0;
    v495 = 56;
    do
    {
      v496 = *v283;
      if ( (int)pdwType >= 4 )
      {
        v497 = (v496 << v495) | dwBytes;
        LODWORD(dwBytes) = v497;
      }
      else
      {
        v497 = dwBytes;
        v285 |= v496 << (v495 - 32);
      }
      LODWORD(pdwType) = (_DWORD)pdwType + 1;
      v495 -= 8;
      ++v283;
    }
    while ( (int)pdwType < v286 );
    LODWORD(v862) = v285;
    v285 ^= 0x92F65A5u;
    pdwType = 0LL;
    v869 = v285;
    v498 = v497 ^ 0x699A899C;
    v499 = 0;
    v865 = v497 ^ 0x699A899C;
    if ( ((unsigned __int8)v279 & 7) != 0 )
    {
      do
      {
        if ( v499 >= 4 )
        {
          v498 = __ROL4__(v498, 8);
          *(_BYTE *)v284 = v498;
        }
        else
        {
          v285 = __ROL4__(v285, 8);
          *(_BYTE *)v284 = v285;
        }
        ++v499;
        v284 = (DirectUI *)((char *)v284 + 1);
      }
      while ( v499 < v286 );
      v285 = v869;
      v498 = v865;
    }
    v500 = v286 - 4;
    if ( v286 - 4 <= 0 )
    {
      v865 = 0;
      v287 = 0;
      if ( v500 < 0 )
      {
        v285 = v285 >> (-8 * v500) << (-8 * v500);
        v869 = v285;
      }
    }
    else
    {
      v287 = v498 >> (8 * (4 - v500)) << (8 * (4 - v500));
      v865 = v287;
    }
  }
  else
  {
    LODWORD(dwBytes) = -1;
    v287 = 0;
    LODWORD(v862) = 0;
    v865 = 0;
  }
  if ( (unsigned __int64)v279 >> 3 )
  {
    v288 = dwBytes;
    v281 = (char *)v284 + 7;
    v289 = v862;
    v290 = v283 + 2;
    v291 = (unsigned __int64)v279 >> 3;
    do
    {
      v292 = *(v290 - 1) | (*(v290 - 2) << 8);
      v293 = v290[2] << 8;
      v294 = *v290;
      v290 += 8;
      v295 = *(v290 - 7) | ((v294 | (v292 << 8)) << 8);
      v296 = v295 ^ v285;
      v297 = *(v290 - 3) | ((*(v290 - 4) | ((*(v290 - 5) | v293) << 8)) << 8);
      v298 = v287 ^ v297 ^ v296 ^ 0xAC987321;
      v299 = (__ROL4__(v298, 10) + 4991 * __ROL4__(v298 + 1419157410, 5)) ^ v296;
      v300 = (43881 * __ROR4__(v299 + 133239679, 9) - __ROL4__(v299, 2)) ^ v298;
      v301 = (24670 * v300 - (v300 >> 13) - 123127970) ^ v299;
      v302 = (2033 * __ROL4__(v301 ^ 0xAB69, 6) - __ROL4__(v301, 2)) ^ v300;
      v303 = (133239679 - (v302 ^ 0xAB69605E)) ^ v301;
      v304 = (43881 * (v303 ^ 0x137F)) ^ __ROR4__(v303, 6) ^ v302;
      v305 = (__ROL4__(v304, 2) + 24670 * __ROR4__(v304 + 133239679, 15)) ^ v303;
      v306 = (2033 * __ROR4__(v305 + 1419157410, 14) - __ROL4__(v305, 8)) ^ v304;
      v307 = __ROR4__(v306, 10) ^ (4991 * __ROR4__(v306 ^ 0xAB69605E, 12)) ^ v305;
      v308 = (v307 >> 10) ^ (43881 * (v307 ^ 0x7F1)) ^ v306;
      v309 = (2033 * (__ROR4__(~v308, 5) + 24670)) ^ v307;
      v310 = v308 ^ (v309 - 2033) ^ 0xAB69605E;
      v311 = ((v310 >> 2) + 4991 * __ROL4__(v308 ^ (v309 - 2033) ^ 0xAB6967AF, 2)) ^ v309;
      v312 = (__ROL4__(v311, 7) + 43881 * __ROR4__(v311 - 133239679, 6)) ^ v310;
      v313 = (24670 * (v312 ^ 0x137F) + __ROR4__(v312, 9)) ^ v311;
      v314 = (__ROL4__(v313, 7) + 2033 * __ROL4__(v313 ^ 0xAB69, 5)) ^ v312;
      v315 = v314 ^ v313 ^ 0xAC987321;
      v316 = (4991 * (__ROR4__(v315, 3) - 43881)) ^ v314;
      v317 = (24670 * __ROR4__(v316 - 133239679, 1) - __ROR4__(v316, 6)) ^ v315;
      v318 = (__ROL4__(v317, 14) + 2033 * __ROL4__(v317 - 1419157410, 3)) ^ v316;
      v319 = (4991 * __ROL4__(v318 - 1419157410, 15) - __ROR4__(v318, 14)) ^ v317;
      v320 = (v319 >> 3) ^ (43881 * (v319 ^ 0x605E)) ^ v318;
      v865 = v288 ^ v320;
      v288 = v297;
      v321 = v289 ^ __ROL4__(v320, 2) ^ (24670 * __ROL4__(v320 ^ 0x7F1137F, 4));
      v289 = v295;
      v869 = v321 ^ v319;
      *(v281 - 4) = v321 ^ v319;
      v869 = __ROR4__(v869, 8);
      *v281 = v865;
      v865 = __ROR4__(v865, 8);
      *(v281 - 5) = v869;
      v869 = __ROR4__(v869, 8);
      *(v281 - 1) = v865;
      v865 = __ROR4__(v865, 8);
      *(v281 - 6) = v869;
      v869 = __ROR4__(v869, 8);
      *(v281 - 2) = v865;
      v865 = __ROR4__(v865, 8);
      *(v281 - 7) = v869;
      *(v281 - 3) = v865;
      v281 += 8;
      v285 = __ROR4__(v869, 8);
      v287 = __ROR4__(v865, 8);
      v869 = v285;
      v865 = v287;
      --v291;
    }
    while ( v291 );
    LOBYTE(v281) = v871;
    pdwType = 0LL;
    v23 = (unsigned int *)v886;
    cx.cx = v921.cx;
    v22 = (unsigned int *)v894;
    v282 = (DirectUI *)pcchLength;
  }
  v322 = 0LL;
  if ( v279 )
  {
    do
      LOBYTE(v281) = *((_BYTE *)v282 + v322++) ^ (unsigned __int8)v281;
    while ( v322 < (unsigned __int64)v279 );
  }
  if ( (unsigned __int8)v281 == *(_QWORD *)((char *)v279 + v860) )
  {
    v323 = (int)v857;
    v276 = v282;
    v913 = v282;
    v282 = 0LL;
    v957 = v279;
  }
  else
  {
    v276 = v913;
    v323 = -1073425151;
  }
  if ( v282 )
  {
    DirectUI::HFree(v282, v281);
    v276 = v913;
    pdwType = 0LL;
  }
  if ( v323 < 0 )
    goto LABEL_709;
  v35 = 0x10000000;
  v875 = v276;
  v276 = 0LL;
  v889 = (unsigned int)v957;
  v913 = 0LL;
LABEL_351:
  if ( v276 )
  {
    v501 = GetProcessHeap();
    HeapFree(v501, 0, v276);
    pdwType = 0LL;
    v913 = 0LL;
  }
  v135 = v861;
LABEL_354:
  if ( v35 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v860 = (SIZE_T)v875;
    if ( v889 >= 4 )
    {
      v874 = *(_DWORD *)v875;
      v325 = RtlULongLongAdd((unsigned __int64)v875, 4LL, &v860);
      if ( v325 < 0 )
        goto LABEL_386;
      v325 = RtlUIntAdd(0, v324, &dwBytes);
      if ( v325 < 0 )
        goto LABEL_386;
      if ( v889 - (unsigned int)dwBytes >= v327 )
      {
        v328 = *(unsigned int *)v860;
        v325 = RtlULongLongAdd(v860, v326, &v860);
        if ( v325 < 0 )
          goto LABEL_386;
        v325 = RtlUIntAdd(dwBytes, v329, &dwBytes);
        if ( v325 < 0 )
          goto LABEL_386;
        if ( v889 - (unsigned int)dwBytes >= (unsigned int)v328 )
        {
          v325 = RtlUIntAdd(dwBytes, v328, &dwBytes);
          if ( v325 < 0 )
            goto LABEL_386;
          v332 = (const void *)v860;
          if ( v330 + (unsigned __int64)v889 >= v860 + v328 && v889 + v330 - v860 - v328 < 8 )
          {
            LODWORD(v862) = v331;
            v333 = (void *)v331;
            v860 = v331;
            v325 = v331;
            if ( !v332 )
            {
LABEL_378:
              if ( (_DWORD)v328 )
              {
                v341 = GetProcessHeap();
                v333 = HeapAlloc(v341, 8u, v328);
                v860 = (SIZE_T)v333;
                if ( !v333 )
                {
                  v325 = -1073741801;
                  goto LABEL_384;
                }
                v325 = 0;
              }
              if ( v332 )
              {
                memcpy_0(v333, v332, v328);
                v333 = (void *)v860;
              }
              v891 = v333;
              v890 = __PAIR64__(v328, v862);
LABEL_384:
              if ( v325 < 0 || v874 == (_DWORD)v890 )
                goto LABEL_386;
              goto LABEL_712;
            }
            v325 = RtlULongLongAdd((unsigned __int64)v332, (unsigned int)v328, &v878);
            if ( v325 < 0 )
              goto LABEL_384;
            v335 = v878;
            if ( (unsigned __int64)v332 < v878 )
            {
              do
              {
                v325 = RtlULongLongAdd(v334, 4LL, &v878);
                if ( v325 < 0 )
                  goto LABEL_386;
                if ( v878 > v337 )
                  goto LABEL_710;
                v338 = RtlUIntAdd(4u, *v336, &v857);
                v325 = v338;
                if ( v338 >= 0 )
                  v340 = (unsigned int)v857;
                v953 = v340;
                if ( v338 < 0 )
                  goto LABEL_386;
                v325 = RtlULongLongAdd(v339, v340, &v886);
                if ( v325 < 0 )
                  goto LABEL_386;
                v334 = v886;
                if ( v886 > v335 )
                  goto LABEL_710;
                LODWORD(v862) = v862 + 1;
              }
              while ( v886 < v335 );
            }
            if ( v334 == v335 )
            {
              v333 = (void *)v860;
              goto LABEL_378;
            }
LABEL_710:
            v325 = -1073741811;
LABEL_386:
            v35 = v325 | 0x10000000;
            pdwType = 0LL;
            goto LABEL_387;
          }
        }
      }
    }
LABEL_712:
    v325 = -1073741762;
    goto LABEL_386;
  }
LABEL_388:
  v342 = (void *)k;
  if ( k )
  {
    v343 = GetProcessHeap();
    HeapFree(v343, 0, v342);
    pdwType = 0LL;
  }
  v344 = v930;
  if ( v930 )
  {
    v345 = (void *)*((_QWORD *)v930 + 1);
    if ( v345 )
    {
      v346 = GetProcessHeap();
      HeapFree(v346, 0, v345);
      v344[1] = 0LL;
    }
    v347 = (void *)v344[3];
    if ( v347 )
    {
      v348 = GetProcessHeap();
      HeapFree(v348, 0, v347);
      v344[3] = 0LL;
    }
    v349 = (void *)v344[5];
    if ( v349 )
    {
      v350 = GetProcessHeap();
      HeapFree(v350, 0, v349);
      v344[5] = 0LL;
    }
    v351 = GetProcessHeap();
    HeapFree(v351, 0, v344);
    pdwType = 0LL;
    v930 = 0LL;
  }
  v352 = v910;
  if ( v910 )
  {
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v352);
    pdwType = 0LL;
  }
  v354 = v909;
  if ( v909 )
  {
    v355 = GetProcessHeap();
    HeapFree(v355, 0, v354);
    pdwType = 0LL;
  }
  if ( v135 )
  {
    v356 = (void *)*((_QWORD *)v135 + 1);
    if ( v356 )
    {
      v357 = GetProcessHeap();
      HeapFree(v357, 0, v356);
      *((_QWORD *)v135 + 1) = 0LL;
    }
    v358 = (void *)*((_QWORD *)v135 + 3);
    if ( v358 )
    {
      v359 = GetProcessHeap();
      HeapFree(v359, 0, v358);
      *((_QWORD *)v135 + 3) = 0LL;
    }
    v360 = (void *)*((_QWORD *)v135 + 5);
    if ( v360 )
    {
      v361 = GetProcessHeap();
      HeapFree(v361, 0, v360);
      *((_QWORD *)v135 + 5) = 0LL;
    }
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v135);
    pdwType = 0LL;
  }
  v363 = v875;
  if ( v875 )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v363);
    pdwType = 0LL;
  }
  if ( v35 < 0 )
    goto LABEL_494;
  if ( !(_DWORD)v890 )
    goto LABEL_713;
  if ( v891 == pdwType || (unsigned int)v890 <= (unsigned int)pdwType )
  {
    v35 = -1073741811;
  }
  else
  {
    v886 = (SIZE_T)v891;
    v35 = RtlULongLongAdd((unsigned __int64)v891, 4LL, &v886);
    if ( v35 < 0 )
    {
      v366 = v954;
      v367 = v986;
    }
    else
    {
      v367 = (int *)v886;
      v954 = v366;
      if ( !v366 )
        v367 = (int *)pdwType;
      v986 = v367;
    }
    if ( v35 < 0 )
      goto LABEL_494;
    if ( v366 != v365 )
      goto LABEL_716;
    v895 = *v367;
  }
  if ( v35 < 0 )
    goto LABEL_494;
  v35 = v895;
  if ( v895 == -805306333 )
    v35 = -2147024774;
  v895 = v35;
  if ( v35 != -2147024774 && v35 < 0 )
    goto LABEL_494;
  if ( (_DWORD)v890 != 6 )
  {
LABEL_713:
    v35 = -1073425151;
    goto LABEL_494;
  }
  if ( v891 == pdwType )
  {
    v35 = -1073741811;
    goto LABEL_441;
  }
  v368 = (unsigned __int64)v891;
  k = (size_t)v891;
  do
  {
    v35 = RtlULongLongAdd(v368, 4LL, &k);
    if ( v35 < 0 )
    {
      pdwType = 0LL;
      goto LABEL_719;
    }
    v370 = RtlULongLongAdd(k, v369, &k);
    pdwType = 0LL;
    v35 = v370;
    if ( v370 < 0 )
      goto LABEL_719;
    v368 = k;
  }
  while ( v371 == -1 );
  v35 = RtlULongLongAdd(k, 4LL, &k);
  if ( v35 < 0 )
  {
LABEL_719:
    v372 = v955;
    v373 = v981;
    goto LABEL_438;
  }
  v373 = (_QWORD *)k;
  v955 = v372;
  if ( !v372 )
    v373 = pdwType;
  v981 = v373;
LABEL_438:
  if ( v35 < 0 )
    goto LABEL_494;
  if ( v372 != 8 )
    goto LABEL_716;
  v973 = *v373;
LABEL_441:
  if ( v35 < 0 )
    goto LABEL_494;
  if ( v891 == pdwType )
  {
    v35 = -1073741811;
    goto LABEL_454;
  }
  v374 = (unsigned __int64)v891;
  k = (size_t)v891;
  while ( 2 )
  {
    v35 = RtlULongLongAdd(v374, 4LL, &k);
    if ( v35 < 0 )
    {
      pdwType = 0LL;
      goto LABEL_722;
    }
    v376 = RtlULongLongAdd(k, v375, &k);
    pdwType = 0LL;
    v35 = v376;
    if ( v376 < 0 )
      goto LABEL_722;
    v374 = k;
    if ( (unsigned int)(v377 + 1) < 2 )
      continue;
    break;
  }
  v35 = RtlULongLongAdd(k, 4LL, &k);
  if ( v35 < 0 )
  {
LABEL_722:
    v378 = v956;
    v379 = v980;
    goto LABEL_451;
  }
  v379 = (_DWORD *)k;
  v956 = v378;
  if ( !v378 )
    v379 = pdwType;
  v980 = v379;
LABEL_451:
  if ( v35 < 0 )
    goto LABEL_494;
  if ( v378 != 4 )
    goto LABEL_716;
  v934 = *v379;
LABEL_454:
  if ( v35 < 0 )
    goto LABEL_494;
  if ( v891 == pdwType )
  {
    v35 = -1073741811;
    goto LABEL_494;
  }
  v380 = (unsigned __int64)v891;
  k = (size_t)v891;
  while ( 2 )
  {
    v35 = RtlULongLongAdd(v380, 4LL, &k);
    if ( v35 < 0 )
    {
      pdwType = 0LL;
      goto LABEL_725;
    }
    v382 = RtlULongLongAdd(k, v381, &k);
    pdwType = 0LL;
    v35 = v382;
    if ( v382 < 0 )
      goto LABEL_725;
    v380 = k;
    if ( (unsigned int)(v383 + 1) < 3 )
      continue;
    break;
  }
  v35 = RtlULongLongAdd(k, 4LL, &k);
  if ( v35 < 0 )
  {
LABEL_725:
    v385 = v979;
    goto LABEL_464;
  }
  v385 = (const void *)k;
  v931 = v384;
  if ( !v384 )
    v385 = pdwType;
  v979 = v385;
LABEL_464:
  if ( v35 < 0 )
    goto LABEL_494;
  v386 = (unsigned __int64)v891;
  k = (size_t)v891;
  while ( 2 )
  {
    v35 = RtlULongLongAdd(v386, 4LL, &k);
    if ( v35 < 0 )
    {
      pdwType = 0LL;
      goto LABEL_727;
    }
    v388 = RtlULongLongAdd(k, v387, &k);
    pdwType = 0LL;
    v35 = v388;
    if ( v388 < 0 )
      goto LABEL_727;
    v386 = k;
    if ( (unsigned int)(v389 + 1) < 4 )
      continue;
    break;
  }
  v35 = RtlULongLongAdd(k, 4LL, &k);
  if ( v35 < 0 )
  {
LABEL_727:
    v390 = v932;
    v391 = v978;
    goto LABEL_473;
  }
  v391 = (_DWORD *)k;
  v932 = v390;
  if ( !v390 )
    v391 = pdwType;
  v978 = v391;
LABEL_473:
  if ( v35 < 0 )
  {
LABEL_476:
    if ( v35 >= 0 )
    {
      v392 = (unsigned int *)v891;
      k = (size_t)v891;
      do
      {
        v393 = *v392;
        v35 = RtlULongLongAdd((unsigned __int64)v392, 4LL, &k);
        if ( v35 < 0 )
          goto LABEL_729;
        v35 = RtlULongLongAdd(k, v393, &k);
        if ( v35 < 0 )
          goto LABEL_729;
        v392 = (unsigned int *)k;
      }
      while ( (unsigned int)(v396 + 1) < 5 );
      v35 = RtlULongLongAdd(k, 4LL, &k);
      if ( v35 < 0 )
      {
LABEL_729:
        v397 = v946;
        v398 = v977;
        goto LABEL_485;
      }
      v398 = (_DWORD *)k;
      v946 = v397;
      if ( !v397 )
        v398 = 0LL;
      v977 = v398;
LABEL_485:
      if ( v35 < 0 )
      {
        v399 = v916;
      }
      else
      {
        if ( v397 != 4 )
        {
          v35 = -1073741789;
          goto LABEL_732;
        }
        v399 = *v398;
        v916 = *v398;
      }
      if ( v35 >= 0 )
      {
        if ( v959 == v973 )
        {
          v922 = v934;
          v920 = v394;
          v905 = v399;
          if ( v394 <= 4 && v395 <= 4 )
          {
            memcpy_0(v22, v385, v395);
            pdwType = 0LL;
            if ( v895 )
              v35 = v895;
            goto LABEL_494;
          }
          v35 = -2147024774;
        }
        else
        {
          v35 = -1073425151;
        }
      }
    }
LABEL_732:
    pdwType = 0LL;
    goto LABEL_494;
  }
  if ( v390 == 4 )
  {
    v933 = *v391;
    goto LABEL_476;
  }
LABEL_716:
  v35 = -1073741789;
LABEL_494:
  v24 = v859;
LABEL_495:
  v863 = 0LL;
  v400 = v864;
  if ( v864 )
  {
    v401 = GetProcessHeap();
    HeapFree(v401, 0, v400);
    pdwType = 0LL;
    v864 = 0LL;
  }
  v890 = 0LL;
  v402 = v891;
  if ( v891 )
  {
    v403 = GetProcessHeap();
    HeapFree(v403, 0, v402);
    pdwType = 0LL;
    v891 = 0LL;
  }
  if ( v24 )
  {
    v404 = GetProcessHeap();
    HeapFree(v404, 0, v24);
    pdwType = 0LL;
  }
  v405 = v892;
  if ( v892 )
  {
    v406 = GetProcessHeap();
    HeapFree(v406, 0, v405);
    pdwType = 0LL;
  }
  if ( v35 < 0 )
  {
    v22 = v926;
    v407 = v903;
    goto LABEL_506;
  }
  if ( v905 == (_DWORD)pdwType )
    goto LABEL_505;
  v859 = pdwType;
  v876 = 0LL;
  v877 = 0LL;
  v502 = pdwType;
  v927 = 0LL;
  v503 = pdwType;
  v928 = 0LL;
  v982 = &unk_1805EF7B0;
  v903 = (int)pdwType;
  v961 = 160LL;
  v504 = GetProcessHeap();
  v505 = (unsigned int *)HeapAlloc(v504, 8u, 0xA0uLL);
  pdwType = 0LL;
  v506 = v505;
  if ( !v505 )
    goto LABEL_763;
  memcpy_0(v505, v982, v961);
  v507 = (unsigned int)v961;
  v502 = v506;
  v861 = v506;
  v966 = 8LL;
  v971 = &unk_1805EF7A0;
  v508 = GetProcessHeap();
  v509 = HeapAlloc(v508, 8u, 8uLL);
  pdwType = 0LL;
  v878 = (SIZE_T)v509;
  v510 = v509;
  if ( !v509 )
    goto LABEL_762;
  memcpy_0(v509, v971, v966);
  v511 = v966;
  v859 = v510;
  v970 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v857) < 0
    || (v906 = (int)v857, (int)RtlUIntAdd(0, (int)v857, &dwBytes) < 0)
    || (int)RtlUIntAdd(v512, v507, &v857) < 0
    || (v906 = (int)v857, v513 = RtlUIntAdd(dwBytes, (int)v857, &dwBytes), (v515 | v513) < 0)
    || (int)RtlUIntAdd(v514, v511, &v857) < 0
    || (v906 = (int)v857, v516 = RtlUIntAdd(dwBytes, (int)v857, &dwBytes), (v518 | v516) < 0)
    || (int)RtlUIntAdd(v517, (int)pdwType + 8, &v857) < 0
    || (v906 = (int)v857, v519 = RtlUIntAdd(dwBytes, (int)v857, &dwBytes), (v520 | v519) < 0) )
  {
    v502 = v506;
    v503 = v510;
    goto LABEL_763;
  }
  HIDWORD(v876) = dwBytes;
  v521 = dwBytes;
  v522 = GetProcessHeap();
  v523 = HeapAlloc(v522, 8u, v521);
  pdwType = 0LL;
  if ( !v523 )
    goto LABEL_761;
  v877 = v523;
  LODWORD(v876) = 0;
  v935 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v523, 4LL, &v893) < 0
    || v524 + 2 > (unsigned int *)((char *)v524 + HIDWORD(v876)) )
  {
    goto LABEL_761;
  }
  v526 = v893;
  *v524 = v525;
  *v526 = v935;
  v527 = v876 + 1;
  LODWORD(v876) = v876 + 1;
  if ( !(_DWORD)v507 )
  {
    v533 = -1073741811;
    goto LABEL_772;
  }
  if ( v877 != pdwType )
  {
    v528 = (int *)v877;
    v875 = v877;
    if ( v527 )
    {
      while ( (int)RtlUIntAdd(4u, *v528, &v857) >= 0 )
      {
        v936 = (int)v857;
        v530 = RtlULongLongAdd(v529, (unsigned int)v857, &v875);
        pdwType = 0LL;
        if ( v530 < 0 )
          goto LABEL_761;
        v528 = (int *)v875;
        if ( v532 + 1 >= v531 )
          goto LABEL_757;
      }
      goto LABEL_760;
    }
LABEL_757:
    v533 = RtlULongLongAdd((unsigned __int64)v528, 4LL, &v893);
    if ( v533 < 0 )
      goto LABEL_760;
    if ( (char *)v534 + v507 + 4 > (char *)v877 + HIDWORD(v876) )
      goto LABEL_1159;
    v535 = v893;
    *v534 = v507;
    memcpy_0(v535, v506, v507);
    v527 = v876 + 1;
    pdwType = 0LL;
    LODWORD(v876) = v876 + 1;
    v525 = 4;
LABEL_772:
    if ( v533 < 0 )
      goto LABEL_761;
LABEL_773:
    if ( !v511 )
    {
      v548 = -1073741811;
LABEL_786:
      if ( v548 < 0 )
        goto LABEL_761;
      v542 = 4;
LABEL_788:
      v969 = v970;
      if ( v877 == pdwType )
      {
        if ( (int)RtlUIntAdd(v542, 8, &v857) < 0 )
          goto LABEL_761;
        v938 = (int)v857;
        if ( (int)RtlUIntAdd(HIDWORD(v876), (int)v857, (_DWORD *)&v876 + 1) < 0 )
          goto LABEL_761;
        LODWORD(v876) = v876 + 1;
LABEL_799:
        if ( (int)RtlUIntAdd(v552, v552, &v857) < 0 )
          goto LABEL_761;
        v939 = (int)v857;
        if ( (int)RtlUIntAdd(v560, 8, &v874) < 0 )
          goto LABEL_761;
        v939 = v874;
        if ( (int)RtlUIntAdd(v561, v874, &v857) < 0 )
          goto LABEL_761;
        k = (size_t)pdwType;
        v562 = (unsigned int)pdwType;
        v929 = pdwType;
        v909 = pdwType;
        v563 = pdwType;
        v874 = (int)pdwType;
        v910 = pdwType;
        v881 = (unsigned int)pdwType;
        v860 = (SIZE_T)pdwType;
        pcchLength = (size_t)pdwType;
        v888 = (unsigned int)pdwType;
        v958 = __rdtsc();
        v885 = 8;
        v564 = RtlUIntAdd(8u, SHIDWORD(v876), &v885);
        if ( v564 >= 0 )
        {
          v566 = (v885 + 7) & 0xFFFFFFF8;
          if ( v566 >= v885 )
          {
            v885 = (v885 + 7) & 0xFFFFFFF8;
            v567 = v566;
            v568 = GetProcessHeap();
            v569 = (char *)HeapAlloc(v568, 8u, v567);
            pdwType = 0LL;
            v570 = v569;
            if ( v569 )
            {
              v862 = (SIZE_T)v569;
              *(_DWORD *)v569 = v876;
              v564 = RtlULongLongAdd((unsigned __int64)v569, 4LL, &v862);
              if ( v564 < 0
                || (v572 = v862, *(_DWORD *)v862 = HIDWORD(v876), v564 = RtlULongLongAdd(v572, v571, &v862), v564 < 0) )
              {
                v565 = (size_t)v563;
              }
              else
              {
                *(_QWORD *)&v570[v885 - 8] = v958;
                memcpy_0((void *)v862, v877, HIDWORD(v876));
                v562 = v885;
                pdwType = 0LL;
                v565 = (size_t)v570;
                k = (size_t)v570;
                v570 = 0LL;
              }
              if ( v570 )
              {
                v573 = GetProcessHeap();
                HeapFree(v573, 0, v570);
                v565 = k;
                pdwType = 0LL;
              }
            }
            else
            {
              v564 = -1073741801;
              v565 = (size_t)v563;
            }
          }
          else
          {
            v564 = -1073741675;
          }
        }
        v574 = v564 | 0x10000000;
        if ( v574 < 0 )
          goto LABEL_1114;
        v967 = (__int64 *)pdwType;
        v575 = pdwType;
        v994 = (__int64)pdwType;
        v995 = pdwType;
        v996 = (__int64)pdwType;
        v948 = pdwType;
        v968 = pdwType;
        v892 = pdwType;
        if ( v565 )
        {
          v577 = v562;
          v886 = v562;
          if ( v562 && (v578 = DirectUI::HAlloc((DirectUI *)(v562 + 8LL)), pdwType = 0LL, (v875 = v578) != 0LL) )
          {
            v579 = v562 == 0;
            v580 = 0;
            v581 = (unsigned __int8 *)k;
            v582 = 0LL;
            if ( !v579 )
            {
              do
              {
                v580 ^= *(_BYTE *)(v582 + k);
                ++v582;
              }
              while ( v582 < v577 );
            }
            v583 = -1;
            v873 = 0;
            v868 = -1;
            LODWORD(v862) = 0;
            v584 = v578;
            LODWORD(dwBytes) = 0;
            v585 = 0;
            v586 = v577 & 7;
            if ( (v577 & 7) != 0 )
            {
              v587 = 0;
              LODWORD(v862) = 0;
              LODWORD(dwBytes) = 0;
              v588 = 56;
              do
              {
                v589 = *v581;
                if ( (int)pdwType >= 4 )
                {
                  v590 = dwBytes;
                  v587 |= v589 << v588;
                }
                else
                {
                  v590 = (v589 << (v588 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v590;
                }
                LODWORD(pdwType) = (_DWORD)pdwType + 1;
                v588 -= 8;
                ++v581;
              }
              while ( (int)pdwType < v586 );
              LODWORD(v862) = v587;
              v591 = v587 ^ 0x42F6B18D;
              v868 = v591;
              v585 = v590 ^ 0xB17A307A;
              v592 = 0;
              v873 = v590 ^ 0xB17A307A;
              if ( (v577 & 7) != 0 )
              {
                do
                {
                  if ( v592 >= 4 )
                  {
                    v591 = __ROL4__(v591, 8);
                    *v584 = v591;
                  }
                  else
                  {
                    v585 = __ROL4__(v585, 8);
                    *v584 = v585;
                  }
                  ++v592;
                  ++v584;
                }
                while ( v592 < v586 );
                v585 = v873;
                v591 = v868;
              }
              v593 = v586 - 4;
              if ( v586 - 4 <= 0 )
              {
                v583 = 0;
                v868 = 0;
                if ( v593 < 0 )
                {
                  v585 = v585 >> (-8 * v593) << (-8 * v593);
                  v873 = v585;
                }
              }
              else
              {
                v583 = v591 >> (8 * (4 - v593)) << (8 * (4 - v593));
                v868 = v583;
              }
            }
            v594 = v577 >> 3;
            if ( v577 >> 3 )
            {
              v595 = v862;
              v596 = v581 + 2;
              v597 = dwBytes;
              v598 = v584 + 7;
              v599 = v594;
              do
              {
                v600 = *(v596 - 1) | (*(v596 - 2) << 8);
                v601 = v596[2] << 8;
                v602 = *v596;
                v596 += 8;
                v603 = *(v596 - 7) | ((v602 | (v600 << 8)) << 8);
                v604 = *(v596 - 3) | ((*(v596 - 4) | ((*(v596 - 5) | v601) << 8)) << 8);
                v605 = v604 ^ v583;
                v606 = v585 ^ v603 ^ (v605 - 19032) ^ 0xC81ECB17;
                v607 = (__ROR4__(v606, 7) + 45493 * __ROR4__(v585 ^ v603 ^ (v605 - 19032), 15)) ^ v605;
                v608 = (51991 * __ROR4__(v607 - 1313519016, 9) - __ROR4__(v607, 10)) ^ v606;
                v609 = (__ROL4__(v608, 5) + 51230 * __ROL4__(v608 ^ 0xCB17, 4)) ^ v607;
                v610 = (-937506025 - (v609 ^ 0xB1B54A58)) ^ v608;
                v611 = (45493 * v610 - (v610 >> 6) - 865822776) ^ v609;
                v612 = (19032 * (__ROR4__(v611, 15) ^ 0xCB17)) ^ v610;
                v613 = (51991 * (__ROR4__(~v612, 3) + 51230)) ^ v611;
                v614 = (v613 + 937486993) ^ v612;
                v615 = (45493 * (v614 ^ 0xC81E)) ^ __ROR4__(v614, 10) ^ v613;
                v616 = __ROR4__(v615, 3) ^ (51991 * __ROL4__(v615 ^ 0x4A58, 6)) ^ v614;
                v617 = (19032 * (__ROR4__(v616, 15) - 51230)) ^ v615;
                v618 = (v617 >> 15) ^ (19032 * __ROL4__(v617 - 51991, 3)) ^ (v617 >> 1) ^ (19032 * (v617 ^ 0xC81E)) ^ v616;
                v619 = (45493 * v618 - (v618 >> 13) + 1929740733) ^ v617;
                v620 = __ROR4__(v619, 11) ^ (51991 * __ROR4__(-1313519016 - v619, 9)) ^ v618;
                v621 = (v620 + 1313467786) ^ v619;
                v622 = (19032 * (v621 ^ 0xB1B5) - __ROR4__(v621, 7)) ^ v620;
                v623 = (45493 * __ROL4__(v622 ^ 0xC81E, 4) - __ROR4__(v622, 16)) ^ v621;
                v624 = (__ROR4__(v623, 4) + 51991 * __ROR4__(-1313519016 - v623, 10)) ^ v622;
                v625 = __ROR4__(v624, 9) ^ (51230 * __ROR4__(v624 + 1313519016, 4)) ^ v623;
                v626 = (19032 * __ROL4__(v625 ^ 0xC81ECB17, 8) - __ROL4__(v625, 2)) ^ v624;
                v627 = (45493 * __ROR4__(-937506025 - v626, 11) - __ROR4__(v626, 12)) ^ v625;
                v628 = (v627 >> 8) ^ (51991 * (v627 ^ 0xB1B5)) ^ v626;
                v873 = v597 ^ v628;
                v597 = v603;
                v629 = v627 ^ v595 ^ v628 ^ 0x79AB814F;
                v595 = v604;
                v868 = v629;
                *(v598 - 4) = v873;
                v873 = __ROR4__(v873, 8);
                *v598 = v868;
                v598 += 8;
                v868 = __ROR4__(v868, 8);
                *(v598 - 13) = v873;
                v873 = __ROR4__(v873, 8);
                *(v598 - 9) = v868;
                v868 = __ROR4__(v868, 8);
                *(v598 - 14) = v873;
                v873 = __ROR4__(v873, 8);
                *(v598 - 10) = v868;
                v868 = __ROR4__(v868, 8);
                *(v598 - 15) = v873;
                *(v598 - 11) = v868;
                v585 = __ROR4__(v873, 8);
                v583 = __ROR4__(v868, 8);
                v873 = v585;
                v868 = v583;
                --v599;
              }
              while ( v599 );
              cx.cx = v921.cx;
              v22 = (unsigned int *)v894;
              v575 = v892;
              v577 = v886;
            }
            v630 = v875;
            v631 = v577 + 8;
            *(_QWORD *)((char *)v875 + v577) = v580;
            v948 = v630;
            v968 = (unsigned int *)(v577 + 8);
            v967 = &qword_1805EF7A8;
            v994 = 8LL;
            v996 = 160LL;
            v995 = xmmword_1805EF700;
            v632 = GetProcessHeap();
            v633 = HeapAlloc(v632, 8u, 0x30uLL);
            pdwType = 0LL;
            v634 = v633;
            if ( v633 )
            {
              *v633 = v631;
              v635 = GetProcessHeap();
              v636 = HeapAlloc(v635, 8u, v631);
              pdwType = 0LL;
              if ( !v636 )
                goto LABEL_846;
              *((_QWORD *)v634 + 1) = v636;
              memcpy_0(v636, v630, v631);
              v634[4] = 160;
              v637 = GetProcessHeap();
              v638 = HeapAlloc(v637, 8u, 0xA0uLL);
              pdwType = 0LL;
              if ( !v638 )
                goto LABEL_846;
              *((_QWORD *)v634 + 3) = v638;
              *v638 = xmmword_1805EF700[0];
              v638[1] = xmmword_1805EF700[1];
              v638[2] = xmmword_1805EF700[2];
              v638[3] = xmmword_1805EF700[3];
              v638[4] = xmmword_1805EF700[4];
              v638[5] = xmmword_1805EF700[5];
              v638[6] = xmmword_1805EF700[6];
              v638[7] = xmmword_1805EF700[7];
              v638[8] = xmmword_1805EF700[8];
              v638[9] = xmmword_1805EF700[9];
              v634[8] = 8;
              v639 = GetProcessHeap();
              v640 = HeapAlloc(v639, 8u, 8uLL);
              pdwType = 0LL;
              if ( v640 )
              {
                *((_QWORD *)v634 + 5) = v640;
                v575 = v634;
                *v640 = qword_1805EF7A8;
                v576 = 0;
                v634 = 0LL;
              }
              else
              {
LABEL_846:
                v576 = -1073741801;
              }
              if ( v634 )
              {
                v641 = (void *)*((_QWORD *)v634 + 1);
                if ( v641 )
                {
                  v642 = GetProcessHeap();
                  HeapFree(v642, 0, v641);
                  *((_QWORD *)v634 + 1) = 0LL;
                }
                v643 = (void *)*((_QWORD *)v634 + 3);
                if ( v643 )
                {
                  v644 = GetProcessHeap();
                  HeapFree(v644, 0, v643);
                  *((_QWORD *)v634 + 3) = 0LL;
                }
                v645 = (void *)*((_QWORD *)v634 + 5);
                if ( v645 )
                {
                  v646 = GetProcessHeap();
                  HeapFree(v646, 0, v645);
                  *((_QWORD *)v634 + 5) = 0LL;
                }
                v647 = GetProcessHeap();
                HeapFree(v647, 0, v634);
                pdwType = 0LL;
              }
            }
            else
            {
              v576 = -1073741801;
            }
            if ( v576 >= 0 )
            {
              v929 = v575;
              v575 = 0LL;
            }
          }
          else
          {
            v576 = -1073741823;
          }
          v648 = v948;
          if ( v948 )
          {
            v649 = GetProcessHeap();
            HeapFree(v649, 0, v648);
            pdwType = 0LL;
            v948 = 0LL;
          }
          if ( v575 )
          {
            v650 = (void *)v575[1];
            if ( v650 )
            {
              v651 = GetProcessHeap();
              HeapFree(v651, 0, v650);
              v575[1] = 0LL;
            }
            v652 = (void *)v575[3];
            if ( v652 )
            {
              v653 = GetProcessHeap();
              HeapFree(v653, 0, v652);
              v575[3] = 0LL;
            }
            v654 = (void *)v575[5];
            if ( v654 )
            {
              v655 = GetProcessHeap();
              HeapFree(v655, 0, v654);
              v575[5] = 0LL;
            }
            v656 = GetProcessHeap();
            HeapFree(v656, 0, v575);
            pdwType = 0LL;
          }
        }
        else
        {
          v576 = -1073741811;
        }
        v574 = v576 | 0x10000000;
        if ( v574 < 0 )
          goto LABEL_1113;
        v657 = (const void **)v929;
        LODWORD(dwBytes) = 4;
        v658 = RtlUIntAdd(4u, *(_DWORD *)v929, &dwBytes);
        if ( v658 < 0
          || (v658 = RtlUIntAdd(dwBytes, 4, &dwBytes), v658 < 0)
          || (v658 = RtlUIntAdd(dwBytes, *((_DWORD *)v657 + 4), &dwBytes), v658 < 0)
          || (v658 = RtlUIntAdd(dwBytes, 4, &dwBytes), v658 < 0) )
        {
          v659 = v907;
        }
        else
        {
          v658 = RtlUIntAdd(dwBytes, *((_DWORD *)v657 + 8), &dwBytes);
          v659 = v907;
          if ( v658 >= 0 )
            v659 = dwBytes;
          v907 = v659;
        }
        if ( v658 >= 0 )
        {
          v660 = v659;
          v661 = GetProcessHeap();
          v662 = HeapAlloc(v661, 8u, v660);
          pdwType = 0LL;
          v663 = v662;
          if ( v662 )
          {
            *v662 = *(_DWORD *)v657;
            v862 = (SIZE_T)v662;
            v658 = RtlULongLongAdd((unsigned __int64)v662, 4LL, &v862);
            if ( v658 >= 0 )
            {
              memcpy_0((void *)v862, v657[1], *(unsigned int *)v657);
              v664 = RtlULongLongAdd(v862, *(unsigned int *)v657, &v862);
              pdwType = 0LL;
              v658 = v664;
              if ( v664 >= 0 )
              {
                v665 = v862;
                *(_DWORD *)v862 = *((_DWORD *)v657 + 4);
                v658 = RtlULongLongAdd(v665, 4LL, &v862);
                if ( v658 >= 0 )
                {
                  memcpy_0((void *)v862, v657[3], *((unsigned int *)v657 + 4));
                  v666 = RtlULongLongAdd(v862, *((unsigned int *)v657 + 4), &v862);
                  pdwType = 0LL;
                  v658 = v666;
                  if ( v666 >= 0 )
                  {
                    v667 = v862;
                    *(_DWORD *)v862 = *((_DWORD *)v657 + 8);
                    v658 = RtlULongLongAdd(v667, 4LL, &v862);
                    if ( v658 >= 0 )
                    {
                      memcpy_0((void *)v862, v657[5], *((unsigned int *)v657 + 8));
                      v668 = RtlULongLongAdd(v862, *((unsigned int *)v657 + 8), &v862);
                      pdwType = 0LL;
                      v658 = v668;
                      if ( v668 >= 0 )
                      {
                        v909 = v663;
                        v663 = 0LL;
                        v874 = v907;
                      }
                    }
                  }
                }
              }
            }
            if ( v663 )
            {
              v669 = GetProcessHeap();
              HeapFree(v669, 0, v663);
              pdwType = 0LL;
            }
          }
          else
          {
            v658 = -1073741801;
          }
        }
        v574 = v658 | 0x10000000;
        if ( v574 < 0 )
          goto LABEL_1113;
        v997 = pdwType;
        v940 = (int)pdwType;
        v670 = (int)pdwType;
        v998 = pdwType;
        v941 = (int)pdwType;
        v908 = 8;
        v671 = RtlUIntAdd(8u, (int)v857, &v908);
        v574 = v671 | 0x10000000;
        if ( v671 >= 0 )
        {
          v673 = (v908 + 7) & 0xFFFFFFF8;
          if ( v673 >= v908 )
          {
            v917 = (v908 + 7) & 0xFFFFFFF8;
            v674 = RtlUIntAdd(v673, v672, &v917);
            v675 = v918;
            v574 = v674;
            if ( v674 >= 0 )
              v675 = v917;
            v918 = v675;
          }
          else
          {
            v574 = -1073741675;
          }
          if ( v574 < 0 )
            goto LABEL_1113;
          if ( v877 == pdwType || (unsigned int)v876 <= 1 )
          {
            v574 = -1073741811;
          }
          else
          {
            v676 = (unsigned int *)v877;
            v857 = (unsigned int *)v877;
            do
            {
              v677 = *v676;
              v574 = RtlULongLongAdd((unsigned __int64)v676, 4LL, &v857);
              if ( v574 < 0 )
                goto LABEL_908;
              v574 = RtlULongLongAdd((unsigned __int64)v857, v677, &v857);
              if ( v574 < 0 )
                goto LABEL_908;
              v676 = v857;
            }
            while ( v678 == -1 );
            v574 = RtlULongLongAdd((unsigned __int64)v857, 4LL, &v857);
            if ( v574 < 0 )
            {
LABEL_908:
              pdwType = 0LL;
              goto LABEL_909;
            }
            v680 = v857;
            v940 = v679;
            if ( !v679 )
              v680 = 0LL;
            pdwType = 0LL;
            v997 = v680;
LABEL_909:
            if ( v574 >= 0 )
            {
              if ( (unsigned int)v876 > 2 )
              {
                v685 = (unsigned int *)v877;
                v857 = (unsigned int *)v877;
                do
                {
                  v686 = *v685;
                  v574 = RtlULongLongAdd((unsigned __int64)v685, 4LL, &v857);
                  if ( v574 < 0 )
                    goto LABEL_923;
                  v574 = RtlULongLongAdd((unsigned __int64)v857, v686, &v857);
                  if ( v574 < 0 )
                    goto LABEL_923;
                  v685 = v857;
                }
                while ( (unsigned int)(v688 + 1) < 2 );
                v574 = RtlULongLongAdd((unsigned __int64)v857, 4LL, &v857);
                if ( v574 < 0 )
                {
LABEL_923:
                  pdwType = 0LL;
                  goto LABEL_924;
                }
                v690 = v857;
                v670 = v689;
                v941 = v689;
                if ( !v689 )
                  v690 = 0LL;
                pdwType = 0LL;
                v998 = v690;
LABEL_924:
                if ( v574 < 0 )
                  goto LABEL_1113;
                LODWORD(dwBytes) = 4;
                v574 = RtlUIntAdd(4u, v687, &dwBytes);
                if ( v574 < 0
                  || (v574 = RtlUIntAdd(dwBytes, 4, &dwBytes), v574 < 0)
                  || (v574 = RtlUIntAdd(dwBytes, v691, &dwBytes), v574 < 0)
                  || (v574 = RtlUIntAdd(dwBytes, 4, &dwBytes), v574 < 0) )
                {
                  v692 = v919;
                }
                else
                {
                  v574 = RtlUIntAdd(dwBytes, v670, &dwBytes);
                  v692 = v919;
                  if ( v574 >= 0 )
                    v692 = dwBytes;
                  v919 = v692;
                }
                if ( v574 < 0 )
                  goto LABEL_1113;
                if ( v692 > 0x400000 )
                {
                  v574 = -2147418113;
                  goto LABEL_1113;
                }
                v881 = v692;
              }
              else
              {
                v574 = -1073741811;
              }
            }
          }
        }
        if ( v574 < 0 )
          goto LABEL_1113;
        v681 = v881;
        v682 = GetProcessHeap();
        v683 = (unsigned int *)HeapAlloc(v682, 8u, v681);
        pdwType = 0LL;
        if ( v683 )
        {
          v684 = v683;
          v910 = v683;
          v574 = 0x10000000;
        }
        else
        {
          v684 = (unsigned int *)v910;
          v574 = -805306345;
        }
        if ( v574 < 0 )
          goto LABEL_1113;
        if ( v909 && v684 )
        {
          v1006[0] = v909;
          v1007 = v874;
          v1008 = v881;
          v1006[1] = v684;
          v1009 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v693 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v694 = ((__int64 (__fastcall *)(__int64, _QWORD *))v693)(134LL, v1006);
            v695 = v881;
            v574 = v694 | 0x10000000;
            if ( v694 >= 0 )
              v695 = v1008;
            v881 = v695;
          }
          else
          {
            v696 = GetLastError();
            v574 = v696;
            if ( v696 > 0 )
              v574 = (unsigned __int16)v696 | 0x80070000;
            if ( v574 >= 0 )
              v574 = -2147467259;
            v695 = v881;
          }
          pdwType = 0LL;
          if ( v574 == -805306333 )
          {
            v574 = -2147024774;
            goto LABEL_1113;
          }
          if ( v574 < 0 )
            goto LABEL_1113;
          v892 = 0LL;
          if ( v695 < 4 )
          {
            v697 = -1073741762;
LABEL_998:
            v563 = (unsigned int *)v860;
            goto LABEL_999;
          }
          v698 = *v684;
          LODWORD(v857) = *v684;
          v699 = -1LL;
          if ( v684 + 1 >= v684 )
            v699 = (unsigned __int64)(v684 + 1);
          v697 = v684 + 1 < v684 ? 0xC0000095 : 0;
          if ( v684 + 1 >= v684 )
          {
            if ( v695 - 4 < v698 )
            {
LABEL_996:
              v697 = -1073741762;
              goto LABEL_997;
            }
            v700 = -1LL;
            v878 = v698;
            v701 = v699 + v698;
            if ( v701 >= v699 )
              v700 = v699 + v698;
            v697 = v701 < v699 ? 0xC0000095 : 0;
            if ( v701 < v699 )
            {
              v563 = (unsigned int *)v860;
              goto LABEL_1044;
            }
            v702 = -1;
            if ( v698 + 4 >= 4 )
              v702 = v698 + 4;
            v697 = v698 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( v698 + 4 >= 4 )
            {
              if ( v695 - v702 >= 4 )
              {
                v703 = *(_DWORD *)v700;
                v874 = *(_DWORD *)v700;
                v704 = -1LL;
                if ( v700 + 4 >= v700 )
                  v704 = v700 + 4;
                v697 = v700 + 4 < v700 ? 0xC0000095 : 0;
                if ( v700 + 4 < v700 )
                  goto LABEL_997;
                v705 = v702 + 4;
                v706 = -1;
                if ( v702 + 4 >= v702 )
                  v706 = v702 + 4;
                v697 = v705 < v702 ? 0xC0000095 : 0;
                if ( v705 < v702 )
                  goto LABEL_997;
                if ( v695 - v706 >= v703 )
                {
                  v707 = -1LL;
                  v886 = v703;
                  v708 = v704 + v703;
                  if ( v708 >= v704 )
                    v707 = v704 + v703;
                  v697 = v708 < v704 ? 0xC0000095 : 0;
                  if ( v708 < v704 )
                    goto LABEL_997;
                  v709 = v703 + v706;
                  v710 = -1;
                  if ( v703 + v706 >= v706 )
                    v710 = v703 + v706;
                  v697 = v709 < v706 ? 0xC0000095 : 0;
                  if ( v709 < v706 )
                    goto LABEL_997;
                  if ( v695 - v710 >= 4 )
                  {
                    v711 = *(_DWORD *)v707;
                    v712 = -1LL;
                    LODWORD(v862) = *(_DWORD *)v707;
                    if ( v707 + 4 >= v707 )
                      v712 = v707 + 4;
                    v875 = (void *)v712;
                    v697 = v707 + 4 < v707 ? 0xC0000095 : 0;
                    if ( v707 + 4 < v707 )
                      goto LABEL_997;
                    v713 = v710 + 4;
                    v714 = -1;
                    if ( v710 + 4 >= v710 )
                      v714 = v710 + 4;
                    v697 = v713 < v710 ? 0xC0000095 : 0;
                    if ( v713 < v710 )
                      goto LABEL_997;
                    if ( v695 - v714 >= v711 )
                    {
                      v715 = v711 + v714;
                      v716 = -1;
                      if ( v711 + v714 >= v714 )
                        v716 = v711 + v714;
                      v697 = v715 < v714 ? 0xC0000095 : 0;
                      if ( v715 < v714 )
                        goto LABEL_997;
                      if ( v695 == v716 && v698 + v711 + v703 + 12LL == v695 )
                      {
                        v717 = GetProcessHeap();
                        v718 = HeapAlloc(v717, 8u, 0x30uLL);
                        pdwType = 0LL;
                        v719 = v718;
                        if ( !v718 )
                        {
                          v697 = -1073741801;
LABEL_1031:
                          v563 = (unsigned int *)v860;
                          if ( v697 >= 0 )
                            v563 = (unsigned int *)v892;
                          v860 = (SIZE_T)v563;
                          v753 = 0LL;
                          if ( v697 < 0 )
                            v753 = v892;
                          if ( !v753 )
                          {
LABEL_999:
                            v574 = v697 | 0x10000000;
                            if ( v574 < 0 )
                              goto LABEL_1114;
                            v912 = 0LL;
                            v720 = 0LL;
                            v960 = 0LL;
                            if ( !v563
                              || (v721 = (unsigned __int8 *)*((_QWORD *)v563 + 1), (v875 = v721) == 0LL)
                              || !*v563 )
                            {
                              v574 = -805306355;
                              goto LABEL_1077;
                            }
                            v722 = *v563;
                            LODWORD(v857) = 0;
                            if ( v722 )
                            {
                              v723 = v722 - 8;
                              v892 = (LPVOID)v723;
                              v724 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v723);
                              pdwType = 0LL;
                              v886 = (SIZE_T)v724;
                              v726 = v724;
                              if ( v724 )
                              {
                                LOBYTE(v725) = 0;
                                v871 = 0;
                                v727 = v721;
                                v728 = v724;
                                v729 = v723 & 7;
                                if ( (v723 & 7) != 0 )
                                {
                                  v866 = -1;
                                  v870 = 0;
                                  v730 = 0;
                                  LODWORD(v862) = 0;
                                  v731 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v732 = 0;
                                  v733 = 56;
                                  do
                                  {
                                    v734 = *v727;
                                    if ( v732 >= 4 )
                                      v730 |= v734 << v733;
                                    else
                                      v731 |= v734 << (v733 - 32);
                                    ++v732;
                                    v733 -= 8;
                                    ++v727;
                                  }
                                  while ( v732 < v729 );
                                  cx.cx = v921.cx;
                                  LODWORD(dwBytes) = v731;
                                  LODWORD(v862) = v730;
                                  v761 = v731 ^ 0x92F65A5;
                                  v762 = v730 ^ 0x699A899C;
                                  v870 = v761;
                                  v763 = 0;
                                  v866 = v762;
                                  if ( (v723 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v763 >= 4 )
                                      {
                                        v762 = __ROL4__(v762, 8);
                                        *(_BYTE *)v728 = v762;
                                      }
                                      else
                                      {
                                        v761 = __ROL4__(v761, 8);
                                        *(_BYTE *)v728 = v761;
                                      }
                                      ++v763;
                                      v728 = (DirectUI *)((char *)v728 + 1);
                                    }
                                    while ( v763 < v729 );
                                    v761 = v870;
                                    v762 = v866;
                                  }
                                  v764 = v729 - 4;
                                  if ( v729 - 4 <= 0 )
                                  {
                                    v866 = 0;
                                    v765 = 0;
                                    if ( v764 < 0 )
                                    {
                                      v761 = v761 >> (-8 * v764) << (-8 * v764);
                                      v870 = v761;
                                    }
                                  }
                                  else
                                  {
                                    v765 = v762 >> (8 * (4 - v764)) << (8 * (4 - v764));
                                    v866 = v765;
                                  }
                                }
                                else
                                {
                                  LODWORD(v862) = -1;
                                  v765 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v761 = 0;
                                  v866 = 0;
                                  v870 = 0;
                                }
                                v766 = v723 >> 3;
                                if ( v723 >> 3 )
                                {
                                  v767 = v862;
                                  v768 = (char *)v728 + 7;
                                  LODWORD(v725) = dwBytes;
                                  v769 = v727 + 2;
                                  v770 = v766;
                                  do
                                  {
                                    v771 = *(v769 - 1) | (*(v769 - 2) << 8);
                                    v772 = v769[2] << 8;
                                    v773 = *v769;
                                    v769 += 8;
                                    v774 = *(v769 - 7) | ((v773 | (v771 << 8)) << 8);
                                    v775 = v774 ^ v761;
                                    v776 = *(v769 - 3) | ((*(v769 - 4) | ((*(v769 - 5) | v772) << 8)) << 8);
                                    v777 = v775 ^ v776 ^ v765 ^ 0xAC987321;
                                    v778 = (__ROL4__(v777, 10) + 4991 * __ROL4__(v777 + 1419157410, 5)) ^ v775;
                                    v779 = (43881 * __ROR4__(v778 + 133239679, 9) - __ROL4__(v778, 2)) ^ v777;
                                    v780 = (24670 * v779 - (v779 >> 13) - 123127970) ^ v778;
                                    v781 = (2033 * __ROL4__(v780 ^ 0xAB69, 6) - __ROL4__(v780, 2)) ^ v779;
                                    v782 = (133239679 - (v781 ^ 0xAB69605E)) ^ v780;
                                    v783 = (43881 * (v782 ^ 0x137F)) ^ __ROR4__(v782, 6) ^ v781;
                                    v784 = (__ROL4__(v783, 2) + 24670 * __ROR4__(v783 + 133239679, 15)) ^ v782;
                                    v785 = (2033 * __ROR4__(v784 + 1419157410, 14) - __ROL4__(v784, 8)) ^ v783;
                                    v786 = __ROR4__(v785, 10) ^ (4991 * __ROR4__(v785 ^ 0xAB69605E, 12)) ^ v784;
                                    v787 = (v786 >> 10) ^ (43881 * (v786 ^ 0x7F1)) ^ v785;
                                    v788 = (2033 * (__ROR4__(~v787, 5) + 24670)) ^ v786;
                                    v789 = v787 ^ (v788 - 2033) ^ 0xAB69605E;
                                    v790 = ((v789 >> 2) + 4991 * __ROL4__(v787 ^ (v788 - 2033) ^ 0xAB6967AF, 2)) ^ v788;
                                    v791 = (__ROL4__(v790, 7) + 43881 * __ROR4__(v790 - 133239679, 6)) ^ v789;
                                    v792 = (24670 * (v791 ^ 0x137F) + __ROR4__(v791, 9)) ^ v790;
                                    v793 = (__ROL4__(v792, 7) + 2033 * __ROL4__(v792 ^ 0xAB69, 5)) ^ v791;
                                    v794 = v792 ^ v793 ^ 0xAC987321;
                                    v795 = (4991 * (__ROR4__(v794, 3) - 43881)) ^ v793;
                                    v796 = (24670 * __ROR4__(v795 - 133239679, 1) - __ROR4__(v795, 6)) ^ v794;
                                    v797 = (__ROL4__(v796, 14) + 2033 * __ROL4__(v796 - 1419157410, 3)) ^ v795;
                                    v798 = (4991 * __ROL4__(v797 - 1419157410, 15) - __ROR4__(v797, 14)) ^ v796;
                                    v799 = (v798 >> 3) ^ (43881 * (v798 ^ 0x605E)) ^ v797;
                                    v866 = v767 ^ v799;
                                    v767 = v776;
                                    v800 = (unsigned int)v725 ^ __ROL4__(v799, 2) ^ (24670
                                                                                   * __ROL4__(v799 ^ 0x7F1137F, 4));
                                    v725 = (void *)v774;
                                    v870 = v800 ^ v798;
                                    *(v768 - 4) = v800 ^ v798;
                                    v870 = __ROR4__(v870, 8);
                                    *v768 = v866;
                                    v768 += 8;
                                    v866 = __ROR4__(v866, 8);
                                    *(v768 - 13) = v870;
                                    v870 = __ROR4__(v870, 8);
                                    *(v768 - 9) = v866;
                                    v866 = __ROR4__(v866, 8);
                                    *(v768 - 14) = v870;
                                    v870 = __ROR4__(v870, 8);
                                    *(v768 - 10) = v866;
                                    v866 = __ROR4__(v866, 8);
                                    *(v768 - 15) = v870;
                                    *(v768 - 11) = v866;
                                    v761 = __ROR4__(v870, 8);
                                    v765 = __ROR4__(v866, 8);
                                    v870 = v761;
                                    v866 = v765;
                                    --v770;
                                  }
                                  while ( v770 );
                                  LOBYTE(v725) = v871;
                                  cx.cx = v921.cx;
                                  v22 = (unsigned int *)v894;
                                  v723 = (unsigned __int64)v892;
                                  v726 = (DirectUI *)v886;
                                }
                                pdwType = 0LL;
                                for ( j = 0LL; j < v723; ++j )
                                  LOBYTE(v725) = *((_BYTE *)v726 + j) ^ (unsigned __int8)v725;
                                if ( (unsigned __int8)v725 == *(_QWORD *)((char *)v875 + v723) )
                                {
                                  v802 = (int)v857;
                                  v720 = v726;
                                  v912 = v726;
                                  v726 = 0LL;
                                  v960 = v723;
                                }
                                else
                                {
                                  v720 = v912;
                                  v802 = -1073425151;
                                }
                                if ( v726 )
                                {
                                  DirectUI::HFree(v726, v725);
                                  v720 = v912;
                                  pdwType = 0LL;
                                }
                                if ( v802 >= 0 )
                                {
                                  v574 = 0x10000000;
                                  pcchLength = (size_t)v720;
                                  v720 = 0LL;
                                  v888 = v960;
                                  v912 = 0LL;
LABEL_1074:
                                  if ( v720 )
                                  {
                                    v803 = GetProcessHeap();
                                    HeapFree(v803, 0, v720);
                                    pdwType = 0LL;
                                    v912 = 0LL;
                                  }
                                  v563 = (unsigned int *)v860;
LABEL_1077:
                                  if ( v574 >= 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v894 = (void *)pcchLength;
                                    if ( v888 >= 4 )
                                    {
                                      v874 = *(_DWORD *)pcchLength;
                                      v805 = RtlULongLongAdd(pcchLength, 4LL, &v894);
                                      if ( v805 < 0 )
                                        goto LABEL_1112;
                                      v805 = RtlUIntAdd(0, v804, &dwBytes);
                                      if ( v805 < 0 )
                                        goto LABEL_1112;
                                      if ( v888 - (unsigned int)dwBytes >= v807 )
                                      {
                                        v808 = *(unsigned int *)v894;
                                        v805 = RtlULongLongAdd((unsigned __int64)v894, v806, &v894);
                                        if ( v805 < 0 )
                                          goto LABEL_1112;
                                        v805 = RtlUIntAdd(dwBytes, v809, &dwBytes);
                                        if ( v805 < 0 )
                                          goto LABEL_1112;
                                        if ( v888 - (unsigned int)dwBytes >= (unsigned int)v808 )
                                        {
                                          v805 = RtlUIntAdd(dwBytes, v808, &dwBytes);
                                          if ( v805 < 0 )
                                            goto LABEL_1112;
                                          v812 = v894;
                                          if ( (unsigned __int64)v888 + v810 >= (unsigned __int64)v894 + v808
                                            && v810 + v888 - v808 - (unsigned __int64)v894 < 8 )
                                          {
                                            LODWORD(v862) = (_DWORD)v811;
                                            v813 = v811;
                                            v875 = v811;
                                            v805 = (int)v811;
                                            if ( !v894 )
                                            {
LABEL_1101:
                                              if ( (_DWORD)v808 )
                                              {
                                                v821 = GetProcessHeap();
                                                v813 = HeapAlloc(v821, 8u, v808);
                                                v875 = v813;
                                                if ( !v813 )
                                                {
                                                  v805 = -1073741801;
                                                  goto LABEL_1109;
                                                }
                                                v805 = 0;
                                              }
                                              if ( v812 )
                                              {
                                                memcpy_0(v813, v812, v808);
                                                v813 = v875;
                                              }
                                              v928 = v813;
                                              v927 = __PAIR64__(v808, v862);
LABEL_1109:
                                              if ( v805 < 0 || v874 == (_DWORD)v927 )
                                                goto LABEL_1112;
                                              goto LABEL_1111;
                                            }
                                            v805 = RtlULongLongAdd((unsigned __int64)v894, (unsigned int)v808, &v878);
                                            if ( v805 < 0 )
                                              goto LABEL_1109;
                                            v815 = v878;
                                            if ( (unsigned __int64)v812 < v878 )
                                            {
                                              do
                                              {
                                                v805 = RtlULongLongAdd((unsigned __int64)v814, 4LL, &v878);
                                                if ( v805 < 0 )
                                                  goto LABEL_1112;
                                                if ( v878 > v817 )
                                                  goto LABEL_1104;
                                                v818 = RtlUIntAdd(4u, *v816, &v857);
                                                v805 = v818;
                                                if ( v818 >= 0 )
                                                  v820 = (unsigned int)v857;
                                                v942 = v820;
                                                if ( v818 < 0 )
                                                  goto LABEL_1112;
                                                v805 = RtlULongLongAdd(v819, v820, &v892);
                                                if ( v805 < 0 )
                                                  goto LABEL_1112;
                                                v814 = v892;
                                                if ( (unsigned __int64)v892 > v815 )
                                                  goto LABEL_1104;
                                                LODWORD(v862) = v862 + 1;
                                              }
                                              while ( (unsigned __int64)v892 < v815 );
                                            }
                                            if ( v814 == (LPVOID)v815 )
                                            {
                                              v813 = v875;
                                              goto LABEL_1101;
                                            }
LABEL_1104:
                                            v805 = -1073741811;
LABEL_1112:
                                            v574 = v805 | 0x10000000;
                                            pdwType = 0LL;
                                            goto LABEL_1113;
                                          }
                                        }
                                      }
                                    }
LABEL_1111:
                                    v805 = -1073741762;
                                    goto LABEL_1112;
                                  }
LABEL_1114:
                                  v822 = (void *)k;
                                  if ( k )
                                  {
                                    v823 = GetProcessHeap();
                                    HeapFree(v823, 0, v822);
                                    pdwType = 0LL;
                                  }
                                  v824 = v929;
                                  if ( v929 )
                                  {
                                    v825 = (void *)*((_QWORD *)v929 + 1);
                                    if ( v825 )
                                    {
                                      v826 = GetProcessHeap();
                                      HeapFree(v826, 0, v825);
                                      v824[1] = 0LL;
                                    }
                                    v827 = (void *)v824[3];
                                    if ( v827 )
                                    {
                                      v828 = GetProcessHeap();
                                      HeapFree(v828, 0, v827);
                                      v824[3] = 0LL;
                                    }
                                    v829 = (void *)v824[5];
                                    if ( v829 )
                                    {
                                      v830 = GetProcessHeap();
                                      HeapFree(v830, 0, v829);
                                      v824[5] = 0LL;
                                    }
                                    v831 = GetProcessHeap();
                                    HeapFree(v831, 0, v824);
                                    pdwType = 0LL;
                                    v929 = 0LL;
                                  }
                                  v832 = v909;
                                  if ( v909 )
                                  {
                                    v833 = GetProcessHeap();
                                    HeapFree(v833, 0, v832);
                                    pdwType = 0LL;
                                  }
                                  v834 = v910;
                                  if ( v910 )
                                  {
                                    v835 = GetProcessHeap();
                                    HeapFree(v835, 0, v834);
                                    pdwType = 0LL;
                                  }
                                  if ( v563 )
                                  {
                                    v836 = (void *)*((_QWORD *)v563 + 1);
                                    if ( v836 )
                                    {
                                      v837 = GetProcessHeap();
                                      HeapFree(v837, 0, v836);
                                      *((_QWORD *)v563 + 1) = 0LL;
                                    }
                                    v838 = (void *)*((_QWORD *)v563 + 3);
                                    if ( v838 )
                                    {
                                      v839 = GetProcessHeap();
                                      HeapFree(v839, 0, v838);
                                      *((_QWORD *)v563 + 3) = 0LL;
                                    }
                                    v840 = (void *)*((_QWORD *)v563 + 5);
                                    if ( v840 )
                                    {
                                      v841 = GetProcessHeap();
                                      HeapFree(v841, 0, v840);
                                      *((_QWORD *)v563 + 5) = 0LL;
                                    }
                                    v842 = GetProcessHeap();
                                    HeapFree(v842, 0, v563);
                                    pdwType = 0LL;
                                  }
                                  v843 = (void *)pcchLength;
                                  if ( pcchLength )
                                  {
                                    v844 = GetProcessHeap();
                                    HeapFree(v844, 0, v843);
                                    pdwType = 0LL;
                                  }
                                  if ( v574 < 0 || !(_DWORD)v927 || (v845 = (unsigned int *)v928) == 0LL )
                                  {
LABEL_1157:
                                    v502 = v861;
                                    goto LABEL_762;
                                  }
                                  v892 = v928;
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v928, 4LL, &v892) >= 0 )
                                  {
                                    v849 = (int *)v892;
                                    v976 = v847;
                                    if ( !v847 )
                                      v849 = 0LL;
                                    v1010 = v849;
                                    if ( v847 == (_DWORD)v848 )
                                    {
                                      v903 = *v849;
                                      pdwType = 0LL;
                                      if ( v903 >= 0 && v846 > 1 )
                                      {
                                        for ( k = (size_t)v845;
                                              (int)RtlULongLongAdd((unsigned __int64)v845, v848, &k) >= 0
                                           && (int)RtlULongLongAdd(k, *v845, &k) >= 0;
                                              v845 = (unsigned int *)k )
                                        {
                                          if ( v850 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(k, v848, &k) >= 0 )
                                            {
                                              v852 = (_QWORD *)k;
                                              v972 = v851;
                                              if ( !v851 )
                                                v852 = pdwType;
                                              v1011 = v852;
                                              if ( v851 == 8 )
                                                v1012 = *v852;
                                            }
                                            goto LABEL_1157;
                                          }
                                        }
                                      }
                                      goto LABEL_1157;
                                    }
                                  }
                                  v502 = v861;
LABEL_1160:
                                  pdwType = 0LL;
                                  goto LABEL_762;
                                }
                              }
                              else
                              {
                                v720 = v912;
                              }
                            }
                            v574 = -805306367;
                            goto LABEL_1074;
                          }
                          v754 = (void *)v753[1];
                          if ( v754 )
                          {
                            v755 = GetProcessHeap();
                            HeapFree(v755, 0, v754);
                            v753[1] = 0LL;
                          }
                          v756 = (void *)v753[3];
                          if ( v756 )
                          {
                            v757 = GetProcessHeap();
                            HeapFree(v757, 0, v756);
                            v753[3] = 0LL;
                          }
                          v758 = (void *)v753[5];
                          if ( v758 )
                          {
                            v759 = GetProcessHeap();
                            HeapFree(v759, 0, v758);
                            v753[5] = 0LL;
                          }
                          v760 = GetProcessHeap();
                          HeapFree(v760, 0, v753);
LABEL_1044:
                          pdwType = 0LL;
                          goto LABEL_999;
                        }
                        if ( v699 )
                        {
                          *(_DWORD *)v718 = (_DWORD)v857;
                          v735 = GetProcessHeap();
                          v736 = v878;
                          v737 = HeapAlloc(v735, 8u, v878);
                          pdwType = 0LL;
                          if ( !v737 )
                            goto LABEL_1012;
                          v719[1] = v737;
                          memcpy_0(v737, (const void *)v699, v736);
                          pdwType = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v718 = 0;
                          v718[1] = 0LL;
                        }
                        if ( v704 )
                        {
                          *((_DWORD *)v719 + 4) = v874;
                          v738 = GetProcessHeap();
                          v739 = v886;
                          v740 = HeapAlloc(v738, 8u, v886);
                          pdwType = 0LL;
                          if ( !v740 )
                            goto LABEL_1012;
                          v719[3] = v740;
                          memcpy_0(v740, (const void *)v704, v739);
                          pdwType = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v719 + 4) = 0;
                          v719[3] = 0LL;
                        }
                        v741 = v875;
                        if ( !v875 )
                        {
                          *((_DWORD *)v719 + 8) = 0;
                          v719[5] = 0LL;
                          goto LABEL_1022;
                        }
                        v742 = v862;
                        *((_DWORD *)v719 + 8) = v862;
                        v743 = v742;
                        v744 = GetProcessHeap();
                        v745 = HeapAlloc(v744, 8u, v743);
                        pdwType = 0LL;
                        if ( v745 )
                        {
                          v719[5] = v745;
                          memcpy_0(v745, v741, v743);
                          pdwType = 0LL;
LABEL_1022:
                          v892 = v719;
                          v697 = 0;
                          v719 = 0LL;
LABEL_1023:
                          if ( v719 )
                          {
                            v746 = (void *)v719[1];
                            if ( v746 )
                            {
                              v747 = GetProcessHeap();
                              HeapFree(v747, 0, v746);
                              v719[1] = 0LL;
                            }
                            v748 = (void *)v719[3];
                            if ( v748 )
                            {
                              v749 = GetProcessHeap();
                              HeapFree(v749, 0, v748);
                              v719[3] = 0LL;
                            }
                            v750 = (void *)v719[5];
                            if ( v750 )
                            {
                              v751 = GetProcessHeap();
                              HeapFree(v751, 0, v750);
                              v719[5] = 0LL;
                            }
                            v752 = GetProcessHeap();
                            HeapFree(v752, 0, v719);
                            pdwType = 0LL;
                          }
                          goto LABEL_1031;
                        }
LABEL_1012:
                        v697 = -1073741801;
                        goto LABEL_1023;
                      }
                    }
                  }
                }
              }
              goto LABEL_996;
            }
          }
LABEL_997:
          pdwType = 0LL;
          goto LABEL_998;
        }
        v574 = -2147024809;
LABEL_1113:
        v563 = (unsigned int *)v860;
        goto LABEL_1114;
      }
      v553 = (int *)v877;
      v875 = v877;
      if ( v527 )
      {
        while ( (int)RtlUIntAdd(4u, *v553, &v857) >= 0 )
        {
          v938 = (int)v857;
          v555 = RtlULongLongAdd(v554, (unsigned int)v857, &v875);
          pdwType = 0LL;
          if ( v555 < 0 )
            goto LABEL_761;
          v553 = (int *)v875;
          if ( v557 + 1 >= v556 )
            goto LABEL_796;
        }
        goto LABEL_760;
      }
LABEL_796:
      if ( (int)RtlULongLongAdd((unsigned __int64)v553, 4LL, &v879) >= 0
        && v558 + 3 <= (_DWORD *)((char *)v877 + HIDWORD(v876)) )
      {
        v559 = v879;
        *v558 = 8;
        *v559 = v969;
        LODWORD(v876) = v876 + 1;
        goto LABEL_799;
      }
LABEL_1159:
      v502 = v506;
      goto LABEL_1160;
    }
    if ( v877 == pdwType )
    {
      if ( (int)RtlUIntAdd(v525, v511, &v857) < 0 )
        goto LABEL_761;
      v937 = (int)v857;
      if ( (int)RtlUIntAdd(HIDWORD(v876), (int)v857, (_DWORD *)&v876 + 1) < 0 )
        goto LABEL_761;
      v527 = v876 + 1;
      LODWORD(v876) = v876 + 1;
      goto LABEL_788;
    }
    v543 = (int *)v877;
    v875 = v877;
    if ( v527 )
    {
      while ( (int)RtlUIntAdd(4u, *v543, &v857) >= 0 )
      {
        v937 = (int)v857;
        v545 = RtlULongLongAdd(v544, (unsigned int)v857, &v875);
        pdwType = 0LL;
        if ( v545 < 0 )
          goto LABEL_761;
        v543 = (int *)v875;
        if ( v547 + 1 >= v546 )
          goto LABEL_782;
      }
      goto LABEL_760;
    }
LABEL_782:
    v548 = RtlULongLongAdd((unsigned __int64)v543, 4LL, &v893);
    if ( v548 >= 0 )
    {
      if ( (char *)v549 + v511 + 4 > (char *)v877 + HIDWORD(v876) )
        goto LABEL_1159;
      v550 = (const void *)v878;
      v551 = v893;
      *v549 = v511;
      memcpy_0(v551, v550, v511);
      v527 = v876 + 1;
      LODWORD(v876) = v876 + 1;
      pdwType = 0LL;
      goto LABEL_786;
    }
LABEL_760:
    pdwType = 0LL;
    goto LABEL_761;
  }
  if ( (int)RtlUIntAdd(v525, v507, &v857) >= 0 )
  {
    v936 = (int)v857;
    if ( (int)RtlUIntAdd(HIDWORD(v876), (int)v857, (_DWORD *)&v876 + 1) >= 0 )
    {
      v527 = v876 + 1;
      LODWORD(v876) = v876 + 1;
      goto LABEL_773;
    }
  }
LABEL_761:
  v502 = v506;
LABEL_762:
  v503 = v859;
LABEL_763:
  v876 = 0LL;
  v536 = v877;
  if ( v877 )
  {
    v537 = GetProcessHeap();
    HeapFree(v537, 0, v536);
    pdwType = 0LL;
    v877 = 0LL;
  }
  v927 = 0LL;
  v538 = v928;
  if ( v928 )
  {
    v539 = GetProcessHeap();
    HeapFree(v539, 0, v538);
    pdwType = 0LL;
    v928 = 0LL;
  }
  if ( v502 )
  {
    v540 = GetProcessHeap();
    HeapFree(v540, 0, v502);
    pdwType = 0LL;
  }
  if ( v503 )
  {
    v541 = GetProcessHeap();
    HeapFree(v541, 0, v503);
    pdwType = 0LL;
  }
LABEL_505:
  v23 = pdwType;
  v407 = v922;
  v975 = v920;
  v926 = v22;
LABEL_506:
  if ( v23 != pdwType )
  {
    LocalFree(v23);
    v22 = v926;
    pdwType = 0LL;
  }
  if ( v35 < (int)pdwType )
  {
    switch ( v35 )
    {
      case -805306316:
        v35 = -1073418222;
LABEL_1165:
        v408 = v35;
        goto LABEL_511;
      case -805306139:
      case -1073425151:
        v35 = -1073418201;
        break;
      case -805306306:
        v35 = -1073418200;
        goto LABEL_1165;
    }
LABEL_1172:
    if ( v35 >= (int)pdwType )
      goto LABEL_509;
    if ( v35 == -2147024774 )
      goto LABEL_1174;
    goto LABEL_1165;
  }
LABEL_509:
  if ( v407 == 4 )
  {
    v408 = v943;
    v1019 = *v22;
    goto LABEL_511;
  }
LABEL_1174:
  v408 = -1073418210;
LABEL_511:
  if ( v22 != pdwType )
  {
    LocalFree(v22);
    pdwType = 0LL;
    v926 = 0LL;
  }
  if ( v408 >= (int)pdwType && v1019 == (_DWORD)pdwType )
  {
    v409 = v923;
    goto LABEL_516;
  }
  v409 = v923;
  if ( v923 == (_DWORD)pdwType && CDesktopWatermark::s_fBuildStringRequired == (_BYTE)pdwType )
  {
    cy = (int)pdwType;
    v1014.cx = (int)pdwType;
    v1014.cy = (int)pdwType;
    v1037[0] = (unsigned __int16)pdwType;
  }
  else
  {
LABEL_516:
    cy = v1014.cy;
  }
  v1028 = 4;
  v411 = v1025.cy + cy + v409;
  v412 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           pdwType,
           &v1020,
           &v1028);
  v413 = v412;
  if ( v412 > 0 )
    v413 = (unsigned __int16)v412 | 0x80070000;
  v414 = v1020;
  if ( v413 < 0 )
    v414 = 0;
  v1020 = v414;
  if ( v414 )
  {
    if ( cx.cx < v1015.cx )
      cx.cx = v1015.cx;
    v411 += v1015.cy;
  }
  v415 = hdca;
  bottom = v1000->bottom;
  v417 = v1000->right - 5;
  Layout = GetLayout(hdca);
  rect.right = v417;
  v419 = bottom - v411 - 5;
  rect.left = v417 - cx.cx;
  rect.bottom = v419 + psizl.cy;
  rect.top = v419;
  SetTextAlign(v415, (2 * !(Layout & 1)) | 8);
  v420 = -1LL;
  v421 = -1LL;
  do
    ++v421;
  while ( Buffer[v421] );
  v422 = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v421 )
  {
    v424 = GetLayout(v415);
    if ( v424 != -1 && (v424 & 1) != 0 )
      --right;
  }
  ExtTextOutW(v415, right, v422, 0, &rect, Buffer, v421, 0LL);
  v425 = rect.bottom + 1 + v1025.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v425;
  v426 = -1LL;
  do
    ++v426;
  while ( String[v426] );
  v427 = rect.right;
  if ( (_DWORD)v426 )
  {
    v428 = GetLayout(v415);
    if ( v428 != -1 && (v428 & 1) != 0 )
      --v427;
  }
  ExtTextOutW(v415, v427, v425, 0, &rect, String, v426, 0LL);
  v429 = rect.bottom + 1 + v1022.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v429;
  v430 = -1LL;
  do
    ++v430;
  while ( v1035[v430] );
  v431 = rect.right;
  if ( (_DWORD)v430 )
  {
    v853 = GetLayout(v415);
    if ( v853 != -1 && (v853 & 1) != 0 )
      --v431;
  }
  ExtTextOutW(v415, v431, v429, 0, &rect, v1035, v430, 0LL);
  v432 = rect.bottom + 1 + v1021.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v432;
  v433 = -1LL;
  do
    ++v433;
  while ( v1036[v433] );
  v434 = rect.right;
  if ( (_DWORD)v433 )
  {
    v854 = GetLayout(v415);
    if ( v854 != -1 && (v854 & 1) != 0 )
      --v434;
  }
  ExtTextOutW(v415, v434, v432, 0, &rect, v1036, v433, 0LL);
  v435 = rect.bottom + 1 + v1014.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v435;
  v436 = -1LL;
  do
    ++v436;
  while ( v1037[v436] );
  v437 = rect.right;
  if ( (_DWORD)v436 )
  {
    v438 = GetLayout(v415);
    if ( v438 != -1 && (v438 & 1) != 0 )
      --v437;
  }
  ExtTextOutW(v415, v437, v435, 0, &rect, v1037, v436, 0LL);
  v1024 = 4;
  rect.top = rect.bottom + 1;
  v439 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v1018,
           &v1024);
  v440 = v439;
  if ( v439 > 0 )
    v440 = (unsigned __int16)v439 | 0x80070000;
  v441 = v1018;
  if ( v440 < 0 )
    v441 = 0;
  v1018 = v441;
  if ( v441 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v1015.cy + 1;
    v855 = RtlGetNtSystemRoot();
    do
      ++v420;
    while ( v855[v420] );
    SHExtTextOutW(v415, rect.right, rect.bottom, 0, &rect, v855, v420);
  }
  if ( h )
    SelectObject(v415, h);
  SetBkMode(v415, mode);
  SetTextColor(v415, color);
  SetTextAlign(v415, align);
}
