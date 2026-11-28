/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005C570
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005C298 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18005C350 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x18005F474 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x18005F4DC (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18005F580 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     SHExtTextOutW @ 0x18014A304 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  unsigned int v5; // edx
  DWORD SysColor; // eax
  COLORREF v7; // edx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  LSTATUS ValueW; // eax
  signed int v14; // ecx
  int v15; // eax
  tagSIZE cx; // rdi
  HLOCAL v17; // rax
  int *v18; // rsi
  void *v19; // rbx
  void *v20; // r12
  HANDLE ProcessHeap; // rax
  void *v22; // rax
  void *v23; // r13
  size_t v24; // r12
  HANDLE v25; // rax
  void *v26; // rax
  SIZE_T v27; // r14
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // r15d
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r10d
  int v34; // eax
  unsigned int v35; // r9d
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  int v39; // r11d
  int v40; // eax
  unsigned int v41; // r10d
  int v42; // eax
  size_t v43; // rdx
  int v44; // r9d
  int v45; // eax
  unsigned int v46; // r10d
  int v47; // eax
  int v48; // eax
  unsigned int v49; // r10d
  int v50; // eax
  int v51; // r9d
  int v52; // eax
  unsigned int v53; // r10d
  int v54; // eax
  int v55; // r9d
  unsigned int v56; // r14d
  HANDLE v57; // rax
  LPVOID v58; // rax
  int v59; // edx
  _DWORD *v60; // r9
  _DWORD *v61; // rcx
  unsigned int *v62; // r9
  int v63; // eax
  size_t v64; // rdx
  __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  _DWORD *v68; // r9
  void *v69; // rcx
  _QWORD *v70; // r13
  unsigned int *v71; // r9
  int v72; // eax
  __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  unsigned int *v76; // r9
  unsigned int v77; // r10d
  void *v78; // rdx
  void *v79; // rcx
  unsigned int *v80; // r9
  int v81; // eax
  __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _QWORD *v86; // rax
  __int64 v87; // r10
  unsigned int v88; // r11d
  int v89; // r14d
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r10d
  _DWORD *v94; // r9
  const void *v95; // r10
  __int64 v96; // r11
  void *v97; // rcx
  unsigned int *v98; // r9
  int v99; // eax
  __int64 v100; // r9
  unsigned int v101; // r10d
  int v102; // r11d
  _DWORD *v103; // r9
  _DWORD *v104; // rcx
  unsigned int *v105; // r9
  int v106; // eax
  __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  _DWORD *v110; // r9
  _DWORD *v111; // rcx
  int v112; // eax
  __int64 v113; // rcx
  unsigned int v114; // r10d
  int v115; // eax
  unsigned int v116; // r10d
  unsigned int v117; // r9d
  int v118; // eax
  unsigned int v119; // r9d
  int v120; // eax
  unsigned int v121; // r9d
  int v122; // eax
  unsigned int v123; // r9d
  int v124; // eax
  unsigned int v125; // r9d
  int v126; // eax
  unsigned __int8 *v127; // r14
  unsigned int v128; // r12d
  __int64 *v129; // r9
  int v130; // r15d
  unsigned int v131; // eax
  unsigned int v132; // r14d
  HANDLE v133; // rax
  char *v134; // rax
  char *v135; // r14
  __int64 v136; // rdx
  SIZE_T v137; // rcx
  _QWORD *v138; // r13
  unsigned __int64 v139; // r15
  _BYTE *v140; // rax
  unsigned __int8 v141; // dl
  unsigned __int64 i; // rcx
  unsigned int v143; // r8d
  unsigned __int8 *v144; // r10
  int v145; // r14d
  _BYTE *v146; // r11
  int v147; // r9d
  unsigned __int64 v148; // r12
  int v149; // edi
  _BYTE *v150; // rsi
  int v151; // ebx
  unsigned __int8 *v152; // r13
  int v153; // r11d
  int v154; // r10d
  int v155; // eax
  int v156; // r11d
  int v157; // r10d
  int v158; // r14d
  unsigned int v159; // r9d
  int v160; // r14d
  int v161; // r9d
  int v162; // r14d
  unsigned int v163; // r9d
  int v164; // r14d
  int v165; // r9d
  int v166; // r14d
  int v167; // r9d
  int v168; // r14d
  int v169; // r9d
  unsigned int v170; // r14d
  unsigned int v171; // r9d
  int v172; // r14d
  int v173; // r9d
  int v174; // r14d
  int v175; // r9d
  int v176; // r14d
  int v177; // r9d
  int v178; // r14d
  int v179; // r9d
  unsigned int v180; // r14d
  int v181; // r9d
  void *v182; // r12
  unsigned int v183; // r15d
  HANDLE v184; // rax
  _DWORD *v185; // rax
  _DWORD *v186; // r14
  HANDLE v187; // rax
  void *v188; // rax
  HANDLE v189; // rax
  _OWORD *v190; // rax
  HANDLE v191; // rax
  _QWORD *v192; // rax
  int v193; // r15d
  void *v194; // r14
  HANDLE v195; // rax
  const void **v196; // r12
  unsigned int *v197; // r13
  unsigned int v198; // r9d
  int v199; // r15d
  unsigned int v200; // r9d
  unsigned int v201; // eax
  unsigned int v202; // r14d
  HANDLE v203; // rax
  _DWORD *v204; // rax
  void *v205; // r14
  SIZE_T v206; // rcx
  SIZE_T v207; // rcx
  unsigned int v208; // r14d
  int v209; // eax
  unsigned int v210; // ecx
  int v211; // r9d
  unsigned int v212; // eax
  int v213; // eax
  unsigned int v214; // r9d
  unsigned int *v215; // rcx
  unsigned int v216; // r12d
  int v217; // r10d
  int v218; // r10d
  SIZE_T v219; // rax
  unsigned int *v220; // rcx
  unsigned int v221; // r12d
  unsigned int v222; // r9d
  int v223; // r10d
  unsigned int v224; // r10d
  SIZE_T v225; // rax
  unsigned int v226; // ecx
  unsigned int v227; // r11d
  unsigned int v228; // eax
  unsigned int v229; // r14d
  int v230; // r15d
  HANDLE v231; // rax
  _DWORD *v232; // rax
  _DWORD *v233; // r14
  FARPROC ProcAddress; // rax
  int v235; // eax
  unsigned int v236; // edx
  SIZE_T v237; // r10
  _DWORD *v238; // rcx
  unsigned int *v239; // r8
  SIZE_T v240; // r11
  unsigned int *v241; // r9
  unsigned int v242; // r8d
  unsigned int *v243; // rcx
  unsigned int v244; // r9d
  SIZE_T v245; // r12
  unsigned int v246; // ecx
  HANDLE v247; // rax
  _QWORD *v248; // r14
  int v249; // r15d
  HANDLE v250; // rax
  void *v251; // rax
  HANDLE v252; // rax
  void *v253; // rax
  HANDLE v254; // rax
  void *v255; // rax
  int v256; // r15d
  unsigned __int8 *v257; // r13
  unsigned __int64 v258; // r12
  DirectUI *v259; // rax
  _BYTE *v260; // rdx
  DirectUI *v261; // r11
  unsigned __int8 *v262; // r9
  DirectUI *v263; // r10
  int v264; // r8d
  int v265; // r13d
  unsigned int v266; // r14d
  unsigned __int64 v267; // rax
  int v268; // esi
  int v269; // ebx
  unsigned __int8 *v270; // r12
  unsigned __int64 v271; // rdi
  int v272; // r11d
  int v273; // r10d
  int v274; // eax
  int v275; // r11d
  int v276; // r14d
  int v277; // r10d
  unsigned int v278; // r13d
  int v279; // r14d
  unsigned int v280; // r13d
  int v281; // r14d
  int v282; // r13d
  unsigned int v283; // r14d
  int v284; // r13d
  int v285; // r14d
  int v286; // r13d
  unsigned int v287; // r14d
  int v288; // r13d
  int v289; // r14d
  unsigned int v290; // r9d
  int v291; // r14d
  int v292; // r9d
  int v293; // r14d
  int v294; // r9d
  unsigned int v295; // r8d
  int v296; // r9d
  int v297; // r8d
  int v298; // r9d
  unsigned int v299; // r8d
  int v300; // r9d
  int v301; // ecx
  unsigned __int64 j; // rax
  DirectUI *v303; // r14
  int v304; // r12d
  __int64 v305; // rdx
  int v306; // r15d
  __int64 v307; // rdx
  unsigned int v308; // r11d
  SIZE_T v309; // r13
  __int64 v310; // rdx
  __int64 v311; // r9
  SIZE_T v312; // r10
  const void *v313; // r14
  void *v314; // rax
  SIZE_T v315; // r9
  SIZE_T v316; // r11
  unsigned int *v317; // r9
  SIZE_T v318; // r11
  int v319; // eax
  __int64 v320; // r9
  unsigned int v321; // r10d
  HANDLE v322; // rax
  void *v323; // r12
  HANDLE v324; // rax
  _QWORD *v325; // r12
  void *v326; // r14
  HANDLE v327; // rax
  void *v328; // r14
  HANDLE v329; // rax
  void *v330; // r14
  HANDLE v331; // rax
  HANDLE v332; // rax
  void *v333; // r14
  HANDLE v334; // rax
  void *v335; // r14
  HANDLE v336; // rax
  void *v337; // r14
  HANDLE v338; // rax
  void *v339; // r14
  HANDLE v340; // rax
  void *v341; // r14
  HANDLE v342; // rax
  HANDLE v343; // rax
  void *v344; // r14
  HANDLE v345; // rax
  int v346; // edx
  int v347; // r9d
  int *v348; // rax
  SIZE_T v349; // rcx
  unsigned int v350; // r10d
  int v351; // r9d
  int v352; // r9d
  _QWORD *v353; // rax
  SIZE_T v354; // rcx
  unsigned int v355; // r10d
  int v356; // r9d
  int v357; // r9d
  _DWORD *v358; // rax
  SIZE_T v359; // rcx
  unsigned int v360; // r10d
  int v361; // r9d
  int v362; // r11d
  const void *v363; // r14
  SIZE_T v364; // rcx
  unsigned int v365; // r10d
  int v366; // r9d
  int v367; // r9d
  _DWORD *v368; // rax
  unsigned int *v369; // rcx
  unsigned int v370; // r12d
  unsigned int v371; // r10d
  unsigned int v372; // r11d
  int v373; // r9d
  int v374; // r9d
  _DWORD *v375; // rax
  int v376; // ecx
  void *v377; // r14
  HANDLE v378; // rax
  void *v379; // r14
  HANDLE v380; // rax
  HANDLE v381; // rax
  void *v382; // r14
  HANDLE v383; // rax
  int v384; // r14d
  int v385; // ebx
  int v386; // r14d
  LONG cy; // ecx
  int v388; // r14d
  LSTATUS v389; // eax
  signed int v390; // ecx
  int v391; // eax
  LONG v392; // ebx
  HDC v393; // r14
  LONG v394; // esi
  char Layout; // al
  __int64 v396; // r15
  __int64 v397; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD v400; // eax
  LONG v401; // esi
  __int64 v402; // rbx
  LONG v403; // edi
  DWORD v404; // eax
  LONG v405; // esi
  __int64 v406; // rbx
  LONG v407; // edi
  LONG v408; // esi
  __int64 v409; // rbx
  LONG v410; // edi
  LONG v411; // esi
  __int64 v412; // rbx
  LONG v413; // edi
  DWORD v414; // eax
  LSTATUS v415; // eax
  signed int v416; // ecx
  int v417; // eax
  __int64 v418; // r8
  int v419; // eax
  int v420; // eax
  int v421; // eax
  int v422; // eax
  __int64 v423; // rdx
  int v424; // eax
  __int64 v425; // rdx
  int v426; // eax
  __int64 v427; // rdx
  HANDLE v428; // rax
  int v429; // r12d
  int v430; // r14d
  char v431; // r8
  int v432; // eax
  int v433; // ecx
  unsigned int v434; // r14d
  int v435; // eax
  int v436; // eax
  void *v437; // r12
  HANDLE v438; // rax
  void *v439; // r12
  HANDLE v440; // rax
  void *v441; // r12
  HANDLE v442; // rax
  HANDLE v443; // rax
  void *v444; // r14
  HANDLE v445; // rax
  void *v446; // r14
  HANDLE v447; // rax
  void *v448; // r14
  HANDLE v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  signed int LastError; // eax
  void *v453; // r12
  HANDLE v454; // rax
  void *v455; // r12
  HANDLE v456; // rax
  void *v457; // r12
  HANDLE v458; // rax
  HANDLE v459; // rax
  void *v460; // r14
  HANDLE v461; // rax
  void *v462; // r14
  HANDLE v463; // rax
  void *v464; // r14
  HANDLE v465; // rax
  HANDLE v466; // rax
  int v467; // r13d
  char v468; // r14
  int v469; // edi
  int v470; // eax
  int v471; // ecx
  unsigned int v472; // r13d
  int v473; // eax
  int v474; // eax
  HANDLE v475; // rax
  void *v476; // r12
  void *v477; // r14
  HANDLE v478; // rax
  unsigned int *v479; // rax
  unsigned int *v480; // r13
  size_t v481; // r14
  HANDLE v482; // rax
  void *v483; // rax
  void *v484; // rbx
  unsigned int v485; // r12d
  unsigned int v486; // r11d
  int v487; // eax
  unsigned int v488; // r11d
  int v489; // r10d
  int v490; // eax
  int v491; // r9d
  unsigned int v492; // r11d
  int v493; // r10d
  int v494; // eax
  int v495; // r10d
  unsigned int v496; // ebx
  HANDLE v497; // rax
  LPVOID v498; // rax
  __int64 v499; // r11
  int v500; // eax
  _DWORD *v501; // r9
  _DWORD *v502; // rdx
  void *v503; // rbx
  HANDLE v504; // rax
  void *v505; // rbx
  HANDLE v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  unsigned int *v509; // r9
  __int64 v510; // r9
  int v511; // r10d
  int v512; // ebx
  _DWORD *v513; // r9
  void *v514; // rcx
  unsigned int *v515; // r9
  __int64 v516; // r9
  int v517; // r10d
  int v518; // ebx
  unsigned int *v519; // r9
  const void *v520; // rdx
  void *v521; // rcx
  unsigned int *v522; // r9
  __int64 v523; // r9
  int v524; // r10d
  int v525; // eax
  _DWORD *v526; // r9
  _QWORD *v527; // rcx
  __int64 v528; // rcx
  unsigned int v529; // r9d
  void *v530; // r11
  size_t v531; // rbx
  unsigned int v532; // r12d
  _QWORD *v533; // r13
  __int64 *v534; // r11
  int v535; // r14d
  unsigned int v536; // eax
  unsigned int v537; // ebx
  HANDLE v538; // rax
  char *v539; // rax
  char *v540; // rbx
  __int64 v541; // rdx
  void *v542; // rcx
  HANDLE v543; // rax
  int v544; // r14d
  _QWORD *v545; // r13
  int v546; // r14d
  SIZE_T v547; // r14
  _BYTE *v548; // rax
  unsigned __int8 v549; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v551; // r11
  int v552; // ebx
  _BYTE *v553; // r10
  unsigned int v554; // r8d
  int v555; // r9d
  int v556; // r12d
  int v557; // ebx
  char v558; // r8
  int v559; // eax
  unsigned int v560; // ecx
  unsigned int v561; // ebx
  int v562; // eax
  int v563; // eax
  SIZE_T v564; // r12
  int v565; // edi
  _BYTE *v566; // r13
  int v567; // esi
  unsigned __int8 *v568; // r14
  int v569; // r11d
  int v570; // r10d
  int v571; // eax
  int v572; // r11d
  int v573; // r10d
  int v574; // ebx
  unsigned int v575; // r9d
  int v576; // ebx
  int v577; // r9d
  int v578; // ebx
  unsigned int v579; // r9d
  int v580; // ebx
  int v581; // r9d
  int v582; // ebx
  int v583; // r9d
  int v584; // ebx
  int v585; // r9d
  unsigned int v586; // ebx
  unsigned int v587; // r9d
  int v588; // ebx
  int v589; // r9d
  int v590; // ebx
  int v591; // r9d
  int v592; // ebx
  int v593; // r9d
  int v594; // ebx
  int v595; // r9d
  unsigned int v596; // ebx
  int v597; // r9d
  void *v598; // r12
  unsigned int v599; // r14d
  HANDLE v600; // rax
  _DWORD *v601; // rax
  _DWORD *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rax
  HANDLE v605; // rax
  _OWORD *v606; // rax
  HANDLE v607; // rax
  _QWORD *v608; // rax
  void *v609; // r12
  HANDLE v610; // rax
  void *v611; // r12
  HANDLE v612; // rax
  void *v613; // r12
  HANDLE v614; // rax
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  HANDLE v624; // rax
  const void **v625; // r12
  unsigned int *v626; // r11
  int v627; // r14d
  unsigned int v628; // eax
  unsigned int v629; // ebx
  HANDLE v630; // rax
  _DWORD *v631; // rax
  void *v632; // rbx
  int v633; // eax
  void *v634; // rcx
  int v635; // eax
  void *v636; // rcx
  int v637; // eax
  HANDLE v638; // rax
  _QWORD *v639; // r12
  unsigned int v640; // ebx
  int v641; // eax
  unsigned int v642; // ecx
  unsigned int v643; // eax
  int v644; // eax
  unsigned int v645; // r9d
  unsigned int *v646; // rcx
  unsigned int v647; // r12d
  int v648; // eax
  int v649; // r10d
  int v650; // r10d
  unsigned int *v651; // rax
  unsigned int *v652; // rcx
  unsigned int v653; // r12d
  unsigned int v654; // r9d
  int v655; // eax
  int v656; // r10d
  unsigned int v657; // r10d
  unsigned int *v658; // rax
  unsigned int v659; // r11d
  unsigned int v660; // eax
  unsigned int v661; // ebx
  int v662; // r14d
  HANDLE v663; // rax
  _DWORD *v664; // rax
  _DWORD *v665; // rbx
  FARPROC v666; // rax
  int v667; // eax
  unsigned int v668; // edx
  signed int v669; // eax
  _QWORD *v670; // r13
  SIZE_T v671; // rcx
  _DWORD *v672; // r8
  _DWORD *v673; // r11
  SIZE_T v674; // r8
  _DWORD *v675; // r9
  unsigned int v676; // r11d
  unsigned int *v677; // rbx
  unsigned int v678; // r10d
  SIZE_T v679; // r12
  unsigned int v680; // r9d
  HANDLE v681; // rax
  _QWORD *v682; // rbx
  int v683; // r14d
  HANDLE v684; // rax
  void *v685; // rcx
  HANDLE v686; // rax
  void *v687; // r9
  HANDLE v688; // rax
  void *v689; // rax
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  HANDLE v694; // rax
  HANDLE v695; // rax
  void *v696; // rbx
  HANDLE v697; // rax
  void *v698; // rbx
  HANDLE v699; // rax
  void *v700; // rbx
  HANDLE v701; // rax
  HANDLE v702; // rax
  DirectUI *v703; // rbx
  int v704; // r14d
  size_t v705; // r13
  unsigned __int64 v706; // r12
  DirectUI *v707; // rax
  void *v708; // rdx
  DirectUI *v709; // r9
  unsigned __int8 *v710; // r11
  DirectUI *v711; // r10
  int v712; // r13d
  int v713; // r8d
  int v714; // ebx
  char v715; // di
  int v716; // eax
  unsigned int v717; // ecx
  unsigned int v718; // r13d
  unsigned int v719; // ebx
  int v720; // eax
  int v721; // eax
  unsigned __int64 v722; // rax
  int v723; // esi
  _BYTE *v724; // r12
  unsigned __int8 *v725; // r14
  unsigned __int64 v726; // rdi
  int v727; // r11d
  int v728; // r10d
  int v729; // eax
  unsigned int v730; // r11d
  int v731; // ebx
  int v732; // r10d
  unsigned int v733; // r13d
  int v734; // ebx
  unsigned int v735; // r13d
  int v736; // ebx
  int v737; // r13d
  unsigned int v738; // ebx
  int v739; // r13d
  int v740; // ebx
  int v741; // r13d
  unsigned int v742; // ebx
  int v743; // r13d
  int v744; // ebx
  unsigned int v745; // r9d
  int v746; // ebx
  int v747; // r9d
  int v748; // ebx
  int v749; // r9d
  unsigned int v750; // r8d
  int v751; // r9d
  int v752; // r8d
  int v753; // r9d
  unsigned int v754; // r8d
  int v755; // r9d
  unsigned int v756; // ecx
  unsigned __int64 n; // rax
  int v758; // r12d
  HANDLE v759; // rax
  __int64 v760; // rdx
  int v761; // r14d
  __int64 v762; // rdx
  unsigned int v763; // r10d
  SIZE_T v764; // r13
  __int64 v765; // rdx
  __int64 v766; // r9
  void *v767; // rbx
  void *v768; // rax
  SIZE_T v769; // r9
  SIZE_T v770; // r11
  unsigned int *v771; // r9
  SIZE_T v772; // r11
  int v773; // eax
  __int64 v774; // r9
  unsigned int v775; // r10d
  HANDLE v776; // rax
  void *v777; // r12
  HANDLE v778; // rax
  _QWORD *v779; // r12
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  unsigned int *v800; // rbx
  unsigned int v801; // r9d
  int v802; // r10d
  __int64 v803; // r11
  int *v804; // rax
  int v805; // r9d
  int v806; // r9d
  _QWORD *v807; // rax
  DWORD v808; // eax
  DWORD v809; // eax
  LONG v810; // r8d
  SIZE_T m; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T dwBytes; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v813; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v814; // [rsp+58h] [rbp-A8h]
  unsigned int *v815; // [rsp+60h] [rbp-A0h]
  void *v816; // [rsp+68h] [rbp-98h] BYREF
  __int128 v817; // [rsp+70h] [rbp-90h] BYREF
  size_t v818; // [rsp+80h] [rbp-80h] BYREF
  int v819; // [rsp+88h] [rbp-78h]
  int v820; // [rsp+8Ch] [rbp-74h]
  int v821; // [rsp+90h] [rbp-70h]
  int v822; // [rsp+94h] [rbp-6Ch]
  unsigned int v823; // [rsp+98h] [rbp-68h]
  int v824; // [rsp+9Ch] [rbp-64h]
  unsigned int v825; // [rsp+A0h] [rbp-60h]
  unsigned int v826; // [rsp+A4h] [rbp-5Ch]
  char v827; // [rsp+A8h] [rbp-58h]
  __int128 v828; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int8 *v830; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v831; // [rsp+D0h] [rbp-30h]
  unsigned int v832; // [rsp+D4h] [rbp-2Ch]
  SIZE_T v833; // [rsp+D8h] [rbp-28h] BYREF
  void *v834; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v835; // [rsp+E8h] [rbp-18h]
  SIZE_T v836; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v837; // [rsp+F8h] [rbp-8h]
  unsigned int v838; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v839; // [rsp+100h] [rbp+0h] BYREF
  SIZE_T v840; // [rsp+108h] [rbp+8h]
  unsigned int v841; // [rsp+110h] [rbp+10h]
  unsigned int v842; // [rsp+114h] [rbp+14h]
  __int128 v843; // [rsp+118h] [rbp+18h]
  LPVOID v844; // [rsp+128h] [rbp+28h]
  SIZE_T v845; // [rsp+130h] [rbp+30h] BYREF
  void *v846; // [rsp+138h] [rbp+38h] BYREF
  int v847; // [rsp+140h] [rbp+40h]
  void *v848; // [rsp+148h] [rbp+48h]
  void *v849; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v850; // [rsp+158h] [rbp+58h]
  unsigned int v851; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v852; // [rsp+160h] [rbp+60h]
  unsigned int v853; // [rsp+164h] [rbp+64h]
  unsigned int v854; // [rsp+168h] [rbp+68h]
  unsigned int v855; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v856; // [rsp+170h] [rbp+70h] BYREF
  int v857; // [rsp+174h] [rbp+74h]
  int v858; // [rsp+178h] [rbp+78h]
  unsigned int v859; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v860; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v861; // [rsp+184h] [rbp+84h]
  int v862; // [rsp+188h] [rbp+88h]
  DirectUI *v863; // [rsp+190h] [rbp+90h]
  DirectUI *v864; // [rsp+198h] [rbp+98h]
  tagSIZE v865; // [rsp+1A0h] [rbp+A0h]
  __int128 v866; // [rsp+1A8h] [rbp+A8h]
  int v867; // [rsp+1B8h] [rbp+B8h]
  int v868; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v869; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v870; // [rsp+1CCh] [rbp+CCh]
  unsigned int v871; // [rsp+1D0h] [rbp+D0h]
  unsigned int v872; // [rsp+1D4h] [rbp+D4h]
  int v873; // [rsp+1D8h] [rbp+D8h]
  int v874; // [rsp+1DCh] [rbp+DCh]
  COLORREF color; // [rsp+1E0h] [rbp+E0h]
  int v876; // [rsp+1E8h] [rbp+E8h] BYREF
  int v877; // [rsp+1F0h] [rbp+F0h] BYREF
  int v878; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v879; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v880; // [rsp+204h] [rbp+104h]
  int *v881; // [rsp+208h] [rbp+108h]
  unsigned int v882; // [rsp+210h] [rbp+110h]
  LPVOID v883; // [rsp+218h] [rbp+118h]
  LPVOID v884; // [rsp+220h] [rbp+120h]
  int v885; // [rsp+228h] [rbp+128h]
  int v886; // [rsp+22Ch] [rbp+12Ch]
  int v887; // [rsp+230h] [rbp+130h]
  int v888; // [rsp+234h] [rbp+134h]
  int v889; // [rsp+238h] [rbp+138h]
  int v890; // [rsp+23Ch] [rbp+13Ch]
  int v891; // [rsp+240h] [rbp+140h]
  int v892; // [rsp+244h] [rbp+144h]
  LPVOID lpMem; // [rsp+248h] [rbp+148h]
  unsigned int v894; // [rsp+250h] [rbp+150h]
  unsigned int v895; // [rsp+254h] [rbp+154h]
  int mode; // [rsp+258h] [rbp+158h]
  int v897; // [rsp+25Ch] [rbp+15Ch]
  UINT align; // [rsp+260h] [rbp+160h]
  int v899; // [rsp+264h] [rbp+164h]
  unsigned int v900; // [rsp+268h] [rbp+168h]
  int v901; // [rsp+26Ch] [rbp+16Ch]
  LPVOID v902; // [rsp+270h] [rbp+170h]
  unsigned int v903; // [rsp+278h] [rbp+178h]
  int v904; // [rsp+27Ch] [rbp+17Ch]
  int v905; // [rsp+280h] [rbp+180h]
  int v906; // [rsp+284h] [rbp+184h]
  int v907; // [rsp+288h] [rbp+188h]
  HGDIOBJ h; // [rsp+290h] [rbp+190h]
  size_t v909; // [rsp+298h] [rbp+198h]
  size_t Size; // [rsp+2A0h] [rbp+1A0h]
  size_t v911; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v912; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int64 v913; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v914; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v915; // [rsp+2C8h] [rbp+1C8h]
  size_t v916; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v917; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned __int64 v918; // [rsp+2E0h] [rbp+1E0h]
  _QWORD *v919; // [rsp+2E8h] [rbp+1E8h]
  SIZE_T v920; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v921; // [rsp+2F8h] [rbp+1F8h]
  HMODULE hModule; // [rsp+300h] [rbp+200h] BYREF
  const struct tagRECT *v923; // [rsp+308h] [rbp+208h]
  HDC hdca; // [rsp+310h] [rbp+210h]
  size_t v925; // [rsp+318h] [rbp+218h]
  unsigned __int64 v926; // [rsp+320h] [rbp+220h]
  __int64 v927; // [rsp+328h] [rbp+228h]
  void *v928; // [rsp+330h] [rbp+230h]
  int v929; // [rsp+338h] [rbp+238h]
  int v930; // [rsp+33Ch] [rbp+23Ch]
  void *Src; // [rsp+340h] [rbp+240h]
  void *v932; // [rsp+348h] [rbp+248h]
  _DWORD *v933; // [rsp+350h] [rbp+250h]
  void *v934; // [rsp+358h] [rbp+258h]
  __int64 *v935; // [rsp+360h] [rbp+260h]
  __int64 v936; // [rsp+368h] [rbp+268h]
  __int64 *v937; // [rsp+370h] [rbp+270h]
  __int64 v938; // [rsp+378h] [rbp+278h]
  SIZE_T v939; // [rsp+380h] [rbp+280h]
  SIZE_T v940; // [rsp+388h] [rbp+288h]
  HMODULE phModule; // [rsp+390h] [rbp+290h] BYREF
  int *v942; // [rsp+398h] [rbp+298h]
  _QWORD *v943; // [rsp+3A0h] [rbp+2A0h]
  _DWORD *v944; // [rsp+3A8h] [rbp+2A8h]
  const void *v945; // [rsp+3B0h] [rbp+2B0h]
  _DWORD *v946; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v947; // [rsp+3C0h] [rbp+2C0h]
  __int64 v948; // [rsp+3C8h] [rbp+2C8h]
  __int64 *v949; // [rsp+3D0h] [rbp+2D0h]
  __int64 v950; // [rsp+3D8h] [rbp+2D8h]
  unsigned int *v951; // [rsp+3E0h] [rbp+2E0h]
  unsigned int *v952; // [rsp+3E8h] [rbp+2E8h]
  _QWORD v953[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v954; // [rsp+400h] [rbp+300h]
  unsigned int v955; // [rsp+404h] [rbp+304h]
  int v956; // [rsp+408h] [rbp+308h]
  _QWORD v957[2]; // [rsp+410h] [rbp+310h] BYREF
  int v958; // [rsp+420h] [rbp+320h]
  unsigned int v959; // [rsp+424h] [rbp+324h]
  int v960; // [rsp+428h] [rbp+328h]
  _QWORD *v961; // [rsp+430h] [rbp+330h]
  __int64 v962; // [rsp+438h] [rbp+338h]
  int *v963; // [rsp+440h] [rbp+340h]
  RECT rect; // [rsp+448h] [rbp+348h] BYREF
  DWORD pcbData; // [rsp+458h] [rbp+358h] BYREF
  tagSIZE v966; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v967; // [rsp+468h] [rbp+368h] BYREF
  int v968; // [rsp+470h] [rbp+370h] BYREF
  int v969; // [rsp+474h] [rbp+374h]
  int pvData; // [rsp+478h] [rbp+378h] BYREF
  int v971; // [rsp+47Ch] [rbp+37Ch] BYREF
  tagSIZE v972; // [rsp+480h] [rbp+380h] BYREF
  tagSIZE psizl; // [rsp+488h] [rbp+388h] BYREF
  tagSIZE v974; // [rsp+490h] [rbp+390h] BYREF
  DWORD v975; // [rsp+498h] [rbp+398h] BYREF
  tagSIZE v976; // [rsp+4A0h] [rbp+3A0h] BYREF
  DWORD v977; // [rsp+4A8h] [rbp+3A8h] BYREF
  WCHAR Buffer[64]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String[128]; // [rsp+530h] [rbp+430h] BYREF
  WCHAR v980[128]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR v981[128]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v982[400]; // [rsp+830h] [rbp+730h] BYREF

  v923 = a2;
  hdca = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(hdc, 1);
  Buffer[0] = 0;
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
    LoadStringW(g_hinst, 0x8140u, Buffer, 64);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String) )
    String[0] = 0;
  CDesktopWatermark::s_GetProductBuildString(v982);
  CDesktopWatermark::s_GetEvaluationString(v981, v5);
  v980[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v980, 128);
  SysColor = GetSysColor(1);
  v7 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v7 = 0;
  h = 0LL;
  color = SetTextColor(hdc, v7);
  if ( a3 )
    h = SelectObject(hdc, a3);
  v8 = -1LL;
  do
    ++v8;
  while ( Buffer[v8] );
  GetTextExtentPoint32W(hdc, Buffer, v8, &psizl);
  v9 = -1LL;
  do
    ++v9;
  while ( String[v9] );
  GetTextExtentPoint32W(hdc, String, v9, &v976);
  v10 = -1LL;
  do
    ++v10;
  while ( v982[v10] );
  GetTextExtentPoint32W(hdc, v982, v10, &v967);
  v11 = -1LL;
  do
    ++v11;
  while ( v981[v11] );
  GetTextExtentPoint32W(hdc, v981, v11, &v972);
  v12 = -1LL;
  do
    ++v12;
  while ( v980[v12] );
  GetTextExtentPoint32W(hdc, v980, v12, &v974);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v14 = ValueW;
  if ( ValueW > 0 )
    v14 = (unsigned __int16)ValueW | 0x80070000;
  v15 = pvData;
  if ( v14 < 0 )
    v15 = 0;
  pvData = v15;
  if ( v15 )
  {
    v418 = -1LL;
    do
      ++v418;
    while ( *(_WORD *)(2 * v418 + 0x7FFE0030) );
    GetTextExtentPoint32W(hdc, (LPCWSTR)0x7FFE0030, v418, &v966);
  }
  else
  {
    v966 = 0LL;
  }
  cx = v976;
  if ( psizl.cx >= v976.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v969 = 0;
  if ( cx.cx < v967.cx )
    cx = (tagSIZE)(unsigned int)v967.cx;
  v881 = 0LL;
  if ( cx.cx < v972.cx )
    cx = (tagSIZE)(unsigned int)v972.cx;
  v897 = 0;
  if ( cx.cx < v974.cx )
    cx = (tagSIZE)(unsigned int)v974.cx;
  v874 = v972.cy + psizl.cy + v974.cy;
  v865 = cx;
  v873 = 0;
  v857 = 0;
  v872 = 0;
  v17 = LocalAlloc(0x40u, 4uLL);
  v849 = v17;
  v18 = (int *)v17;
  if ( !v17 )
  {
    v18 = v881;
    v30 = -2147024882;
    goto LABEL_1102;
  }
  v19 = v17;
  v836 = (SIZE_T)v17;
  v845 = 0LL;
  v817 = 0uLL;
  v20 = 0LL;
  v843 = 0uLL;
  Src = &unk_1806BB0A0;
  v867 = 0;
  v847 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v22 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v23 = v22;
  if ( !v22 )
  {
    v30 = -1073741801;
    goto LABEL_469;
  }
  memcpy_0(v22, Src, Size);
  v24 = (unsigned int)Size;
  v814 = v23;
  v911 = 8LL;
  v932 = &unk_1806BB090;
  v25 = GetProcessHeap();
  v26 = HeapAlloc(v25, 8u, 8uLL);
  v848 = v26;
  v27 = (SIZE_T)v26;
  if ( !v26 )
    goto LABEL_537;
  memcpy_0(v26, v932, v911);
  v840 = v911;
  v845 = v27;
  v915 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v28 = RtlUIntAdd(4LL, 4LL, &v813);
  v29 = v835;
  v30 = v28;
  if ( v28 >= 0 )
    v29 = (unsigned int)v813;
  v835 = v29;
  if ( v28 < 0 )
    goto LABEL_545;
  v31 = RtlUIntAdd(0LL, v29, &dwBytes);
  v30 = v31 | 0x10000000;
  if ( v31 < 0 )
    goto LABEL_545;
  v32 = RtlUIntAdd(4LL, (unsigned int)v24, &v813);
  v30 = v32;
  if ( v32 >= 0 )
    v33 = (unsigned int)v813;
  v835 = v33;
  if ( v32 < 0 )
    goto LABEL_545;
  v34 = RtlUIntAdd((unsigned int)dwBytes, v33, &dwBytes);
  v30 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_545;
  v36 = RtlUIntAdd(4LL, v35, &v813);
  v30 = v36;
  if ( v36 >= 0 )
    v37 = (unsigned int)v813;
  v835 = v37;
  if ( v36 < 0 )
    goto LABEL_545;
  v38 = RtlUIntAdd((unsigned int)dwBytes, v37, &dwBytes);
  v30 = v38 | 0x10000000;
  if ( v38 < 0 )
    goto LABEL_545;
  v40 = RtlUIntAdd(4LL, (unsigned int)(v39 + 8), &v813);
  v30 = v40;
  if ( v40 >= 0 )
    v41 = (unsigned int)v813;
  v835 = v41;
  if ( v40 < 0 )
    goto LABEL_545;
  v42 = RtlUIntAdd((unsigned int)dwBytes, v41, &dwBytes);
  v30 = v44 | v42;
  if ( (v44 | v42) < 0 )
    goto LABEL_545;
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v43, &pcchLength) < 0 )
  {
    v30 = -1073741762;
    goto LABEL_545;
  }
  v45 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v813);
  v30 = v45;
  if ( v45 >= 0 )
    v46 = (unsigned int)v813;
  v835 = v46;
  if ( v45 < 0 )
    goto LABEL_545;
  v47 = RtlUIntAdd((unsigned int)dwBytes, v46, &dwBytes);
  v30 = v47 | 0x10000000;
  if ( v47 < 0 )
    goto LABEL_545;
  v48 = RtlUIntAdd(4LL, 4LL, &v813);
  v30 = v48;
  if ( v48 >= 0 )
    v49 = (unsigned int)v813;
  v835 = v49;
  if ( v48 < 0 )
    goto LABEL_545;
  v50 = RtlUIntAdd((unsigned int)dwBytes, v49, &dwBytes);
  v30 = v51 | v50;
  if ( (v51 | v50) < 0 )
    goto LABEL_545;
  v52 = RtlUIntAdd(4LL, 4LL, &v813);
  v30 = v52;
  if ( v52 >= 0 )
    v53 = (unsigned int)v813;
  v835 = v53;
  if ( v52 < 0 )
    goto LABEL_545;
  v54 = RtlUIntAdd((unsigned int)dwBytes, v53, &dwBytes);
  v30 = v55 | v54;
  if ( (v55 | v54) < 0 )
    goto LABEL_545;
  DWORD1(v817) = dwBytes;
  v56 = dwBytes;
  v57 = GetProcessHeap();
  v58 = HeapAlloc(v57, 8u, v56);
  if ( !v58 )
  {
LABEL_537:
    v30 = -1073741801;
    goto LABEL_545;
  }
  *((_QWORD *)&v817 + 1) = v58;
  LODWORD(v817) = 0;
  v876 = 0;
  if ( &v876 )
  {
    v30 = RtlULongLongAdd(v58, 4LL, &v834);
    if ( v30 >= 0 )
    {
      if ( v60 + 2 > (_DWORD *)((char *)v60 + DWORD1(v817)) )
      {
LABEL_544:
        v30 = -1073741789;
        goto LABEL_545;
      }
      v61 = v834;
      *v60 = v59;
      *v61 = v876;
      LODWORD(v817) = v817 + 1;
    }
  }
  else
  {
    v30 = -1073741811;
  }
  if ( v30 >= 0 )
  {
    if ( !*((_QWORD *)&v817 + 1) )
    {
      v419 = RtlUIntAdd(4LL, (unsigned int)v24, &v813);
      v64 = v861;
      v70 = 0LL;
      v30 = v419;
      if ( v419 >= 0 )
        v64 = (unsigned int)v813;
      v861 = v64;
      if ( v419 >= 0 )
      {
        v30 = RtlUIntAdd(DWORD1(v817), v64, (char *)&v817 + 4);
        if ( v30 >= 0 )
        {
          LODWORD(v817) = v817 + 1;
          goto LABEL_85;
        }
      }
LABEL_84:
      if ( v30 < 0 )
        goto LABEL_468;
LABEL_85:
      if ( (_DWORD)v840 )
      {
        if ( *((_QWORD *)&v817 + 1) )
        {
          v71 = (unsigned int *)*((_QWORD *)&v817 + 1);
          v818 = *((_QWORD *)&v817 + 1);
          if ( (_DWORD)v817 )
          {
            while ( 1 )
            {
              v72 = RtlUIntAdd(4LL, *v71, &v813);
              v30 = v72;
              if ( v72 >= 0 )
                v74 = (unsigned int)v813;
              v850 = v74;
              if ( v72 < 0 )
                break;
              v30 = RtlULongLongAdd(v73, v74, &v818);
              if ( v30 < 0 )
                break;
              v71 = (unsigned int *)v818;
              if ( v75 + 1 >= (unsigned int)v817 )
                goto LABEL_93;
            }
          }
          else
          {
LABEL_93:
            v30 = RtlULongLongAdd(v71, 4LL, &v834);
            if ( v30 >= 0 )
            {
              if ( (unsigned __int64)v76 + v77 + 4 > *((_QWORD *)&v817 + 1) + (unsigned __int64)DWORD1(v817) )
                goto LABEL_551;
              v78 = v848;
              v79 = v834;
              *v76 = v77;
              memcpy_0(v79, v78, v77);
              LODWORD(v817) = v817 + 1;
            }
          }
        }
        else
        {
          v420 = RtlUIntAdd(4LL, (unsigned int)v840, &v813);
          v64 = v850;
          v30 = v420;
          if ( v420 >= 0 )
            v64 = (unsigned int)v813;
          v850 = v64;
          if ( v420 >= 0 )
          {
            v30 = RtlUIntAdd(DWORD1(v817), v64, (char *)&v817 + 4);
            if ( v30 >= 0 )
            {
              LODWORD(v817) = v817 + 1;
              goto LABEL_97;
            }
          }
        }
      }
      else
      {
        v30 = -1073741811;
      }
      if ( v30 < 0 )
        goto LABEL_468;
LABEL_97:
      v912 = v915;
      if ( &v912 )
      {
        if ( *((_QWORD *)&v817 + 1) )
        {
          v80 = (unsigned int *)*((_QWORD *)&v817 + 1);
          v818 = *((_QWORD *)&v817 + 1);
          if ( (_DWORD)v817 )
          {
            while ( 1 )
            {
              v81 = RtlUIntAdd(4LL, *v80, &v813);
              v30 = v81;
              if ( v81 >= 0 )
                v83 = (unsigned int)v813;
              v851 = v83;
              if ( v81 < 0 )
                break;
              v30 = RtlULongLongAdd(v82, v83, &v818);
              if ( v30 < 0 )
                break;
              v80 = (unsigned int *)v818;
              if ( v84 + 1 >= (unsigned int)v817 )
                goto LABEL_105;
            }
          }
          else
          {
LABEL_105:
            v30 = RtlULongLongAdd(v80, 4LL, &v834);
            if ( v30 >= 0 )
            {
              if ( (unsigned __int64)(v85 + 3) > *((_QWORD *)&v817 + 1) + (unsigned __int64)DWORD1(v817) )
                goto LABEL_551;
              v86 = v834;
              *v85 = 8;
              *v86 = v912;
              LODWORD(v817) = v817 + 1;
            }
          }
        }
        else
        {
          v421 = RtlUIntAdd(4LL, 8LL, &v813);
          v64 = v851;
          v30 = v421;
          if ( v421 >= 0 )
            v64 = (unsigned int)v813;
          v851 = v64;
          if ( v421 >= 0 )
          {
            v30 = RtlUIntAdd(DWORD1(v817), v64, (char *)&v817 + 4);
            if ( v30 >= 0 )
            {
              LODWORD(v817) = v817 + 1;
              goto LABEL_109;
            }
          }
        }
      }
      else
      {
        v30 = -1073741811;
      }
      if ( v30 < 0 )
        goto LABEL_468;
LABEL_109:
      if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v64, &v818) < 0 )
      {
        v30 = -1073741762;
        goto LABEL_468;
      }
      v30 = RtlULongLongAdd(v818, 1LL, &v818);
      if ( v30 < 0 )
      {
LABEL_123:
        if ( v30 < 0 )
          goto LABEL_468;
        v877 = v857;
        if ( &v877 )
        {
          if ( *((_QWORD *)&v817 + 1) )
          {
            v98 = (unsigned int *)*((_QWORD *)&v817 + 1);
            v818 = *((_QWORD *)&v817 + 1);
            if ( (_DWORD)v817 )
            {
              while ( 1 )
              {
                v99 = RtlUIntAdd(4LL, *v98, &v813);
                v30 = v99;
                if ( v99 >= 0 )
                  v101 = (unsigned int)v813;
                v853 = v101;
                if ( v99 < 0 )
                  break;
                v30 = RtlULongLongAdd(v100, v101, &v818);
                if ( v30 < 0 )
                  break;
                v98 = (unsigned int *)v818;
                if ( v102 + 1 >= (unsigned int)v817 )
                  goto LABEL_132;
              }
            }
            else
            {
LABEL_132:
              v30 = RtlULongLongAdd(v98, 4LL, &v834);
              if ( v30 >= 0 )
              {
                if ( (unsigned __int64)(v103 + 2) > *((_QWORD *)&v817 + 1) + (unsigned __int64)DWORD1(v817) )
                  goto LABEL_573;
                v104 = v834;
                *v103 = 4;
                *v104 = v877;
                LODWORD(v817) = v817 + 1;
              }
            }
          }
          else
          {
            v424 = RtlUIntAdd(4LL, 4LL, &v813);
            v425 = v853;
            v30 = v424;
            if ( v424 >= 0 )
              v425 = (unsigned int)v813;
            v853 = v425;
            if ( v424 >= 0 )
            {
              v30 = RtlUIntAdd(DWORD1(v817), v425, (char *)&v817 + 4);
              if ( v30 >= 0 )
              {
                LODWORD(v817) = v817 + 1;
LABEL_136:
                v878 = 4;
                if ( !&v878 )
                {
                  v30 = -1073741811;
                  goto LABEL_147;
                }
                if ( !*((_QWORD *)&v817 + 1) )
                {
                  v426 = RtlUIntAdd(4LL, 4LL, &v813);
                  v427 = v854;
                  v30 = v426;
                  if ( v426 >= 0 )
                    v427 = (unsigned int)v813;
                  v854 = v427;
                  if ( v426 >= 0 )
                  {
                    v30 = RtlUIntAdd(DWORD1(v817), v427, (char *)&v817 + 4);
                    if ( v30 >= 0 )
                    {
                      LODWORD(v817) = v817 + 1;
LABEL_148:
                      v112 = RtlUIntAdd(4LL, 4LL, &v813);
                      v114 = v837;
                      v30 = v112;
                      if ( v112 >= 0 )
                        v114 = (unsigned int)v813;
                      v837 = v114;
                      if ( v112 < 0 )
                        goto LABEL_528;
                      LODWORD(dwBytes) = v114;
                      v115 = RtlUIntAdd(v113, 8LL, &v813);
                      v117 = v116;
                      v30 = v115;
                      if ( v115 >= 0 )
                        v117 = (unsigned int)v813;
                      v837 = v117;
                      if ( v115 < 0 )
                        goto LABEL_528;
                      v30 = RtlUIntAdd(v116, v117, &dwBytes);
                      if ( v30 < 0 )
                        goto LABEL_528;
                      v118 = RtlUIntAdd(4LL, 4LL, &v813);
                      v30 = v118;
                      if ( v118 >= 0 )
                        v119 = (unsigned int)v813;
                      v837 = v119;
                      if ( v118 < 0 )
                        goto LABEL_528;
                      v30 = RtlUIntAdd((unsigned int)dwBytes, v119, &dwBytes);
                      if ( v30 < 0 )
                        goto LABEL_528;
                      v120 = RtlUIntAdd(4LL, 4LL, &v813);
                      v30 = v120;
                      if ( v120 >= 0 )
                        v121 = (unsigned int)v813;
                      v837 = v121;
                      if ( v120 < 0 )
                        goto LABEL_528;
                      v30 = RtlUIntAdd((unsigned int)dwBytes, v121, &dwBytes);
                      if ( v30 < 0 )
                        goto LABEL_528;
                      v122 = RtlUIntAdd(4LL, 4LL, &v813);
                      v30 = v122;
                      if ( v122 >= 0 )
                        v123 = (unsigned int)v813;
                      v837 = v123;
                      if ( v122 < 0 )
                        goto LABEL_528;
                      v30 = RtlUIntAdd((unsigned int)dwBytes, v123, &dwBytes);
                      if ( v30 < 0 )
                        goto LABEL_528;
                      v124 = RtlUIntAdd(4LL, 4LL, &v813);
                      v30 = v124;
                      if ( v124 >= 0 )
                        v125 = (unsigned int)v813;
                      v837 = v125;
                      if ( v124 < 0 )
                      {
LABEL_528:
                        v126 = pcbData;
                      }
                      else
                      {
                        v30 = RtlUIntAdd((unsigned int)dwBytes, v125, &dwBytes);
                        v126 = pcbData;
                        if ( v30 >= 0 )
                          v126 = dwBytes;
                      }
                      LODWORD(v830) = v126;
                      if ( v30 < 0 )
                        goto LABEL_468;
                      v844 = 0LL;
                      pcchLength = 0LL;
                      v127 = 0LL;
                      v841 = 0;
                      v128 = 0;
                      v884 = 0LL;
                      v848 = 0LL;
                      LODWORD(v813) = 0;
                      v818 = 0LL;
                      v831 = 0;
                      v815 = 0LL;
                      v913 = __rdtsc();
                      v838 = 8;
                      v130 = RtlUIntAdd(8LL, DWORD1(v817), &v838);
                      if ( v130 >= 0 )
                      {
                        v131 = (v838 + 7) & 0xFFFFFFF8;
                        if ( v131 < v838 )
                        {
                          v130 = -1073741675;
                        }
                        else
                        {
                          v838 = (v838 + 7) & 0xFFFFFFF8;
                          v132 = v131;
                          v133 = GetProcessHeap();
                          v134 = (char *)HeapAlloc(v133, 8u, v132);
                          v129 = 0LL;
                          v135 = v134;
                          if ( v134 )
                          {
                            m = (SIZE_T)v134;
                            *(_DWORD *)v134 = v817;
                            v130 = RtlULongLongAdd(v134, 4LL, &m);
                            if ( v130 >= 0 )
                            {
                              v137 = m;
                              *(_DWORD *)m = DWORD1(v817);
                              v130 = RtlULongLongAdd(v137, v136, &m);
                              if ( v130 >= 0 )
                              {
                                *(_QWORD *)&v135[v838 - 8] = v913;
                                memcpy_0((void *)m, *((const void **)&v817 + 1), DWORD1(v817));
                                v128 = v838;
                                v129 = 0LL;
                                v844 = v135;
                                v135 = 0LL;
                              }
                            }
                            if ( v135 )
                            {
                              v428 = GetProcessHeap();
                              HeapFree(v428, 0, v135);
                              v129 = 0LL;
                            }
                            v127 = (unsigned __int8 *)v844;
                          }
                          else
                          {
                            v130 = -1073741801;
                            v127 = 0LL;
                          }
                        }
                      }
                      v30 = v130 | 0x10000000;
                      if ( v30 < 0 )
                      {
LABEL_363:
                        v323 = v844;
                        if ( v844 )
                        {
                          v324 = GetProcessHeap();
                          HeapFree(v324, 0, v323);
                        }
                        v325 = v884;
                        if ( v884 )
                        {
                          v326 = (void *)*((_QWORD *)v884 + 1);
                          if ( v326 )
                          {
                            v327 = GetProcessHeap();
                            HeapFree(v327, 0, v326);
                            v325[1] = 0LL;
                          }
                          v328 = (void *)v325[3];
                          if ( v328 )
                          {
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v328);
                            v325[3] = 0LL;
                          }
                          v330 = (void *)v325[5];
                          if ( v330 )
                          {
                            v331 = GetProcessHeap();
                            HeapFree(v331, 0, v330);
                            v325[5] = 0LL;
                          }
                          v332 = GetProcessHeap();
                          HeapFree(v332, 0, v325);
                          v325 = 0LL;
                          v884 = 0LL;
                        }
                        v333 = v848;
                        if ( v848 )
                        {
                          v334 = GetProcessHeap();
                          HeapFree(v334, 0, v333);
                        }
                        v335 = (void *)v818;
                        if ( v818 )
                        {
                          v336 = GetProcessHeap();
                          HeapFree(v336, 0, v335);
                        }
                        if ( v70 )
                        {
                          v337 = (void *)v70[1];
                          if ( v337 )
                          {
                            v338 = GetProcessHeap();
                            HeapFree(v338, 0, v337);
                            v70[1] = v325;
                          }
                          v339 = (void *)v70[3];
                          if ( v339 )
                          {
                            v340 = GetProcessHeap();
                            HeapFree(v340, 0, v339);
                            v70[3] = v325;
                          }
                          v341 = (void *)v70[5];
                          if ( v341 )
                          {
                            v342 = GetProcessHeap();
                            HeapFree(v342, 0, v341);
                            v70[5] = v325;
                          }
                          v343 = GetProcessHeap();
                          HeapFree(v343, 0, v70);
                        }
                        v344 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v345 = GetProcessHeap();
                          HeapFree(v345, 0, v344);
                        }
                        if ( v30 < 0 )
                          goto LABEL_468;
                        if ( !(_DWORD)v843 )
                          goto LABEL_672;
                        if ( *((_QWORD *)&v843 + 1) )
                        {
                          v836 = *((_QWORD *)&v843 + 1);
                          v30 = RtlULongLongAdd(*((_QWORD *)&v843 + 1), 4LL, &v836);
                          if ( v30 < 0 )
                          {
                            v347 = v904;
                            v348 = v942;
                          }
                          else
                          {
                            v348 = (int *)v836;
                            v904 = v347;
                            if ( !v347 )
                              v348 = 0LL;
                            v942 = v348;
                          }
                          if ( v30 < 0 )
                            goto LABEL_468;
                          if ( v347 != v346 )
                            goto LABEL_551;
                          v847 = *v348;
                        }
                        else
                        {
                          v30 = -1073741811;
                        }
                        if ( v30 < 0 )
                          goto LABEL_468;
                        v30 = v847;
                        if ( v847 == -805306333 )
                          v30 = -2147024774;
                        v847 = v30;
                        if ( v30 != -2147024774 && v30 < 0 )
                          goto LABEL_468;
                        if ( (_DWORD)v843 != 6 )
                        {
LABEL_672:
                          v30 = -1073425151;
                          goto LABEL_468;
                        }
                        if ( *((_QWORD *)&v843 + 1) )
                        {
                          v349 = *((_QWORD *)&v843 + 1);
                          m = *((_QWORD *)&v843 + 1);
                          do
                          {
                            v30 = RtlULongLongAdd(v349, 4LL, &m);
                            if ( v30 < 0 )
                              goto LABEL_676;
                            v30 = RtlULongLongAdd(m, v350, &m);
                            if ( v30 < 0 )
                              goto LABEL_676;
                            v349 = m;
                          }
                          while ( v351 == -1 );
                          v30 = RtlULongLongAdd(m, 4LL, &m);
                          if ( v30 < 0 )
                          {
LABEL_676:
                            v352 = v905;
                            v353 = v943;
                            goto LABEL_412;
                          }
                          v353 = (_QWORD *)m;
                          v905 = v352;
                          if ( !v352 )
                            v353 = 0LL;
                          v943 = v353;
LABEL_412:
                          if ( v30 < 0 )
                            goto LABEL_468;
                          if ( v352 != 8 )
                            goto LABEL_551;
                          v927 = *v353;
                        }
                        else
                        {
                          v30 = -1073741811;
                        }
                        if ( v30 < 0 )
                          goto LABEL_468;
                        if ( *((_QWORD *)&v843 + 1) )
                        {
                          v354 = *((_QWORD *)&v843 + 1);
                          m = *((_QWORD *)&v843 + 1);
                          do
                          {
                            v30 = RtlULongLongAdd(v354, 4LL, &m);
                            if ( v30 < 0 )
                              goto LABEL_678;
                            v30 = RtlULongLongAdd(m, v355, &m);
                            if ( v30 < 0 )
                              goto LABEL_678;
                            v354 = m;
                          }
                          while ( (unsigned int)(v356 + 1) < 2 );
                          v30 = RtlULongLongAdd(m, 4LL, &m);
                          if ( v30 < 0 )
                          {
LABEL_678:
                            v357 = v906;
                            v358 = v944;
                            goto LABEL_425;
                          }
                          v358 = (_DWORD *)m;
                          v906 = v357;
                          if ( !v357 )
                            v358 = 0LL;
                          v944 = v358;
LABEL_425:
                          if ( v30 < 0 )
                            goto LABEL_468;
                          if ( v357 != 4 )
                            goto LABEL_551;
                          v888 = *v358;
                        }
                        else
                        {
                          v30 = -1073741811;
                        }
                        if ( v30 < 0 )
                          goto LABEL_468;
                        if ( !*((_QWORD *)&v843 + 1) )
                        {
                          v30 = -1073741811;
                          goto LABEL_468;
                        }
                        v359 = *((_QWORD *)&v843 + 1);
                        m = *((_QWORD *)&v843 + 1);
                        do
                        {
                          v30 = RtlULongLongAdd(v359, 4LL, &m);
                          if ( v30 < 0 )
                            goto LABEL_680;
                          v30 = RtlULongLongAdd(m, v360, &m);
                          if ( v30 < 0 )
                            goto LABEL_680;
                          v359 = m;
                        }
                        while ( (unsigned int)(v361 + 1) < 3 );
                        v30 = RtlULongLongAdd(m, 4LL, &m);
                        if ( v30 < 0 )
                        {
LABEL_680:
                          v363 = v945;
                          goto LABEL_438;
                        }
                        v363 = (const void *)m;
                        v885 = v362;
                        if ( !v362 )
                          v363 = 0LL;
                        v945 = v363;
LABEL_438:
                        if ( v30 < 0 )
                          goto LABEL_468;
                        v364 = *((_QWORD *)&v843 + 1);
                        m = *((_QWORD *)&v843 + 1);
                        do
                        {
                          v30 = RtlULongLongAdd(v364, 4LL, &m);
                          if ( v30 < 0 )
                            goto LABEL_681;
                          v30 = RtlULongLongAdd(m, v365, &m);
                          if ( v30 < 0 )
                            goto LABEL_681;
                          v364 = m;
                        }
                        while ( (unsigned int)(v366 + 1) < 4 );
                        v30 = RtlULongLongAdd(m, 4LL, &m);
                        if ( v30 < 0 )
                        {
LABEL_681:
                          v367 = v886;
                          v368 = v946;
                          goto LABEL_447;
                        }
                        v368 = (_DWORD *)m;
                        v886 = v367;
                        if ( !v367 )
                          v368 = 0LL;
                        v946 = v368;
LABEL_447:
                        if ( v30 >= 0 )
                        {
                          if ( v367 != 4 )
                            goto LABEL_551;
                          v901 = *v368;
                        }
                        if ( v30 < 0 )
                          goto LABEL_468;
                        v369 = (unsigned int *)*((_QWORD *)&v843 + 1);
                        m = *((_QWORD *)&v843 + 1);
                        do
                        {
                          v370 = *v369;
                          v30 = RtlULongLongAdd(v369, 4LL, &m);
                          if ( v30 < 0 )
                            goto LABEL_683;
                          v30 = RtlULongLongAdd(m, v370, &m);
                          if ( v30 < 0 )
                            goto LABEL_683;
                          v369 = (unsigned int *)m;
                        }
                        while ( (unsigned int)(v373 + 1) < 5 );
                        v30 = RtlULongLongAdd(m, 4LL, &m);
                        if ( v30 < 0 )
                        {
LABEL_683:
                          v374 = v887;
                          v375 = v933;
                          goto LABEL_459;
                        }
                        v375 = (_DWORD *)m;
                        v887 = v374;
                        if ( !v374 )
                          v375 = 0LL;
                        v933 = v375;
LABEL_459:
                        if ( v30 < 0 )
                        {
                          v376 = v867;
LABEL_462:
                          if ( v30 >= 0 )
                          {
                            if ( v915 == v927 )
                            {
                              v873 = v888;
                              v872 = v371;
                              v857 = v376;
                              if ( v371 > 4 || v372 > 4 )
                              {
                                v30 = -2147024774;
                              }
                              else
                              {
                                memcpy_0(v18, v363, v372);
                                if ( v847 )
                                  v30 = v847;
                              }
                              goto LABEL_468;
                            }
                            goto LABEL_672;
                          }
LABEL_468:
                          v20 = v814;
                          goto LABEL_469;
                        }
                        if ( v374 == 4 )
                        {
                          v376 = *v375;
                          v867 = *v375;
                          goto LABEL_462;
                        }
LABEL_551:
                        v30 = -1073741789;
                        goto LABEL_468;
                      }
                      v935 = v129;
                      v138 = v129;
                      v936 = (__int64)v129;
                      v937 = v129;
                      v938 = (__int64)v129;
                      lpMem = v129;
                      v920 = (SIZE_T)v129;
                      v840 = (SIZE_T)v129;
                      if ( v127 )
                      {
                        v139 = v128;
                        if ( v128
                          && (v833 = v128 + 8LL, v140 = DirectUI::HAlloc((DirectUI *)v833), (m = (SIZE_T)v140) != 0) )
                        {
                          v141 = 0;
                          for ( i = 0LL; i < v128; ++i )
                            v141 ^= v127[i];
                          v143 = 0;
                          v825 = 0;
                          LODWORD(v816) = 0;
                          v144 = v127;
                          LODWORD(dwBytes) = 0;
                          v145 = -1;
                          v821 = -1;
                          v146 = v140;
                          v147 = v128 & 7;
                          if ( (v128 & 7) != 0 )
                          {
                            LODWORD(v816) = 0;
                            v429 = 0;
                            LODWORD(dwBytes) = 0;
                            v430 = 0;
                            v431 = 56;
                            do
                            {
                              v432 = *v144;
                              if ( v430 >= 4 )
                              {
                                v433 = dwBytes;
                                v429 |= v432 << v431;
                              }
                              else
                              {
                                v433 = (v432 << (v431 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v433;
                              }
                              ++v144;
                              ++v430;
                              v431 -= 8;
                            }
                            while ( v430 < v147 );
                            LODWORD(v816) = v429;
                            v143 = v433 ^ 0xB17A307A;
                            v434 = v429 ^ 0x42F6B18D;
                            v825 = v433 ^ 0xB17A307A;
                            v821 = v429 ^ 0x42F6B18D;
                            v435 = 0;
                            if ( (v139 & 7) != 0 )
                            {
                              do
                              {
                                if ( v435 >= 4 )
                                {
                                  v434 = __ROL4__(v434, 8);
                                  *v146 = v434;
                                }
                                else
                                {
                                  v143 = __ROL4__(v143, 8);
                                  *v146 = v143;
                                }
                                ++v146;
                                ++v435;
                              }
                              while ( v435 < v147 );
                              v143 = v825;
                              v434 = v821;
                            }
                            v436 = v147 - 4;
                            if ( v147 - 4 <= 0 )
                            {
                              v821 = 0;
                              v145 = 0;
                              if ( v436 < 0 )
                              {
                                v143 = v143 >> (-8 * v436) << (-8 * v436);
                                v825 = v143;
                              }
                            }
                            else
                            {
                              v145 = v434 >> (8 * (4 - v436)) << (8 * (4 - v436));
                              v821 = v145;
                            }
                          }
                          v148 = v139 >> 3;
                          if ( v139 >> 3 )
                          {
                            v149 = (int)v816;
                            v150 = v146 + 7;
                            v151 = dwBytes;
                            v152 = v144 + 2;
                            do
                            {
                              v153 = *(v152 - 1) | (*(v152 - 2) << 8);
                              v154 = v152[2] << 8;
                              v155 = *v152;
                              v152 += 8;
                              v156 = *(v152 - 7) | ((v155 | (v153 << 8)) << 8);
                              v157 = *(v152 - 3) | ((*(v152 - 4) | ((*(v152 - 5) | v154) << 8)) << 8);
                              v158 = v157 ^ v145;
                              v159 = v143 ^ v156 ^ (v158 - 19032) ^ 0xC81ECB17;
                              v160 = (__ROR4__(v159, 7) + 45493 * __ROR4__(v143 ^ v156 ^ (v158 - 19032), 15)) ^ v158;
                              v161 = (51991 * __ROR4__(v160 - 1313519016, 9) - __ROR4__(v160, 10)) ^ v159;
                              v162 = (__ROL4__(v161, 5) + 51230 * __ROL4__(v161 ^ 0xCB17, 4)) ^ v160;
                              v163 = (-937506025 - (v162 ^ 0xB1B54A58)) ^ v161;
                              v164 = (45493 * (v163 - 19032) - (v163 >> 6)) ^ v162;
                              v165 = (19032 * (__ROR4__(v164, 15) ^ 0xCB17)) ^ v163;
                              v166 = (51991 * (__ROR4__(~v165, 3) + 51230)) ^ v164;
                              v167 = (v166 + 937486993) ^ v165;
                              v168 = (45493 * (v167 ^ 0xC81E)) ^ __ROR4__(v167, 10) ^ v166;
                              v169 = __ROR4__(v168, 3) ^ (51991 * __ROL4__(v168 ^ 0x4A58, 6)) ^ v167;
                              v170 = (19032 * (__ROR4__(v169, 15) - 51230)) ^ v168;
                              v171 = (v170 >> 15) ^ (19032 * __ROL4__(v170 - 51991, 3)) ^ (v170 >> 1) ^ (19032 * (v170 ^ 0xC81E)) ^ v169;
                              v172 = (45493 * (v171 - 51991) - (v171 >> 13)) ^ v170;
                              v173 = __ROR4__(v172, 11) ^ (51991 * __ROR4__(-1313519016 - v172, 9)) ^ v171;
                              v174 = (v173 + 1313467786) ^ v172;
                              v175 = (19032 * (v174 ^ 0xB1B5) - __ROR4__(v174, 7)) ^ v173;
                              v176 = (45493 * __ROL4__(v175 ^ 0xC81E, 4) - __ROR4__(v175, 16)) ^ v174;
                              v177 = (__ROR4__(v176, 4) + 51991 * __ROR4__(-1313519016 - v176, 10)) ^ v175;
                              v178 = __ROR4__(v177, 9) ^ (51230 * __ROR4__(v177 + 1313519016, 4)) ^ v176;
                              v179 = (19032 * __ROL4__(v178 ^ 0xC81ECB17, 8) - __ROL4__(v178, 2)) ^ v177;
                              v180 = (45493 * __ROR4__(-937506025 - v179, 11) - __ROR4__(v179, 12)) ^ v178;
                              v181 = (v180 >> 8) ^ (51991 * (v180 ^ 0xB1B5)) ^ v179;
                              v825 = v151 ^ v181;
                              v151 = v156;
                              v821 = v149 ^ v181 ^ v180 ^ 0x79AB814F;
                              v149 = v157;
                              *(v150 - 4) = v825;
                              v825 = __ROR4__(v825, 8);
                              *v150 = v821;
                              v150 += 8;
                              v821 = __ROR4__(v821, 8);
                              *(v150 - 13) = v825;
                              v825 = __ROR4__(v825, 8);
                              *(v150 - 9) = v821;
                              v821 = __ROR4__(v821, 8);
                              *(v150 - 14) = v825;
                              v825 = __ROR4__(v825, 8);
                              *(v150 - 10) = v821;
                              v821 = __ROR4__(v821, 8);
                              *(v150 - 15) = v825;
                              *(v150 - 11) = v821;
                              v143 = __ROR4__(v825, 8);
                              v145 = __ROR4__(v821, 8);
                              v825 = v143;
                              v821 = v145;
                              --v148;
                            }
                            while ( v148 );
                            v19 = (void *)v836;
                            cx.cx = v865.cx;
                            v18 = (int *)v849;
                            v138 = (_QWORD *)v840;
                          }
                          v182 = (void *)m;
                          *(_QWORD *)(m + v139) = v141;
                          v183 = v833;
                          v920 = v833;
                          lpMem = v182;
                          v935 = &qword_1806BB098;
                          v936 = 8LL;
                          v938 = 160LL;
                          v937 = (__int64 *)xmmword_1806BAFF0;
                          v184 = GetProcessHeap();
                          v185 = HeapAlloc(v184, 8u, 0x30uLL);
                          v186 = v185;
                          if ( v185 )
                          {
                            *v185 = v183;
                            v187 = GetProcessHeap();
                            v188 = HeapAlloc(v187, 8u, v183);
                            if ( !v188 )
                              goto LABEL_599;
                            *((_QWORD *)v186 + 1) = v188;
                            memcpy_0(v188, v182, v183);
                            v186[4] = 160;
                            v189 = GetProcessHeap();
                            v190 = HeapAlloc(v189, 8u, 0xA0uLL);
                            if ( !v190 )
                              goto LABEL_599;
                            *((_QWORD *)v186 + 3) = v190;
                            *v190 = xmmword_1806BAFF0[0];
                            v190[1] = xmmword_1806BAFF0[1];
                            v190[2] = xmmword_1806BAFF0[2];
                            v190[3] = xmmword_1806BAFF0[3];
                            v190[4] = xmmword_1806BAFF0[4];
                            v190[5] = xmmword_1806BAFF0[5];
                            v190[6] = xmmword_1806BAFF0[6];
                            v190[7] = xmmword_1806BAFF0[7];
                            v190[8] = xmmword_1806BAFF0[8];
                            v190[9] = xmmword_1806BAFF0[9];
                            v186[8] = 8;
                            v191 = GetProcessHeap();
                            v192 = HeapAlloc(v191, 8u, 8uLL);
                            if ( v192 )
                            {
                              *((_QWORD *)v186 + 5) = v192;
                              v138 = v186;
                              *v192 = qword_1806BB098;
                              v193 = 0;
                              v186 = 0LL;
                            }
                            else
                            {
LABEL_599:
                              v193 = -1073741801;
                            }
                            if ( v186 )
                            {
                              v437 = (void *)*((_QWORD *)v186 + 1);
                              if ( v437 )
                              {
                                v438 = GetProcessHeap();
                                HeapFree(v438, 0, v437);
                                *((_QWORD *)v186 + 1) = 0LL;
                              }
                              v439 = (void *)*((_QWORD *)v186 + 3);
                              if ( v439 )
                              {
                                v440 = GetProcessHeap();
                                HeapFree(v440, 0, v439);
                                *((_QWORD *)v186 + 3) = 0LL;
                              }
                              v441 = (void *)*((_QWORD *)v186 + 5);
                              if ( v441 )
                              {
                                v442 = GetProcessHeap();
                                HeapFree(v442, 0, v441);
                                *((_QWORD *)v186 + 5) = 0LL;
                              }
                              v443 = GetProcessHeap();
                              HeapFree(v443, 0, v186);
                            }
                          }
                          else
                          {
                            v193 = -1073741801;
                          }
                          if ( v193 >= 0 )
                          {
                            v884 = v138;
                            v138 = 0LL;
                          }
                        }
                        else
                        {
                          v193 = -1073741823;
                        }
                        v194 = lpMem;
                        if ( lpMem )
                        {
                          v195 = GetProcessHeap();
                          HeapFree(v195, 0, v194);
                          lpMem = 0LL;
                        }
                        if ( v138 )
                        {
                          v444 = (void *)v138[1];
                          if ( v444 )
                          {
                            v445 = GetProcessHeap();
                            HeapFree(v445, 0, v444);
                            v138[1] = 0LL;
                          }
                          v446 = (void *)v138[3];
                          if ( v446 )
                          {
                            v447 = GetProcessHeap();
                            HeapFree(v447, 0, v446);
                            v138[3] = 0LL;
                          }
                          v448 = (void *)v138[5];
                          if ( v448 )
                          {
                            v449 = GetProcessHeap();
                            HeapFree(v449, 0, v448);
                            v138[5] = 0LL;
                          }
                          v450 = GetProcessHeap();
                          HeapFree(v450, 0, v138);
                        }
                      }
                      else
                      {
                        v193 = -1073741811;
                      }
                      v30 = v193 | 0x10000000;
                      if ( v30 < 0 )
                        goto LABEL_362;
                      v196 = (const void **)v884;
                      LODWORD(dwBytes) = 4;
                      v197 = 0LL;
                      v199 = RtlUIntAdd(4LL, *(unsigned int *)v884, &dwBytes);
                      if ( v199 < 0
                        || (v199 = RtlUIntAdd((unsigned int)dwBytes, v198, &dwBytes), v199 < 0)
                        || (v199 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v196 + 4), &dwBytes), v199 < 0)
                        || (v199 = RtlUIntAdd((unsigned int)dwBytes, v200, &dwBytes), v199 < 0) )
                      {
                        v201 = v855;
                      }
                      else
                      {
                        v199 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v196 + 8), &dwBytes);
                        v201 = v855;
                        if ( v199 >= 0 )
                          v201 = dwBytes;
                        v855 = v201;
                      }
                      if ( v199 >= 0 )
                      {
                        v202 = v201;
                        v203 = GetProcessHeap();
                        v204 = HeapAlloc(v203, 8u, v202);
                        v205 = v204;
                        if ( v204 )
                        {
                          m = (SIZE_T)v204;
                          *v204 = *(_DWORD *)v196;
                          v199 = RtlULongLongAdd(v204, 4LL, &m);
                          if ( v199 >= 0 )
                          {
                            memcpy_0((void *)m, v196[1], *(unsigned int *)v196);
                            v199 = RtlULongLongAdd(m, *(unsigned int *)v196, &m);
                            if ( v199 >= 0 )
                            {
                              v206 = m;
                              *(_DWORD *)m = *((_DWORD *)v196 + 4);
                              v199 = RtlULongLongAdd(v206, 4LL, &m);
                              if ( v199 >= 0 )
                              {
                                memcpy_0((void *)m, v196[3], *((unsigned int *)v196 + 4));
                                v199 = RtlULongLongAdd(m, *((unsigned int *)v196 + 4), &m);
                                if ( v199 >= 0 )
                                {
                                  v207 = m;
                                  *(_DWORD *)m = *((_DWORD *)v196 + 8);
                                  v199 = RtlULongLongAdd(v207, 4LL, &m);
                                  if ( v199 >= 0 )
                                  {
                                    memcpy_0((void *)m, v196[5], *((unsigned int *)v196 + 8));
                                    v199 = RtlULongLongAdd(m, *((unsigned int *)v196 + 8), &m);
                                    if ( v199 >= 0 )
                                    {
                                      v848 = v205;
                                      v205 = 0LL;
                                      LODWORD(v813) = v855;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v205 )
                          {
                            v451 = GetProcessHeap();
                            HeapFree(v451, 0, v205);
                          }
                        }
                        else
                        {
                          v199 = -1073741801;
                        }
                      }
                      v30 = v199 | 0x10000000;
                      if ( v30 < 0 )
                        goto LABEL_362;
                      v939 = 0LL;
                      v899 = 0;
                      v208 = 0;
                      v940 = 0LL;
                      v900 = 0;
                      v856 = 8;
                      v209 = RtlUIntAdd(8LL, (unsigned int)v830, &v856);
                      v30 = v211 | v209;
                      if ( (v211 | v209) >= 0 )
                      {
                        v212 = (v856 + 7) & 0xFFFFFFF8;
                        if ( v212 < v856 )
                        {
                          v30 = -1073741675;
                        }
                        else
                        {
                          v879 = (v856 + 7) & 0xFFFFFFF8;
                          v213 = RtlUIntAdd(v212, v210, &v879);
                          v214 = v880;
                          v30 = v213;
                          if ( v213 >= 0 )
                            v214 = v879;
                          v880 = v214;
                        }
                        if ( v30 < 0 )
                          goto LABEL_362;
                        if ( !*((_QWORD *)&v817 + 1) || (unsigned int)v817 <= 1 )
                          goto LABEL_618;
                        v215 = (unsigned int *)*((_QWORD *)&v817 + 1);
                        m = *((_QWORD *)&v817 + 1);
                        while ( 1 )
                        {
                          v216 = *v215;
                          v30 = RtlULongLongAdd(v215, 4LL, &m);
                          if ( v30 < 0 )
                            break;
                          v30 = RtlULongLongAdd(m, v216, &m);
                          if ( v30 < 0 )
                            break;
                          v215 = (unsigned int *)m;
                          if ( v217 != -1 )
                          {
                            v30 = RtlULongLongAdd(m, 4LL, &m);
                            if ( v30 >= 0 )
                            {
                              v219 = m;
                              v899 = v218;
                              if ( !v218 )
                                v219 = 0LL;
                              v939 = v219;
                            }
                            break;
                          }
                        }
                        if ( v30 < 0 )
                          goto LABEL_362;
                        if ( (unsigned int)v817 > 2 )
                        {
                          v220 = (unsigned int *)*((_QWORD *)&v817 + 1);
                          m = *((_QWORD *)&v817 + 1);
                          while ( 1 )
                          {
                            v221 = *v220;
                            v30 = RtlULongLongAdd(v220, 4LL, &m);
                            if ( v30 < 0 )
                              break;
                            v30 = RtlULongLongAdd(m, v221, &m);
                            if ( v30 < 0 )
                              break;
                            v220 = (unsigned int *)m;
                            if ( (unsigned int)(v223 + 1) >= 2 )
                            {
                              v30 = RtlULongLongAdd(m, 4LL, &m);
                              if ( v30 >= 0 )
                              {
                                v225 = m;
                                v208 = v224;
                                v900 = v224;
                                if ( !v224 )
                                  v225 = 0LL;
                                v940 = v225;
                              }
                              break;
                            }
                          }
                          if ( v30 < 0 )
                            goto LABEL_362;
                          LODWORD(dwBytes) = 4;
                          v30 = RtlUIntAdd(4LL, v222, &dwBytes);
                          if ( v30 < 0
                            || (v30 = RtlUIntAdd((unsigned int)dwBytes, v226, &dwBytes), v30 < 0)
                            || (v30 = RtlUIntAdd((unsigned int)dwBytes, v227, &dwBytes), v30 < 0)
                            || (v30 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v30 < 0) )
                          {
                            v228 = v882;
                          }
                          else
                          {
                            v30 = RtlUIntAdd((unsigned int)dwBytes, v208, &dwBytes);
                            v228 = v882;
                            if ( v30 >= 0 )
                              v228 = dwBytes;
                            v882 = v228;
                          }
                          if ( v30 < 0 )
                            goto LABEL_362;
                          if ( v228 > 0x400000 )
                          {
                            v30 = -2147418113;
                            goto LABEL_362;
                          }
                          v831 = v228;
                        }
                        else
                        {
LABEL_618:
                          v30 = -1073741811;
                        }
                      }
                      if ( v30 < 0 )
                        goto LABEL_362;
                      v229 = v831;
                      v230 = 0;
                      v231 = GetProcessHeap();
                      v232 = HeapAlloc(v231, 8u, v229);
                      if ( v232 )
                      {
                        v233 = v232;
                        v818 = (size_t)v232;
                      }
                      else
                      {
                        v233 = (_DWORD *)v818;
                        v230 = -1073741801;
                      }
                      v30 = v230 | 0x10000000;
                      if ( v30 < 0 )
                        goto LABEL_362;
                      if ( !v848 || !v233 )
                      {
                        v30 = -2147024809;
                        goto LABEL_362;
                      }
                      v957[0] = v848;
                      v958 = (int)v813;
                      v959 = v831;
                      v957[1] = v233;
                      v960 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v235 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v957);
                        v236 = v831;
                        v30 = v235 | 0x10000000;
                        if ( v235 >= 0 )
                          v236 = v959;
                        v831 = v236;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v30 = LastError;
                        if ( LastError > 0 )
                          v30 = (unsigned __int16)LastError | 0x80070000;
                        if ( v30 >= 0 )
                          v30 = -2147467259;
                        v236 = v831;
                      }
                      if ( v30 == -805306333 )
                      {
                        v30 = -2147024774;
                        goto LABEL_362;
                      }
                      if ( v30 < 0 )
                        goto LABEL_362;
                      if ( v236 < 4 )
                        goto LABEL_629;
                      v237 = (unsigned int)*v233;
                      v238 = v233 + 1;
                      LODWORD(v813) = *v233;
                      if ( v233 + 1 >= v233 )
                      {
                        if ( v236 - 4 < (unsigned int)v237 )
                          goto LABEL_629;
                        v239 = (_DWORD *)((char *)v238 + v237);
                        v840 = v237;
                        if ( (_DWORD *)((char *)v238 + v237) >= v238 && (unsigned int)v237 < 0xFFFFFFFC )
                        {
                          if ( v236 - ((_DWORD)v237 + 4) < 4 )
                            goto LABEL_629;
                          v240 = *v239;
                          v241 = v239 + 1;
                          LODWORD(v830) = *v239;
                          v816 = v239 + 1;
                          if ( v239 + 1 >= v239 )
                          {
                            v242 = v237 + 8;
                            if ( (int)v237 + 8 >= (unsigned int)(v237 + 4) )
                            {
                              if ( v236 - v242 < (unsigned int)v240 )
                                goto LABEL_629;
                              v243 = (unsigned int *)((char *)v241 + v240);
                              m = v240;
                              if ( (unsigned int *)((char *)v241 + v240) >= v241 )
                              {
                                v244 = v240 + v242;
                                if ( (unsigned int)v240 + v242 >= v242 )
                                {
                                  if ( v236 - v244 < 4 )
                                    goto LABEL_629;
                                  v245 = *v243;
                                  dwBytes = (SIZE_T)(v243 + 1);
                                  if ( v243 + 1 >= v243 )
                                  {
                                    v246 = v244 + 4;
                                    if ( v244 + 4 >= v244 )
                                    {
                                      if ( v236 - v246 < (unsigned int)v245 )
                                        goto LABEL_629;
                                      if ( (unsigned int)v245 + v246 >= v246 )
                                      {
                                        if ( v236 == (_DWORD)v245 + v246
                                          && (unsigned int)(v237 + v245 + v240) + 12LL == v236 )
                                        {
                                          v247 = GetProcessHeap();
                                          v248 = HeapAlloc(v247, 8u, 0x30uLL);
                                          if ( !v248 )
                                          {
                                            v249 = -1073741801;
LABEL_304:
                                            if ( v249 >= 0 )
                                            {
                                              v815 = v197;
                                              v197 = 0LL;
                                            }
                                            if ( v197 )
                                            {
                                              v460 = (void *)*((_QWORD *)v197 + 1);
                                              if ( v460 )
                                              {
                                                v461 = GetProcessHeap();
                                                HeapFree(v461, 0, v460);
                                                *((_QWORD *)v197 + 1) = 0LL;
                                              }
                                              v462 = (void *)*((_QWORD *)v197 + 3);
                                              if ( v462 )
                                              {
                                                v463 = GetProcessHeap();
                                                HeapFree(v463, 0, v462);
                                                *((_QWORD *)v197 + 3) = 0LL;
                                              }
                                              v464 = (void *)*((_QWORD *)v197 + 5);
                                              if ( v464 )
                                              {
                                                v465 = GetProcessHeap();
                                                HeapFree(v465, 0, v464);
                                                *((_QWORD *)v197 + 5) = 0LL;
                                              }
                                              v466 = GetProcessHeap();
                                              HeapFree(v466, 0, v197);
                                            }
LABEL_307:
                                            v30 = v249 | 0x10000000;
                                            if ( v30 >= 0 )
                                            {
                                              v70 = v815;
                                              v864 = 0LL;
                                              v256 = 0;
                                              v914 = 0LL;
                                              if ( v815 )
                                              {
                                                v257 = (unsigned __int8 *)*((_QWORD *)v815 + 1);
                                                v830 = v257;
                                                if ( !v257 )
                                                {
                                                  v256 = -1073741811;
LABEL_328:
                                                  v70 = v815;
                                                  goto LABEL_329;
                                                }
                                                if ( *v815 )
                                                {
                                                  v258 = *v815 - 8LL;
                                                  v840 = v258;
                                                  v259 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v258);
                                                  m = (SIZE_T)v259;
                                                  v261 = v259;
                                                  if ( v259 )
                                                  {
                                                    LOBYTE(v260) = 0;
                                                    v827 = 0;
                                                    v262 = v257;
                                                    v263 = v259;
                                                    v264 = v258 & 7;
                                                    if ( (v258 & 7) != 0 )
                                                    {
                                                      v819 = -1;
                                                      v823 = 0;
                                                      LODWORD(dwBytes) = 0;
                                                      LODWORD(v816) = 0;
                                                      v467 = 0;
                                                      v468 = 56;
                                                      v469 = 0;
                                                      do
                                                      {
                                                        v470 = *v262;
                                                        if ( v467 >= 4 )
                                                        {
                                                          v471 = (v470 << v468) | dwBytes;
                                                          LODWORD(dwBytes) = v471;
                                                        }
                                                        else
                                                        {
                                                          v471 = dwBytes;
                                                          v469 |= v470 << (v468 - 32);
                                                        }
                                                        ++v262;
                                                        ++v467;
                                                        v468 -= 8;
                                                      }
                                                      while ( v467 < v264 );
                                                      LODWORD(v816) = v469;
                                                      cx.cx = v865.cx;
                                                      v266 = (unsigned int)v816 ^ 0x92F65A5;
                                                      v472 = v471 ^ 0x699A899C;
                                                      v823 = (unsigned int)v816 ^ 0x92F65A5;
                                                      v819 = v471 ^ 0x699A899C;
                                                      v473 = 0;
                                                      if ( (v258 & 7) != 0 )
                                                      {
                                                        do
                                                        {
                                                          if ( v473 >= 4 )
                                                          {
                                                            v472 = __ROL4__(v472, 8);
                                                            *(_BYTE *)v263 = v472;
                                                          }
                                                          else
                                                          {
                                                            v266 = __ROL4__(v266, 8);
                                                            *(_BYTE *)v263 = v266;
                                                          }
                                                          v263 = (DirectUI *)((char *)v263 + 1);
                                                          ++v473;
                                                        }
                                                        while ( v473 < v264 );
                                                        v266 = v823;
                                                        v472 = v819;
                                                      }
                                                      v474 = v264 - 4;
                                                      if ( v264 - 4 <= 0 )
                                                      {
                                                        v819 = 0;
                                                        v265 = 0;
                                                        if ( v474 < 0 )
                                                        {
                                                          v266 = v266 >> (-8 * v474) << (-8 * v474);
                                                          v823 = v266;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v265 = v472 >> (8 * (4 - v474)) << (8 * (4 - v474));
                                                        v819 = v265;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      LODWORD(dwBytes) = -1;
                                                      v265 = 0;
                                                      LODWORD(v816) = 0;
                                                      v266 = 0;
                                                      v819 = 0;
                                                      v823 = 0;
                                                    }
                                                    v267 = v258 >> 3;
                                                    if ( v258 >> 3 )
                                                    {
                                                      v268 = dwBytes;
                                                      v260 = (char *)v263 + 7;
                                                      v269 = (int)v816;
                                                      v270 = v262 + 2;
                                                      v271 = v267;
                                                      do
                                                      {
                                                        v272 = *(v270 - 1) | (*(v270 - 2) << 8);
                                                        v273 = v270[2] << 8;
                                                        v274 = *v270;
                                                        v270 += 8;
                                                        v275 = *(v270 - 7) | ((v274 | (v272 << 8)) << 8);
                                                        v276 = v275 ^ v266;
                                                        v277 = *(v270 - 3) | ((*(v270 - 4) | ((*(v270 - 5) | v273) << 8)) << 8);
                                                        v278 = v276 ^ v277 ^ v265 ^ 0xAC987321;
                                                        v279 = (__ROL4__(v278, 10)
                                                              + 4991 * __ROL4__(v278 + 1419157410, 5)) ^ v276;
                                                        v280 = (43881 * __ROR4__(v279 + 133239679, 9) - __ROL4__(v279, 2)) ^ v278;
                                                        v281 = (24670 * (v280 - 4991) - (v280 >> 13)) ^ v279;
                                                        v282 = (2033 * __ROL4__(v281 ^ 0xAB69, 6) - __ROL4__(v281, 2)) ^ v280;
                                                        v283 = (133239679 - (v282 ^ 0xAB69605E)) ^ v281;
                                                        v284 = (43881 * (v283 ^ 0x137F)) ^ __ROR4__(v283, 6) ^ v282;
                                                        v285 = (__ROL4__(v284, 2)
                                                              + 24670 * __ROR4__(v284 + 133239679, 15)) ^ v283;
                                                        v286 = (2033 * __ROR4__(v285 + 1419157410, 14)
                                                              - __ROL4__(v285, 8)) ^ v284;
                                                        v287 = __ROR4__(v286, 10) ^ (4991
                                                                                   * __ROR4__(v286 ^ 0xAB69605E, 12)) ^ v285;
                                                        v288 = (v287 >> 10) ^ (43881 * (v287 ^ 0x7F1)) ^ v286;
                                                        v289 = (2033 * (__ROR4__(~v288, 5) + 24670)) ^ v287;
                                                        v290 = v288 ^ (v289 - 2033) ^ 0xAB69605E;
                                                        v291 = ((v290 >> 2)
                                                              + 4991 * __ROL4__(v288 ^ (v289 - 2033) ^ 0xAB6967AF, 2)) ^ v289;
                                                        v292 = (__ROL4__(v291, 7) + 43881
                                                                                  * __ROR4__(v291 - 133239679, 6)) ^ v290;
                                                        v293 = (24670 * (v292 ^ 0x137F) + __ROR4__(v292, 9)) ^ v291;
                                                        v294 = (__ROL4__(v293, 7) + 2033 * __ROL4__(v293 ^ 0xAB69, 5)) ^ v292;
                                                        v295 = v293 ^ v294 ^ 0xAC987321;
                                                        v296 = (4991 * (__ROR4__(v295, 3) - 43881)) ^ v294;
                                                        v297 = (24670 * __ROR4__(v296 - 133239679, 1) - __ROR4__(v296, 6)) ^ v295;
                                                        v298 = (__ROL4__(v297, 14)
                                                              + 2033 * __ROL4__(v297 - 1419157410, 3)) ^ v296;
                                                        v299 = (4991 * __ROL4__(v298 - 1419157410, 15)
                                                              - __ROR4__(v298, 14)) ^ v297;
                                                        v300 = (v299 >> 3) ^ (43881 * (v299 ^ 0x605E)) ^ v298;
                                                        v819 = v268 ^ v300;
                                                        v268 = v277;
                                                        v301 = v269 ^ __ROL4__(v300, 2) ^ (24670
                                                                                         * __ROL4__(v300 ^ 0x7F1137F, 4));
                                                        v269 = v275;
                                                        v823 = v301 ^ v299;
                                                        *(v260 - 4) = v301 ^ v299;
                                                        v823 = __ROR4__(v823, 8);
                                                        *v260 = v819;
                                                        v819 = __ROR4__(v819, 8);
                                                        *(v260 - 5) = v823;
                                                        v823 = __ROR4__(v823, 8);
                                                        *(v260 - 1) = v819;
                                                        v819 = __ROR4__(v819, 8);
                                                        *(v260 - 6) = v823;
                                                        v823 = __ROR4__(v823, 8);
                                                        *(v260 - 2) = v819;
                                                        v819 = __ROR4__(v819, 8);
                                                        *(v260 - 7) = v823;
                                                        *(v260 - 3) = v819;
                                                        v260 += 8;
                                                        v266 = __ROR4__(v823, 8);
                                                        v265 = __ROR4__(v819, 8);
                                                        v823 = v266;
                                                        v819 = v265;
                                                        --v271;
                                                      }
                                                      while ( v271 );
                                                      LOBYTE(v260) = v827;
                                                      v19 = (void *)v836;
                                                      cx.cx = v865.cx;
                                                      v18 = (int *)v849;
                                                      v258 = v840;
                                                      v261 = (DirectUI *)m;
                                                    }
                                                    for ( j = 0LL; j < v258; ++j )
                                                      LOBYTE(v260) = *((_BYTE *)v261 + j) ^ (unsigned __int8)v260;
                                                    if ( (unsigned __int8)v260 == *(_QWORD *)&v830[v258] )
                                                    {
                                                      v303 = v261;
                                                      v864 = v261;
                                                      v914 = v258;
                                                      v261 = 0LL;
                                                      v304 = 0;
                                                    }
                                                    else
                                                    {
                                                      v303 = v864;
                                                      v304 = -1073425151;
                                                    }
                                                    if ( v261 )
                                                    {
                                                      DirectUI::HFree(v261, v260);
                                                      v303 = v864;
                                                    }
                                                    if ( v304 >= 0 )
                                                    {
                                                      pcchLength = (size_t)v303;
                                                      v303 = 0LL;
                                                      v841 = v914;
                                                      v864 = 0LL;
                                                      goto LABEL_326;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v303 = v864;
                                                  }
                                                  v256 = -1073741823;
LABEL_326:
                                                  if ( v303 )
                                                  {
                                                    v475 = GetProcessHeap();
                                                    HeapFree(v475, 0, v303);
                                                    v864 = 0LL;
                                                  }
                                                  goto LABEL_328;
                                                }
                                                v256 = -1073741811;
                                                v70 = v815;
                                              }
                                              else
                                              {
                                                v256 = -1073741811;
                                              }
LABEL_329:
                                              v30 = v256 | 0x10000000;
                                              if ( v30 < 0 )
                                                goto LABEL_363;
                                              LODWORD(dwBytes) = 0;
                                              m = pcchLength;
                                              if ( v841 >= 4 )
                                              {
                                                LODWORD(v830) = *(_DWORD *)pcchLength;
                                                v306 = RtlULongLongAdd(pcchLength, 4LL, &m);
                                                if ( v306 < 0 )
                                                  goto LABEL_361;
                                                v306 = RtlUIntAdd(0LL, v305, &dwBytes);
                                                if ( v306 < 0 )
                                                  goto LABEL_361;
                                                if ( v841 - (unsigned int)dwBytes >= v308 )
                                                {
                                                  v309 = *(unsigned int *)m;
                                                  v306 = RtlULongLongAdd(m, v307, &m);
                                                  if ( v306 < 0 )
                                                    goto LABEL_361;
                                                  v306 = RtlUIntAdd((unsigned int)dwBytes, v310, &dwBytes);
                                                  if ( v306 < 0 )
                                                    goto LABEL_361;
                                                  if ( v841 - (unsigned int)dwBytes >= (unsigned int)v309 )
                                                  {
                                                    v306 = RtlUIntAdd(
                                                             (unsigned int)dwBytes,
                                                             (unsigned int)v309,
                                                             &dwBytes);
                                                    if ( v306 < 0 )
                                                      goto LABEL_361;
                                                    v313 = (const void *)m;
                                                    if ( v311 + (unsigned __int64)v841 >= m + v309
                                                      && v841 + v311 - m - v309 < 8 )
                                                    {
                                                      LODWORD(v816) = v312;
                                                      v314 = (void *)v312;
                                                      m = v312;
                                                      v306 = v312;
                                                      if ( !v313 )
                                                      {
LABEL_353:
                                                        if ( (_DWORD)v309 )
                                                        {
                                                          v322 = GetProcessHeap();
                                                          v314 = HeapAlloc(v322, 8u, v309);
                                                          m = (SIZE_T)v314;
                                                          if ( !v314 )
                                                          {
                                                            v306 = -1073741801;
                                                            goto LABEL_359;
                                                          }
                                                          v306 = 0;
                                                        }
                                                        if ( v313 )
                                                        {
                                                          memcpy_0(v314, v313, v309);
                                                          v314 = (void *)m;
                                                        }
                                                        *((_QWORD *)&v843 + 1) = v314;
                                                        *(_QWORD *)&v843 = __PAIR64__(v309, (unsigned int)v816);
LABEL_359:
                                                        if ( v306 < 0 || (_DWORD)v830 == (_DWORD)v843 )
                                                          goto LABEL_361;
                                                        goto LABEL_671;
                                                      }
                                                      v306 = RtlULongLongAdd(v313, (unsigned int)v309, &v833);
                                                      if ( v306 < 0 )
                                                        goto LABEL_359;
                                                      v316 = v833;
                                                      if ( (unsigned __int64)v313 < v833 )
                                                      {
                                                        do
                                                        {
                                                          v306 = RtlULongLongAdd(v315, 4LL, &v833);
                                                          if ( v306 < 0 )
                                                            goto LABEL_361;
                                                          if ( v833 > v318 )
                                                            goto LABEL_669;
                                                          v319 = RtlUIntAdd(4LL, *v317, &v813);
                                                          v306 = v319;
                                                          if ( v319 >= 0 )
                                                            v321 = (unsigned int)v813;
                                                          v903 = v321;
                                                          if ( v319 < 0 )
                                                            goto LABEL_361;
                                                          v306 = RtlULongLongAdd(v320, v321, &v836);
                                                          if ( v306 < 0 )
                                                            goto LABEL_361;
                                                          v315 = v836;
                                                          if ( v836 > v316 )
                                                            goto LABEL_669;
                                                          LODWORD(v816) = (_DWORD)v816 + 1;
                                                        }
                                                        while ( v836 < v316 );
                                                      }
                                                      if ( v315 == v316 )
                                                      {
                                                        v314 = (void *)m;
                                                        goto LABEL_353;
                                                      }
LABEL_669:
                                                      v306 = -1073741811;
LABEL_361:
                                                      v30 = v306 | 0x10000000;
                                                      goto LABEL_362;
                                                    }
                                                  }
                                                }
                                              }
LABEL_671:
                                              v306 = -1073741762;
                                              goto LABEL_361;
                                            }
LABEL_362:
                                            v70 = v815;
                                            goto LABEL_363;
                                          }
                                          v249 = 0;
                                          if ( v818 == -4LL )
                                          {
                                            *(_DWORD *)v248 = 0;
                                            v248[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v248 = (_DWORD)v813;
                                            v250 = GetProcessHeap();
                                            v251 = HeapAlloc(v250, 8u, v840);
                                            if ( !v251 )
                                              goto LABEL_631;
                                            v248[1] = v251;
                                            memcpy_0(v251, (const void *)(v818 + 4), v840);
                                          }
                                          if ( v816 )
                                          {
                                            *((_DWORD *)v248 + 4) = (_DWORD)v830;
                                            v252 = GetProcessHeap();
                                            v253 = HeapAlloc(v252, 8u, m);
                                            if ( !v253 )
                                              goto LABEL_631;
                                            v248[3] = v253;
                                            v249 = 0;
                                            memcpy_0(v253, v816, m);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v248 + 4) = 0;
                                            v248[3] = 0LL;
                                          }
                                          if ( !dwBytes )
                                          {
                                            *((_DWORD *)v248 + 8) = 0;
                                            v248[5] = 0LL;
                                            goto LABEL_302;
                                          }
                                          *((_DWORD *)v248 + 8) = v245;
                                          v254 = GetProcessHeap();
                                          v255 = HeapAlloc(v254, 8u, v245);
                                          if ( v255 )
                                          {
                                            v248[5] = v255;
                                            v249 = 0;
                                            memcpy_0(v255, (const void *)dwBytes, v245);
LABEL_302:
                                            v197 = (unsigned int *)v248;
                                            v248 = 0LL;
                                            goto LABEL_303;
                                          }
LABEL_631:
                                          v249 = -1073741801;
LABEL_303:
                                          if ( v248 )
                                          {
                                            v453 = (void *)v248[1];
                                            if ( v453 )
                                            {
                                              v454 = GetProcessHeap();
                                              HeapFree(v454, 0, v453);
                                              v248[1] = 0LL;
                                            }
                                            v455 = (void *)v248[3];
                                            if ( v455 )
                                            {
                                              v456 = GetProcessHeap();
                                              HeapFree(v456, 0, v455);
                                              v248[3] = 0LL;
                                            }
                                            v457 = (void *)v248[5];
                                            if ( v457 )
                                            {
                                              v458 = GetProcessHeap();
                                              HeapFree(v458, 0, v457);
                                              v248[5] = 0LL;
                                            }
                                            v459 = GetProcessHeap();
                                            HeapFree(v459, 0, v248);
                                          }
                                          goto LABEL_304;
                                        }
LABEL_629:
                                        v249 = -1073741762;
                                        goto LABEL_307;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v249 = -1073741675;
                      goto LABEL_307;
                    }
                  }
LABEL_147:
                  if ( v30 < 0 )
                    goto LABEL_468;
                  goto LABEL_148;
                }
                v105 = (unsigned int *)*((_QWORD *)&v817 + 1);
                v818 = *((_QWORD *)&v817 + 1);
                if ( (_DWORD)v817 )
                {
                  do
                  {
                    v106 = RtlUIntAdd(4LL, *v105, &v813);
                    v30 = v106;
                    if ( v106 >= 0 )
                      v108 = (unsigned int)v813;
                    v854 = v108;
                    if ( v106 < 0 )
                      goto LABEL_147;
                    v30 = RtlULongLongAdd(v107, v108, &v818);
                    if ( v30 < 0 )
                      goto LABEL_147;
                    v105 = (unsigned int *)v818;
                  }
                  while ( v109 + 1 < (unsigned int)v817 );
                }
                v30 = RtlULongLongAdd(v105, 4LL, &v834);
                if ( v30 < 0 )
                  goto LABEL_147;
                if ( (unsigned __int64)(v110 + 2) <= *((_QWORD *)&v817 + 1) + (unsigned __int64)DWORD1(v817) )
                {
                  v111 = v834;
                  *v110 = 4;
                  *v111 = v878;
                  LODWORD(v817) = v817 + 1;
                  goto LABEL_147;
                }
LABEL_573:
                v30 = -1073741789;
                goto LABEL_468;
              }
            }
          }
        }
        else
        {
          v30 = -1073741811;
        }
        if ( v30 < 0 )
          goto LABEL_468;
        goto LABEL_136;
      }
      v88 = 2 * v818;
      if ( v87 )
      {
        if ( v88 )
          goto LABEL_113;
      }
      else if ( !v88 )
      {
LABEL_113:
        if ( *((_QWORD *)&v817 + 1) )
        {
          v89 = 0;
          v90 = (unsigned int *)*((_QWORD *)&v817 + 1);
          v818 = *((_QWORD *)&v817 + 1);
          if ( (_DWORD)v817 )
          {
            while ( 1 )
            {
              v91 = RtlUIntAdd(4LL, *v90, &v813);
              v30 = v91;
              if ( v91 >= 0 )
                v93 = (unsigned int)v813;
              v852 = v93;
              if ( v91 < 0 )
                break;
              v30 = RtlULongLongAdd(v92, v93, &v818);
              if ( v30 < 0 )
                break;
              v90 = (unsigned int *)v818;
              if ( ++v89 >= (unsigned int)v817 )
                goto LABEL_120;
            }
          }
          else
          {
LABEL_120:
            v30 = RtlULongLongAdd(v90, 4LL, &v834);
            if ( v30 >= 0 )
            {
              if ( (unsigned __int64)v94 + v96 + 4 > *((_QWORD *)&v817 + 1) + (unsigned __int64)DWORD1(v817) )
              {
                v30 = -1073741789;
              }
              else
              {
                v97 = v834;
                *v94 = v96;
                memcpy_0(v97, v95, (unsigned int)v96);
                LODWORD(v817) = v817 + 1;
              }
            }
          }
        }
        else
        {
          v422 = RtlUIntAdd(4LL, v88, &v813);
          v423 = v852;
          v30 = v422;
          if ( v422 >= 0 )
            v423 = (unsigned int)v813;
          v852 = v423;
          if ( v422 >= 0 )
          {
            v30 = RtlUIntAdd(DWORD1(v817), v423, (char *)&v817 + 4);
            if ( v30 >= 0 )
            {
              LODWORD(v817) = v817 + 1;
              v30 = 0;
            }
          }
        }
        goto LABEL_123;
      }
      v30 = -1073741811;
      goto LABEL_123;
    }
    v62 = (unsigned int *)*((_QWORD *)&v817 + 1);
    v818 = *((_QWORD *)&v817 + 1);
    if ( (_DWORD)v817 )
    {
      do
      {
        v63 = RtlUIntAdd(4LL, *v62, &v813);
        v30 = v63;
        if ( v63 >= 0 )
          v66 = (unsigned int)v813;
        v861 = v66;
        if ( v63 < 0 )
          goto LABEL_83;
        v30 = RtlULongLongAdd(v65, v66, &v818);
        if ( v30 < 0 )
          goto LABEL_83;
        v62 = (unsigned int *)v818;
      }
      while ( v67 + 1 < (unsigned int)v817 );
    }
    v30 = RtlULongLongAdd(v62, 4LL, &v834);
    if ( v30 < 0 )
    {
LABEL_83:
      v70 = 0LL;
      goto LABEL_84;
    }
    if ( (unsigned __int64)v68 + v24 + 4 <= *((_QWORD *)&v817 + 1) + (unsigned __int64)DWORD1(v817) )
    {
      v69 = v834;
      *v68 = v24;
      memcpy_0(v69, v23, v24);
      LODWORD(v817) = v817 + 1;
      goto LABEL_83;
    }
    goto LABEL_544;
  }
LABEL_545:
  v20 = v23;
LABEL_469:
  *(_QWORD *)&v817 = 0LL;
  v377 = (void *)*((_QWORD *)&v817 + 1);
  if ( *((_QWORD *)&v817 + 1) )
  {
    v378 = GetProcessHeap();
    HeapFree(v378, 0, v377);
    *((_QWORD *)&v817 + 1) = 0LL;
  }
  *(_QWORD *)&v843 = 0LL;
  v379 = (void *)*((_QWORD *)&v843 + 1);
  if ( *((_QWORD *)&v843 + 1) )
  {
    v380 = GetProcessHeap();
    HeapFree(v380, 0, v379);
    *((_QWORD *)&v843 + 1) = 0LL;
  }
  if ( v20 )
  {
    v381 = GetProcessHeap();
    HeapFree(v381, 0, v20);
  }
  v382 = (void *)v845;
  if ( v845 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v382);
  }
  if ( v30 < 0 )
  {
    v18 = v881;
    v384 = v862;
    goto LABEL_480;
  }
  if ( v857 )
  {
    v814 = 0LL;
    v828 = 0uLL;
    v476 = 0LL;
    v866 = 0uLL;
    v477 = 0LL;
    v934 = &unk_1806BB0A0;
    v862 = 0;
    v909 = 160LL;
    v478 = GetProcessHeap();
    v479 = (unsigned int *)HeapAlloc(v478, 8u, 0xA0uLL);
    v480 = v479;
    if ( !v479 )
    {
LABEL_703:
      *(_QWORD *)&v828 = 0LL;
      v503 = (void *)*((_QWORD *)&v828 + 1);
      if ( *((_QWORD *)&v828 + 1) )
      {
        v504 = GetProcessHeap();
        HeapFree(v504, 0, v503);
        *((_QWORD *)&v828 + 1) = 0LL;
      }
      *(_QWORD *)&v866 = 0LL;
      v505 = (void *)*((_QWORD *)&v866 + 1);
      if ( *((_QWORD *)&v866 + 1) )
      {
        v506 = GetProcessHeap();
        HeapFree(v506, 0, v505);
        *((_QWORD *)&v866 + 1) = 0LL;
      }
      if ( v476 )
      {
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v476);
      }
      if ( v477 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v477);
      }
      goto LABEL_479;
    }
    memcpy_0(v479, v934, v909);
    v481 = (unsigned int)v909;
    v476 = v480;
    v815 = v480;
    v916 = 8LL;
    v928 = &unk_1806BB090;
    v482 = GetProcessHeap();
    v483 = HeapAlloc(v482, 8u, 8uLL);
    v833 = (SIZE_T)v483;
    v484 = v483;
    if ( !v483 )
    {
LABEL_702:
      v477 = v814;
      goto LABEL_703;
    }
    memcpy_0(v483, v928, v916);
    v485 = v916;
    v814 = v484;
    v926 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v813) < 0
      || (v858 = (int)v813, (int)RtlUIntAdd(0LL, (unsigned int)v813, &dwBytes) < 0)
      || (int)RtlUIntAdd(v486, (unsigned int)v481, &v813) < 0
      || (v858 = (int)v813, v487 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v813, &dwBytes), (v489 | v487) < 0)
      || (int)RtlUIntAdd(v488, v485, &v813) < 0
      || (v858 = (int)v813, v490 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v813, &dwBytes), (v493 | v490) < 0)
      || (int)RtlUIntAdd(v492, (unsigned int)(v491 + 8), &v813) < 0
      || (v858 = (int)v813, v494 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v813, &dwBytes), (v495 | v494) < 0) )
    {
      v476 = v480;
      v477 = v484;
      goto LABEL_703;
    }
    DWORD1(v828) = dwBytes;
    v496 = dwBytes;
    v497 = GetProcessHeap();
    v498 = HeapAlloc(v497, 8u, v496);
    v499 = 0LL;
    if ( !v498 )
      goto LABEL_701;
    *((_QWORD *)&v828 + 1) = v498;
    LODWORD(v828) = 0;
    v868 = 4;
    if ( &v868 )
    {
      v500 = RtlULongLongAdd(v498, 4LL, &v846);
      if ( v500 < 0 || v501 + 2 > (_DWORD *)((char *)v501 + DWORD1(v828)) )
        goto LABEL_701;
      v502 = v846;
      *v501 = 4;
      *v502 = v868;
      LODWORD(v828) = v828 + 1;
    }
    else
    {
      v500 = -1073741811;
    }
    if ( v500 < 0 )
      goto LABEL_701;
    if ( (_DWORD)v481 )
    {
      if ( *((_QWORD *)&v828 + 1) == v499 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v481, &v813) < 0 )
          goto LABEL_701;
        v889 = (int)v813;
        if ( (int)RtlUIntAdd(DWORD1(v828), (unsigned int)v813, (char *)&v828 + 4) < 0 )
          goto LABEL_701;
        LODWORD(v828) = v828 + 1;
        goto LABEL_727;
      }
      v509 = (unsigned int *)*((_QWORD *)&v828 + 1);
      pcchLength = *((_QWORD *)&v828 + 1);
      if ( (unsigned int)v828 > (unsigned int)v499 )
      {
        while ( (int)RtlUIntAdd(4LL, *v509, &v813) >= 0 )
        {
          v889 = (int)v813;
          if ( (int)RtlULongLongAdd(v510, (unsigned int)v813, &pcchLength) < 0 )
            break;
          v509 = (unsigned int *)pcchLength;
          if ( v511 + 1 >= (unsigned int)v828 )
            goto LABEL_722;
        }
        goto LABEL_701;
      }
LABEL_722:
      v512 = RtlULongLongAdd(v509, 4LL, &v846);
      if ( v512 < 0 || (unsigned __int64)v513 + v481 + 4 > *((_QWORD *)&v828 + 1) + (unsigned __int64)DWORD1(v828) )
        goto LABEL_701;
      v514 = v846;
      *v513 = v481;
      memcpy_0(v514, v480, v481);
      LODWORD(v828) = v828 + 1;
      v499 = 0LL;
    }
    else
    {
      v512 = -1073741811;
    }
    if ( v512 < 0 )
      goto LABEL_701;
LABEL_727:
    if ( v485 )
    {
      if ( *((_QWORD *)&v828 + 1) == v499 )
      {
        if ( (int)RtlUIntAdd(4LL, v485, &v813) < 0 )
          goto LABEL_701;
        v890 = (int)v813;
        if ( (int)RtlUIntAdd(DWORD1(v828), (unsigned int)v813, (char *)&v828 + 4) < 0 )
          goto LABEL_701;
        LODWORD(v828) = v828 + 1;
LABEL_741:
        v917 = v926;
        if ( !&v917 )
        {
          v525 = -1073741811;
LABEL_754:
          if ( v525 >= 0 )
            goto LABEL_755;
          goto LABEL_701;
        }
        if ( *((_QWORD *)&v828 + 1) == v499 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &v813) >= 0 )
          {
            v891 = (int)v813;
            if ( (int)RtlUIntAdd(DWORD1(v828), (unsigned int)v813, (char *)&v828 + 4) >= 0 )
            {
              LODWORD(v828) = v828 + 1;
LABEL_755:
              if ( (int)RtlUIntAdd(4LL, 4LL, &v813) >= 0 )
              {
                v892 = (int)v813;
                if ( (int)RtlUIntAdd(v528, 8LL, &v830) >= 0 )
                {
                  v892 = (int)v830;
                  if ( (int)RtlUIntAdd(v529, (unsigned int)v830, &v813) >= 0 )
                  {
                    v531 = (size_t)v530;
                    v883 = v530;
                    v818 = (size_t)v530;
                    v532 = (unsigned int)v530;
                    v848 = v530;
                    v533 = v530;
                    LODWORD(v830) = (_DWORD)v530;
                    v844 = v530;
                    v832 = (unsigned int)v530;
                    m = (SIZE_T)v530;
                    v840 = (SIZE_T)v530;
                    v842 = (unsigned int)v530;
                    v918 = __rdtsc();
                    v839 = 8;
                    v535 = RtlUIntAdd(8LL, DWORD1(v828), &v839);
                    if ( v535 >= 0 )
                    {
                      v536 = (v839 + 7) & 0xFFFFFFF8;
                      if ( v536 >= v839 )
                      {
                        v839 = (v839 + 7) & 0xFFFFFFF8;
                        v537 = v536;
                        v538 = GetProcessHeap();
                        v539 = (char *)HeapAlloc(v538, 8u, v537);
                        v534 = 0LL;
                        v540 = v539;
                        if ( v539 )
                        {
                          v816 = v539;
                          *(_DWORD *)v539 = v828;
                          v535 = RtlULongLongAdd(v539, 4LL, &v816);
                          if ( v535 >= 0 )
                          {
                            v542 = v816;
                            *(_DWORD *)v816 = DWORD1(v828);
                            v535 = RtlULongLongAdd(v542, v541, &v816);
                            if ( v535 >= 0 )
                            {
                              *(_QWORD *)&v540[v839 - 8] = v918;
                              memcpy_0(v816, *((const void **)&v828 + 1), DWORD1(v828));
                              v532 = v839;
                              v534 = 0LL;
                              v818 = (size_t)v540;
                              v540 = 0LL;
                            }
                          }
                          if ( v540 )
                          {
                            v543 = GetProcessHeap();
                            HeapFree(v543, 0, v540);
                            v534 = 0LL;
                          }
                          v531 = v818;
                        }
                        else
                        {
                          v535 = -1073741801;
                          v531 = (size_t)v533;
                        }
                      }
                      else
                      {
                        v535 = -1073741675;
                      }
                    }
                    v544 = v535 | 0x10000000;
                    if ( v544 < 0 )
                      goto LABEL_1047;
                    v947 = v534;
                    v545 = v534;
                    v948 = (__int64)v534;
                    v949 = v534;
                    v950 = (__int64)v534;
                    v902 = v534;
                    v925 = (size_t)v534;
                    v833 = (SIZE_T)v534;
                    if ( v531 )
                    {
                      v547 = v532;
                      v845 = v532;
                      if ( v532
                        && (pcchLength = v532 + 8LL,
                            v548 = DirectUI::HAlloc((DirectUI *)pcchLength),
                            (v836 = (SIZE_T)v548) != 0) )
                      {
                        v549 = 0;
                        for ( k = 0LL; k < v532; ++k )
                          v549 ^= *(_BYTE *)(k + v531);
                        v551 = (unsigned __int8 *)v531;
                        v552 = -1;
                        v826 = 0;
                        v822 = -1;
                        LODWORD(dwBytes) = 0;
                        v553 = v548;
                        LODWORD(v816) = 0;
                        v554 = 0;
                        v555 = v532 & 7;
                        if ( (v532 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          LODWORD(v816) = 0;
                          v556 = 0;
                          v557 = 0;
                          v558 = 56;
                          do
                          {
                            v559 = *v551;
                            if ( v557 >= 4 )
                            {
                              v560 = (unsigned int)v816;
                              v556 |= v559 << v558;
                            }
                            else
                            {
                              v560 = (v559 << (v558 - 32)) | (unsigned int)v816;
                              LODWORD(v816) = v560;
                            }
                            ++v551;
                            ++v557;
                            v558 -= 8;
                          }
                          while ( v557 < v555 );
                          LODWORD(dwBytes) = v556;
                          v554 = v560 ^ 0xB17A307A;
                          v561 = v556 ^ 0x42F6B18D;
                          v826 = v560 ^ 0xB17A307A;
                          v822 = v556 ^ 0x42F6B18D;
                          v562 = 0;
                          if ( (v547 & 7) != 0 )
                          {
                            do
                            {
                              if ( v562 >= 4 )
                              {
                                v561 = __ROL4__(v561, 8);
                                *v553 = v561;
                              }
                              else
                              {
                                v554 = __ROL4__(v554, 8);
                                *v553 = v554;
                              }
                              ++v553;
                              ++v562;
                            }
                            while ( v562 < v555 );
                            v554 = v826;
                            v561 = v822;
                          }
                          v563 = v555 - 4;
                          if ( v555 - 4 <= 0 )
                          {
                            v822 = 0;
                            v552 = 0;
                            if ( v563 < 0 )
                            {
                              v554 = v554 >> (-8 * v563) << (-8 * v563);
                              v826 = v554;
                            }
                          }
                          else
                          {
                            v552 = v561 >> (8 * (4 - v563)) << (8 * (4 - v563));
                            v822 = v552;
                          }
                        }
                        v564 = v547 >> 3;
                        if ( v547 >> 3 )
                        {
                          v565 = dwBytes;
                          v566 = v553 + 7;
                          v567 = (int)v816;
                          v568 = v551 + 2;
                          do
                          {
                            v569 = *(v568 - 1) | (*(v568 - 2) << 8);
                            v570 = v568[2] << 8;
                            v571 = *v568;
                            v568 += 8;
                            v572 = *(v568 - 7) | ((v571 | (v569 << 8)) << 8);
                            v573 = *(v568 - 3) | ((*(v568 - 4) | ((*(v568 - 5) | v570) << 8)) << 8);
                            v574 = v573 ^ v552;
                            v575 = v554 ^ v572 ^ (v574 - 19032) ^ 0xC81ECB17;
                            v576 = (__ROR4__(v575, 7) + 45493 * __ROR4__(v554 ^ v572 ^ (v574 - 19032), 15)) ^ v574;
                            v577 = (51991 * __ROR4__(v576 - 1313519016, 9) - __ROR4__(v576, 10)) ^ v575;
                            v578 = (__ROL4__(v577, 5) + 51230 * __ROL4__(v577 ^ 0xCB17, 4)) ^ v576;
                            v579 = (-937506025 - (v578 ^ 0xB1B54A58)) ^ v577;
                            v580 = (45493 * (v579 - 19032) - (v579 >> 6)) ^ v578;
                            v581 = (19032 * (__ROR4__(v580, 15) ^ 0xCB17)) ^ v579;
                            v582 = (51991 * (__ROR4__(~v581, 3) + 51230)) ^ v580;
                            v583 = (v582 + 937486993) ^ v581;
                            v584 = (45493 * (v583 ^ 0xC81E)) ^ __ROR4__(v583, 10) ^ v582;
                            v585 = __ROR4__(v584, 3) ^ (51991 * __ROL4__(v584 ^ 0x4A58, 6)) ^ v583;
                            v586 = (19032 * (__ROR4__(v585, 15) - 51230)) ^ v584;
                            v587 = (v586 >> 15) ^ (19032 * __ROL4__(v586 - 51991, 3)) ^ (v586 >> 1) ^ (19032 * (v586 ^ 0xC81E)) ^ v585;
                            v588 = (45493 * (v587 - 51991) - (v587 >> 13)) ^ v586;
                            v589 = __ROR4__(v588, 11) ^ (51991 * __ROR4__(-1313519016 - v588, 9)) ^ v587;
                            v590 = (v589 + 1313467786) ^ v588;
                            v591 = (19032 * (v590 ^ 0xB1B5) - __ROR4__(v590, 7)) ^ v589;
                            v592 = (45493 * __ROL4__(v591 ^ 0xC81E, 4) - __ROR4__(v591, 16)) ^ v590;
                            v593 = (__ROR4__(v592, 4) + 51991 * __ROR4__(-1313519016 - v592, 10)) ^ v591;
                            v594 = __ROR4__(v593, 9) ^ (51230 * __ROR4__(v593 + 1313519016, 4)) ^ v592;
                            v595 = (19032 * __ROL4__(v594 ^ 0xC81ECB17, 8) - __ROL4__(v594, 2)) ^ v593;
                            v596 = (45493 * __ROR4__(-937506025 - v595, 11) - __ROR4__(v595, 12)) ^ v594;
                            v597 = (v596 >> 8) ^ (51991 * (v596 ^ 0xB1B5)) ^ v595;
                            v826 = v567 ^ v597;
                            v567 = v572;
                            v822 = v565 ^ v597 ^ v596 ^ 0x79AB814F;
                            v565 = v573;
                            *(v566 - 4) = v826;
                            v826 = __ROR4__(v826, 8);
                            *v566 = v822;
                            v566 += 8;
                            v822 = __ROR4__(v822, 8);
                            *(v566 - 13) = v826;
                            v826 = __ROR4__(v826, 8);
                            *(v566 - 9) = v822;
                            v822 = __ROR4__(v822, 8);
                            *(v566 - 14) = v826;
                            v826 = __ROR4__(v826, 8);
                            *(v566 - 10) = v822;
                            v822 = __ROR4__(v822, 8);
                            *(v566 - 15) = v826;
                            *(v566 - 11) = v822;
                            v554 = __ROR4__(v826, 8);
                            v552 = __ROR4__(v822, 8);
                            v826 = v554;
                            v822 = v552;
                            --v564;
                          }
                          while ( v564 );
                          cx.cx = v865.cx;
                          v18 = (int *)v849;
                          v545 = (_QWORD *)v833;
                          v547 = v845;
                        }
                        v598 = (void *)v836;
                        *(_QWORD *)(v836 + v547) = v549;
                        v599 = pcchLength;
                        v925 = pcchLength;
                        v902 = v598;
                        v947 = &qword_1806BB098;
                        v948 = 8LL;
                        v950 = 160LL;
                        v949 = (__int64 *)xmmword_1806BAFF0;
                        v600 = GetProcessHeap();
                        v601 = HeapAlloc(v600, 8u, 0x30uLL);
                        v602 = v601;
                        if ( v601 )
                        {
                          *v601 = v599;
                          v603 = GetProcessHeap();
                          v604 = HeapAlloc(v603, 8u, v599);
                          if ( !v604 )
                            goto LABEL_802;
                          *((_QWORD *)v602 + 1) = v604;
                          memcpy_0(v604, v598, v599);
                          v602[4] = 160;
                          v605 = GetProcessHeap();
                          v606 = HeapAlloc(v605, 8u, 0xA0uLL);
                          if ( !v606 )
                            goto LABEL_802;
                          *((_QWORD *)v602 + 3) = v606;
                          *v606 = xmmword_1806BAFF0[0];
                          v606[1] = xmmword_1806BAFF0[1];
                          v606[2] = xmmword_1806BAFF0[2];
                          v606[3] = xmmword_1806BAFF0[3];
                          v606[4] = xmmword_1806BAFF0[4];
                          v606[5] = xmmword_1806BAFF0[5];
                          v606[6] = xmmword_1806BAFF0[6];
                          v606[7] = xmmword_1806BAFF0[7];
                          v606[8] = xmmword_1806BAFF0[8];
                          v606[9] = xmmword_1806BAFF0[9];
                          v602[8] = 8;
                          v607 = GetProcessHeap();
                          v608 = HeapAlloc(v607, 8u, 8uLL);
                          if ( v608 )
                          {
                            *((_QWORD *)v602 + 5) = v608;
                            v545 = v602;
                            *v608 = qword_1806BB098;
                            v546 = 0;
                            v602 = 0LL;
                          }
                          else
                          {
LABEL_802:
                            v546 = -1073741801;
                          }
                          if ( v602 )
                          {
                            v609 = (void *)*((_QWORD *)v602 + 1);
                            if ( v609 )
                            {
                              v610 = GetProcessHeap();
                              HeapFree(v610, 0, v609);
                              *((_QWORD *)v602 + 1) = 0LL;
                            }
                            v611 = (void *)*((_QWORD *)v602 + 3);
                            if ( v611 )
                            {
                              v612 = GetProcessHeap();
                              HeapFree(v612, 0, v611);
                              *((_QWORD *)v602 + 3) = 0LL;
                            }
                            v613 = (void *)*((_QWORD *)v602 + 5);
                            if ( v613 )
                            {
                              v614 = GetProcessHeap();
                              HeapFree(v614, 0, v613);
                              *((_QWORD *)v602 + 5) = 0LL;
                            }
                            v615 = GetProcessHeap();
                            HeapFree(v615, 0, v602);
                          }
                        }
                        else
                        {
                          v546 = -1073741801;
                        }
                        if ( v546 >= 0 )
                        {
                          v883 = v545;
                          v545 = 0LL;
                        }
                      }
                      else
                      {
                        v546 = -1073741823;
                      }
                      v616 = v902;
                      if ( v902 )
                      {
                        v617 = GetProcessHeap();
                        HeapFree(v617, 0, v616);
                        v902 = 0LL;
                      }
                      if ( v545 )
                      {
                        v618 = (void *)v545[1];
                        if ( v618 )
                        {
                          v619 = GetProcessHeap();
                          HeapFree(v619, 0, v618);
                          v545[1] = 0LL;
                        }
                        v620 = (void *)v545[3];
                        if ( v620 )
                        {
                          v621 = GetProcessHeap();
                          HeapFree(v621, 0, v620);
                          v545[3] = 0LL;
                        }
                        v622 = (void *)v545[5];
                        if ( v622 )
                        {
                          v623 = GetProcessHeap();
                          HeapFree(v623, 0, v622);
                          v545[5] = 0LL;
                        }
                        v624 = GetProcessHeap();
                        HeapFree(v624, 0, v545);
                      }
                    }
                    else
                    {
                      v546 = -1073741811;
                    }
                    v544 = v546 | 0x10000000;
                    if ( v544 < 0 )
                      goto LABEL_1046;
                    v625 = (const void **)v883;
                    LODWORD(dwBytes) = 4;
                    v627 = RtlUIntAdd(4LL, *(unsigned int *)v883, &dwBytes);
                    if ( v627 < 0
                      || (v627 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v627 < 0)
                      || (v627 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v625 + 4), &dwBytes), v627 < 0)
                      || (v627 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v627 < 0) )
                    {
                      v628 = v859;
                    }
                    else
                    {
                      v627 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v625 + 8), &dwBytes);
                      v628 = v859;
                      if ( v627 >= 0 )
                        v628 = dwBytes;
                      v859 = v628;
                    }
                    if ( v627 >= 0 )
                    {
                      v629 = v628;
                      v630 = GetProcessHeap();
                      v631 = HeapAlloc(v630, 8u, v629);
                      v626 = 0LL;
                      v632 = v631;
                      if ( v631 )
                      {
                        v816 = v631;
                        *v631 = *(_DWORD *)v625;
                        v627 = RtlULongLongAdd(v631, 4LL, &v816);
                        if ( v627 >= 0 )
                        {
                          memcpy_0(v816, v625[1], *(unsigned int *)v625);
                          v633 = RtlULongLongAdd(v816, *(unsigned int *)v625, &v816);
                          v626 = 0LL;
                          v627 = v633;
                          if ( v633 >= 0 )
                          {
                            v634 = v816;
                            *(_DWORD *)v816 = *((_DWORD *)v625 + 4);
                            v627 = RtlULongLongAdd(v634, 4LL, &v816);
                            if ( v627 >= 0 )
                            {
                              memcpy_0(v816, v625[3], *((unsigned int *)v625 + 4));
                              v635 = RtlULongLongAdd(v816, *((unsigned int *)v625 + 4), &v816);
                              v626 = 0LL;
                              v627 = v635;
                              if ( v635 >= 0 )
                              {
                                v636 = v816;
                                *(_DWORD *)v816 = *((_DWORD *)v625 + 8);
                                v627 = RtlULongLongAdd(v636, 4LL, &v816);
                                if ( v627 >= 0 )
                                {
                                  memcpy_0(v816, v625[5], *((unsigned int *)v625 + 8));
                                  v637 = RtlULongLongAdd(v816, *((unsigned int *)v625 + 8), &v816);
                                  v626 = 0LL;
                                  v627 = v637;
                                  if ( v637 >= 0 )
                                  {
                                    v848 = v632;
                                    v632 = 0LL;
                                    LODWORD(v830) = v859;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v632 )
                        {
                          v638 = GetProcessHeap();
                          HeapFree(v638, 0, v632);
                          v626 = 0LL;
                        }
                      }
                      else
                      {
                        v627 = -1073741801;
                      }
                    }
                    v544 = v627 | 0x10000000;
                    if ( v544 < 0 )
                      goto LABEL_1046;
                    v639 = 0LL;
                    v951 = v626;
                    v640 = 0;
                    v907 = (int)v626;
                    v894 = 0;
                    v952 = 0LL;
                    v860 = 8;
                    v641 = RtlUIntAdd(8LL, (unsigned int)v813, &v860);
                    v544 = v641 | 0x10000000;
                    if ( v641 >= 0 )
                    {
                      v643 = (v860 + 7) & 0xFFFFFFF8;
                      if ( v643 >= v860 )
                      {
                        v869 = (v860 + 7) & 0xFFFFFFF8;
                        v644 = RtlUIntAdd(v643, v642, &v869);
                        v645 = v870;
                        v544 = v644;
                        if ( v644 >= 0 )
                          v645 = v869;
                        v870 = v645;
                      }
                      else
                      {
                        v544 = -1073741675;
                      }
                      if ( v544 < 0 )
                        goto LABEL_1046;
                      if ( !*((_QWORD *)&v828 + 1) || (unsigned int)v828 <= 1 )
                        goto LABEL_863;
                      v646 = (unsigned int *)*((_QWORD *)&v828 + 1);
                      v813 = (unsigned int *)*((_QWORD *)&v828 + 1);
                      do
                      {
                        v647 = *v646;
                        v544 = RtlULongLongAdd(v646, 4LL, &v813);
                        if ( v544 < 0 )
                        {
                          v639 = 0LL;
                          goto LABEL_865;
                        }
                        v648 = RtlULongLongAdd(v813, v647, &v813);
                        v639 = 0LL;
                        v544 = v648;
                        if ( v648 < 0 )
                          goto LABEL_865;
                        v646 = v813;
                      }
                      while ( v649 == -1 );
                      v544 = RtlULongLongAdd(v813, 4LL, &v813);
                      if ( v544 >= 0 )
                      {
                        v651 = v813;
                        v907 = v650;
                        if ( !v650 )
                          v651 = 0LL;
                        v951 = v651;
                      }
LABEL_865:
                      if ( v544 < 0 )
                        goto LABEL_1046;
                      if ( (unsigned int)v828 > 2 )
                      {
                        v652 = (unsigned int *)*((_QWORD *)&v828 + 1);
                        v813 = (unsigned int *)*((_QWORD *)&v828 + 1);
                        do
                        {
                          v653 = *v652;
                          v544 = RtlULongLongAdd(v652, 4LL, &v813);
                          if ( v544 < 0 )
                          {
                            v639 = 0LL;
                            goto LABEL_876;
                          }
                          v655 = RtlULongLongAdd(v813, v653, &v813);
                          v639 = 0LL;
                          v544 = v655;
                          if ( v655 < 0 )
                            goto LABEL_876;
                          v652 = v813;
                        }
                        while ( (unsigned int)(v656 + 1) < 2 );
                        v544 = RtlULongLongAdd(v813, 4LL, &v813);
                        if ( v544 >= 0 )
                        {
                          v658 = v813;
                          v640 = v657;
                          if ( !v657 )
                            v658 = 0LL;
                          v894 = v657;
                          v952 = v658;
                        }
LABEL_876:
                        if ( v544 < 0 )
                          goto LABEL_1046;
                        LODWORD(dwBytes) = 4;
                        v544 = RtlUIntAdd(4LL, v654, &dwBytes);
                        if ( v544 < 0
                          || (v544 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v544 < 0)
                          || (v544 = RtlUIntAdd((unsigned int)dwBytes, v659, &dwBytes), v544 < 0)
                          || (v544 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v544 < 0) )
                        {
                          v660 = v871;
                        }
                        else
                        {
                          v544 = RtlUIntAdd((unsigned int)dwBytes, v640, &dwBytes);
                          v660 = v871;
                          if ( v544 >= 0 )
                            v660 = dwBytes;
                          v871 = v660;
                        }
                        if ( v544 < 0 )
                          goto LABEL_1046;
                        if ( v660 > 0x400000 )
                        {
                          v544 = -2147418113;
LABEL_1046:
                          v533 = (_QWORD *)m;
                          goto LABEL_1047;
                        }
                        v832 = v660;
                      }
                      else
                      {
LABEL_863:
                        v544 = -1073741811;
                      }
                    }
                    if ( v544 < 0 )
                      goto LABEL_1046;
                    v661 = v832;
                    v662 = 0;
                    v663 = GetProcessHeap();
                    v664 = HeapAlloc(v663, 8u, v661);
                    if ( v664 )
                    {
                      v665 = v664;
                      v844 = v664;
                    }
                    else
                    {
                      v665 = v844;
                      v662 = -1073741801;
                    }
                    v544 = v662 | 0x10000000;
                    if ( v544 < 0 )
                      goto LABEL_1046;
                    if ( !v848 || !v665 )
                    {
                      v544 = -2147024809;
                      goto LABEL_1046;
                    }
                    v953[0] = v848;
                    v954 = (int)v830;
                    v955 = v832;
                    v953[1] = v665;
                    v956 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v666 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v667 = ((__int64 (__fastcall *)(__int64, _QWORD *))v666)(134LL, v953);
                      v668 = v832;
                      v544 = v667 | 0x10000000;
                      if ( v667 >= 0 )
                        v668 = v955;
                      v832 = v668;
                    }
                    else
                    {
                      v669 = GetLastError();
                      v544 = v669;
                      if ( v669 > 0 )
                        v544 = (unsigned __int16)v669 | 0x80070000;
                      if ( v544 >= 0 )
                        v544 = -2147467259;
                      v668 = v832;
                    }
                    if ( v544 == -805306333 )
                    {
                      v544 = -2147024774;
                      goto LABEL_1046;
                    }
                    if ( v544 < 0 )
                      goto LABEL_1046;
                    v670 = 0LL;
                    if ( v668 >= 4 )
                    {
                      v671 = (unsigned int)*v665;
                      v672 = v665 + 1;
                      LODWORD(v813) = *v665;
                      if ( v665 + 1 < v665 )
                        goto LABEL_965;
                      if ( v668 - 4 >= (unsigned int)v671 )
                      {
                        v673 = (_DWORD *)((char *)v672 + v671);
                        v845 = v671;
                        pcchLength = (size_t)v672 + v671;
                        if ( (_DWORD *)((char *)v672 + v671) < v672 || (unsigned int)v671 >= 0xFFFFFFFC )
                          goto LABEL_965;
                        if ( v668 - ((_DWORD)v671 + 4) >= 4 )
                        {
                          v674 = (unsigned int)*v673;
                          v675 = v673 + 1;
                          LODWORD(v830) = *v673;
                          if ( v673 + 1 < v673 )
                            goto LABEL_965;
                          v676 = v671 + 8;
                          if ( (int)v671 + 8 < (unsigned int)(v671 + 4) )
                            goto LABEL_965;
                          if ( v668 - v676 >= (unsigned int)v674 )
                          {
                            v677 = (_DWORD *)((char *)v675 + v674);
                            v836 = v674;
                            if ( (_DWORD *)((char *)v675 + v674) < v675 )
                              goto LABEL_965;
                            v678 = v674 + v676;
                            if ( (unsigned int)v674 + v676 < v676 )
                              goto LABEL_965;
                            if ( v668 - v678 >= 4 )
                            {
                              v679 = *v677;
                              v816 = v677 + 1;
                              if ( v677 + 1 >= v677 )
                              {
                                v680 = v678 + 4;
                                if ( v678 + 4 >= v678 )
                                {
                                  if ( v668 - v680 < (unsigned int)v679 )
                                    goto LABEL_931;
                                  if ( (unsigned int)v679 + v680 >= v680 )
                                  {
                                    if ( v668 == (_DWORD)v679 + v680
                                      && (unsigned int)(v679 + v674 + v671) + 12LL == v668 )
                                    {
                                      v681 = GetProcessHeap();
                                      v682 = HeapAlloc(v681, 8u, 0x30uLL);
                                      if ( !v682 )
                                      {
                                        v683 = -1073741801;
                                        v639 = 0LL;
LABEL_954:
                                        if ( v683 >= 0 )
                                        {
                                          m = (SIZE_T)v670;
                                          v670 = v639;
                                        }
                                        if ( v670 )
                                        {
                                          v696 = (void *)v670[1];
                                          if ( v696 )
                                          {
                                            v697 = GetProcessHeap();
                                            HeapFree(v697, 0, v696);
                                            v670[1] = v639;
                                          }
                                          v698 = (void *)v670[3];
                                          if ( v698 )
                                          {
                                            v699 = GetProcessHeap();
                                            HeapFree(v699, 0, v698);
                                            v670[3] = v639;
                                          }
                                          v700 = (void *)v670[5];
                                          if ( v700 )
                                          {
                                            v701 = GetProcessHeap();
                                            HeapFree(v701, 0, v700);
                                            v670[5] = v639;
                                          }
                                          v702 = GetProcessHeap();
                                          HeapFree(v702, 0, v670);
                                        }
LABEL_966:
                                        v544 = v683 | 0x10000000;
                                        if ( v544 < 0 )
                                          goto LABEL_1046;
                                        v533 = (_QWORD *)m;
                                        v703 = (DirectUI *)v639;
                                        v863 = (DirectUI *)v639;
                                        v704 = (int)v639;
                                        v919 = v639;
                                        LODWORD(v813) = (_DWORD)v639;
                                        if ( !m )
                                        {
                                          v704 = -1073741811;
                                          goto LABEL_1010;
                                        }
                                        v705 = *(_QWORD *)(m + 8);
                                        pcchLength = v705;
                                        if ( !v705 )
                                        {
                                          v704 = -1073741811;
LABEL_1009:
                                          v533 = (_QWORD *)m;
LABEL_1010:
                                          v544 = v704 | 0x10000000;
                                          if ( v544 < 0 )
                                          {
LABEL_1047:
                                            v777 = (void *)v818;
                                            if ( v818 )
                                            {
                                              v778 = GetProcessHeap();
                                              HeapFree(v778, 0, v777);
                                            }
                                            v779 = v883;
                                            if ( v883 )
                                            {
                                              v780 = (void *)*((_QWORD *)v883 + 1);
                                              if ( v780 )
                                              {
                                                v781 = GetProcessHeap();
                                                HeapFree(v781, 0, v780);
                                                v779[1] = 0LL;
                                              }
                                              v782 = (void *)v779[3];
                                              if ( v782 )
                                              {
                                                v783 = GetProcessHeap();
                                                HeapFree(v783, 0, v782);
                                                v779[3] = 0LL;
                                              }
                                              v784 = (void *)v779[5];
                                              if ( v784 )
                                              {
                                                v785 = GetProcessHeap();
                                                HeapFree(v785, 0, v784);
                                                v779[5] = 0LL;
                                              }
                                              v786 = GetProcessHeap();
                                              HeapFree(v786, 0, v779);
                                              v779 = 0LL;
                                              v883 = 0LL;
                                            }
                                            v787 = v848;
                                            if ( v848 )
                                            {
                                              v788 = GetProcessHeap();
                                              HeapFree(v788, 0, v787);
                                            }
                                            v789 = v844;
                                            if ( v844 )
                                            {
                                              v790 = GetProcessHeap();
                                              HeapFree(v790, 0, v789);
                                            }
                                            if ( v533 )
                                            {
                                              v791 = (void *)v533[1];
                                              if ( v791 )
                                              {
                                                v792 = GetProcessHeap();
                                                HeapFree(v792, 0, v791);
                                                v533[1] = v779;
                                              }
                                              v793 = (void *)v533[3];
                                              if ( v793 )
                                              {
                                                v794 = GetProcessHeap();
                                                HeapFree(v794, 0, v793);
                                                v533[3] = v779;
                                              }
                                              v795 = (void *)v533[5];
                                              if ( v795 )
                                              {
                                                v796 = GetProcessHeap();
                                                HeapFree(v796, 0, v795);
                                                v533[5] = v779;
                                              }
                                              v797 = GetProcessHeap();
                                              HeapFree(v797, 0, v533);
                                            }
                                            v798 = (void *)v840;
                                            if ( v840 )
                                            {
                                              v799 = GetProcessHeap();
                                              HeapFree(v799, 0, v798);
                                            }
                                            if ( v544 >= 0 )
                                            {
                                              if ( (_DWORD)v866 )
                                              {
                                                v800 = (unsigned int *)*((_QWORD *)&v866 + 1);
                                                if ( *((_QWORD *)&v866 + 1) )
                                                {
                                                  v845 = *((_QWORD *)&v866 + 1);
                                                  if ( (int)RtlULongLongAdd(*((_QWORD *)&v866 + 1), 4LL, &v845) >= 0 )
                                                  {
                                                    v804 = (int *)v845;
                                                    v930 = v802;
                                                    if ( !v802 )
                                                      v804 = 0LL;
                                                    v963 = v804;
                                                    if ( v802 == (_DWORD)v803 )
                                                    {
                                                      v862 = *v804;
                                                      if ( v862 >= 0 && v801 > 1 )
                                                      {
                                                        for ( m = (SIZE_T)v800;
                                                              (int)RtlULongLongAdd(v800, v803, &m) >= 0
                                                           && (int)RtlULongLongAdd(m, *v800, &m) >= 0;
                                                              v800 = (unsigned int *)m )
                                                        {
                                                          if ( v805 != -1 )
                                                          {
                                                            if ( (int)RtlULongLongAdd(m, v803, &m) >= 0 )
                                                            {
                                                              v807 = (_QWORD *)m;
                                                              v929 = v806;
                                                              if ( !v806 )
                                                                v807 = 0LL;
                                                              v961 = v807;
                                                              if ( v806 == 8 )
                                                                v962 = *v807;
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
                                            v476 = v815;
                                            v477 = v814;
                                            goto LABEL_703;
                                          }
                                          LODWORD(dwBytes) = (_DWORD)v639;
                                          v849 = (void *)v840;
                                          if ( v842 >= 4 )
                                          {
                                            LODWORD(v830) = *(_DWORD *)v840;
                                            v761 = RtlULongLongAdd(v840, 4LL, &v849);
                                            if ( v761 < 0 )
                                              goto LABEL_1045;
                                            v761 = RtlUIntAdd(0LL, v760, &dwBytes);
                                            if ( v761 < 0 )
                                              goto LABEL_1045;
                                            if ( v842 - (unsigned int)dwBytes >= v763 )
                                            {
                                              v764 = *(unsigned int *)v849;
                                              v761 = RtlULongLongAdd(v849, v762, &v849);
                                              if ( v761 < 0 )
                                                goto LABEL_1045;
                                              v761 = RtlUIntAdd((unsigned int)dwBytes, v765, &dwBytes);
                                              if ( v761 < 0 )
                                                goto LABEL_1045;
                                              if ( v842 - (unsigned int)dwBytes >= (unsigned int)v764 )
                                              {
                                                v761 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v764, &dwBytes);
                                                if ( v761 < 0 )
                                                  goto LABEL_1045;
                                                v767 = v849;
                                                if ( v766 + (unsigned __int64)v842 >= (unsigned __int64)v849 + v764
                                                  && v842 + v766 - v764 - (unsigned __int64)v849 < 8 )
                                                {
                                                  LODWORD(v816) = 0;
                                                  v768 = 0LL;
                                                  pcchLength = 0LL;
                                                  v761 = 0;
                                                  if ( !v849 )
                                                  {
LABEL_1034:
                                                    if ( (_DWORD)v764 )
                                                    {
                                                      v776 = GetProcessHeap();
                                                      v768 = HeapAlloc(v776, 8u, v764);
                                                      pcchLength = (size_t)v768;
                                                      if ( !v768 )
                                                      {
                                                        v761 = -1073741801;
                                                        goto LABEL_1042;
                                                      }
                                                      v761 = 0;
                                                    }
                                                    if ( v767 )
                                                    {
                                                      memcpy_0(v768, v767, v764);
                                                      v768 = (void *)pcchLength;
                                                    }
                                                    *((_QWORD *)&v866 + 1) = v768;
                                                    *(_QWORD *)&v866 = __PAIR64__(v764, (unsigned int)v816);
LABEL_1042:
                                                    if ( v761 < 0 || (_DWORD)v830 == (_DWORD)v866 )
                                                      goto LABEL_1045;
                                                    goto LABEL_1044;
                                                  }
                                                  v761 = RtlULongLongAdd(v849, (unsigned int)v764, &v833);
                                                  if ( v761 < 0 )
                                                    goto LABEL_1042;
                                                  v770 = v833;
                                                  if ( (unsigned __int64)v767 < v833 )
                                                  {
                                                    do
                                                    {
                                                      v761 = RtlULongLongAdd(v769, 4LL, &v833);
                                                      if ( v761 < 0 )
                                                        goto LABEL_1045;
                                                      if ( v833 > v772 )
                                                        goto LABEL_1037;
                                                      v773 = RtlUIntAdd(4LL, *v771, &v813);
                                                      v761 = v773;
                                                      if ( v773 >= 0 )
                                                        v775 = (unsigned int)v813;
                                                      v895 = v775;
                                                      if ( v773 < 0 )
                                                        goto LABEL_1045;
                                                      v761 = RtlULongLongAdd(v774, v775, &v845);
                                                      if ( v761 < 0 )
                                                        goto LABEL_1045;
                                                      v769 = v845;
                                                      if ( v845 > v770 )
                                                        goto LABEL_1037;
                                                      LODWORD(v816) = (_DWORD)v816 + 1;
                                                    }
                                                    while ( v845 < v770 );
                                                  }
                                                  if ( v769 == v770 )
                                                  {
                                                    v768 = (void *)pcchLength;
                                                    goto LABEL_1034;
                                                  }
LABEL_1037:
                                                  v761 = -1073741811;
LABEL_1045:
                                                  v544 = v761 | 0x10000000;
                                                  goto LABEL_1046;
                                                }
                                              }
                                            }
                                          }
LABEL_1044:
                                          v761 = -1073741762;
                                          goto LABEL_1045;
                                        }
                                        if ( *(_DWORD *)m == (_DWORD)v639 )
                                        {
                                          v704 = -1073741811;
                                          v533 = (_QWORD *)m;
                                          goto LABEL_1010;
                                        }
                                        if ( *(_DWORD *)m )
                                        {
                                          v706 = *(unsigned int *)m - 8LL;
                                          v845 = v706;
                                          v707 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v706);
                                          v836 = (SIZE_T)v707;
                                          v709 = v707;
                                          if ( v707 )
                                          {
                                            v827 = 0;
                                            v824 = 0;
                                            v710 = (unsigned __int8 *)v705;
                                            LODWORD(v816) = 0;
                                            LOBYTE(v708) = 0;
                                            v711 = v707;
                                            v712 = 0;
                                            v713 = v706 & 7;
                                            if ( (v706 & 7) != 0 )
                                            {
                                              v820 = -1;
                                              LODWORD(dwBytes) = 0;
                                              v714 = 0;
                                              v715 = 56;
                                              do
                                              {
                                                v716 = *v710;
                                                if ( v714 >= 4 )
                                                {
                                                  v717 = (unsigned int)v816;
                                                  v712 |= v716 << v715;
                                                }
                                                else
                                                {
                                                  v717 = (v716 << (v715 - 32)) | (unsigned int)v816;
                                                  LODWORD(v816) = v717;
                                                }
                                                ++v710;
                                                ++v714;
                                                v715 -= 8;
                                              }
                                              while ( v714 < v713 );
                                              cx.cx = v865.cx;
                                              LODWORD(dwBytes) = v712;
                                              v718 = v712 ^ 0x699A899C;
                                              v719 = v717 ^ 0x92F65A5;
                                              v820 = v718;
                                              v824 = v717 ^ 0x92F65A5;
                                              v720 = 0;
                                              if ( (v706 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v720 >= 4 )
                                                  {
                                                    v718 = __ROL4__(v718, 8);
                                                    *(_BYTE *)v711 = v718;
                                                  }
                                                  else
                                                  {
                                                    v719 = __ROL4__(v719, 8);
                                                    *(_BYTE *)v711 = v719;
                                                  }
                                                  v711 = (DirectUI *)((char *)v711 + 1);
                                                  ++v720;
                                                }
                                                while ( v720 < v713 );
                                                v719 = v824;
                                                v718 = v820;
                                              }
                                              v721 = v713 - 4;
                                              if ( v713 - 4 <= 0 )
                                              {
                                                v820 = 0;
                                                v712 = 0;
                                                if ( v721 < 0 )
                                                {
                                                  v719 = v719 >> (-8 * v721) << (-8 * v721);
                                                  v824 = v719;
                                                }
                                              }
                                              else
                                              {
                                                v712 = v718 >> (8 * (4 - v721)) << (8 * (4 - v721));
                                                v820 = v712;
                                              }
                                            }
                                            else
                                            {
                                              LODWORD(dwBytes) = -1;
                                              v719 = 0;
                                              v820 = 0;
                                            }
                                            v722 = v706 >> 3;
                                            if ( v706 >> 3 )
                                            {
                                              v723 = dwBytes;
                                              v724 = (char *)v711 + 7;
                                              LODWORD(v708) = (_DWORD)v816;
                                              v725 = v710 + 2;
                                              v726 = v722;
                                              do
                                              {
                                                v727 = *(v725 - 1) | (*(v725 - 2) << 8);
                                                v728 = v725[2] << 8;
                                                v729 = *v725;
                                                v725 += 8;
                                                v730 = *(v725 - 7) | ((v729 | (v727 << 8)) << 8);
                                                v731 = v730 ^ v719;
                                                v732 = *(v725 - 3) | ((*(v725 - 4) | ((*(v725 - 5) | v728) << 8)) << 8);
                                                v733 = v731 ^ v732 ^ v712 ^ 0xAC987321;
                                                v734 = (__ROL4__(v733, 10) + 4991 * __ROL4__(v733 + 1419157410, 5)) ^ v731;
                                                v735 = (43881 * __ROR4__(v734 + 133239679, 9) - __ROL4__(v734, 2)) ^ v733;
                                                v736 = (24670 * (v735 - 4991) - (v735 >> 13)) ^ v734;
                                                v737 = (2033 * __ROL4__(v736 ^ 0xAB69, 6) - __ROL4__(v736, 2)) ^ v735;
                                                v738 = (133239679 - (v737 ^ 0xAB69605E)) ^ v736;
                                                v739 = (43881 * (v738 ^ 0x137F)) ^ __ROR4__(v738, 6) ^ v737;
                                                v740 = (__ROL4__(v739, 2) + 24670 * __ROR4__(v739 + 133239679, 15)) ^ v738;
                                                v741 = (2033 * __ROR4__(v740 + 1419157410, 14) - __ROL4__(v740, 8)) ^ v739;
                                                v742 = __ROR4__(v741, 10) ^ (4991 * __ROR4__(v741 ^ 0xAB69605E, 12)) ^ v740;
                                                v743 = (v742 >> 10) ^ (43881 * (v742 ^ 0x7F1)) ^ v741;
                                                v744 = (2033 * (__ROR4__(~v743, 5) + 24670)) ^ v742;
                                                v745 = v743 ^ (v744 - 2033) ^ 0xAB69605E;
                                                v746 = ((v745 >> 2)
                                                      + 4991 * __ROL4__(v743 ^ (v744 - 2033) ^ 0xAB6967AF, 2)) ^ v744;
                                                v747 = (__ROL4__(v746, 7) + 43881 * __ROR4__(v746 - 133239679, 6)) ^ v745;
                                                v748 = (24670 * (v747 ^ 0x137F) + __ROR4__(v747, 9)) ^ v746;
                                                v749 = (__ROL4__(v748, 7) + 2033 * __ROL4__(v748 ^ 0xAB69, 5)) ^ v747;
                                                v750 = v748 ^ v749 ^ 0xAC987321;
                                                v751 = (4991 * (__ROR4__(v750, 3) - 43881)) ^ v749;
                                                v752 = (24670 * __ROR4__(v751 - 133239679, 1) - __ROR4__(v751, 6)) ^ v750;
                                                v753 = (__ROL4__(v752, 14) + 2033 * __ROL4__(v752 - 1419157410, 3)) ^ v751;
                                                v754 = (4991 * __ROL4__(v753 - 1419157410, 15) - __ROR4__(v753, 14)) ^ v752;
                                                v755 = (v754 >> 3) ^ (43881 * (v754 ^ 0x605E)) ^ v753;
                                                v820 = v723 ^ v755;
                                                v723 = v732;
                                                v756 = (unsigned int)v708 ^ __ROL4__(v755, 2) ^ (24670
                                                                                               * __ROL4__(
                                                                                                   v755 ^ 0x7F1137F,
                                                                                                   4));
                                                v708 = (void *)v730;
                                                v824 = v756 ^ v754;
                                                *(v724 - 4) = v756 ^ v754;
                                                v824 = __ROR4__(v824, 8);
                                                *v724 = v820;
                                                v724 += 8;
                                                v820 = __ROR4__(v820, 8);
                                                *(v724 - 13) = v824;
                                                v824 = __ROR4__(v824, 8);
                                                *(v724 - 9) = v820;
                                                v820 = __ROR4__(v820, 8);
                                                *(v724 - 14) = v824;
                                                v824 = __ROR4__(v824, 8);
                                                *(v724 - 10) = v820;
                                                v820 = __ROR4__(v820, 8);
                                                *(v724 - 15) = v824;
                                                *(v724 - 11) = v820;
                                                v719 = __ROR4__(v824, 8);
                                                v712 = __ROR4__(v820, 8);
                                                v824 = v719;
                                                v820 = v712;
                                                --v726;
                                              }
                                              while ( v726 );
                                              LOBYTE(v708) = v827;
                                              cx.cx = v865.cx;
                                              v18 = (int *)v849;
                                              v704 = (int)v813;
                                              v706 = v845;
                                              v709 = (DirectUI *)v836;
                                            }
                                            for ( n = 0LL; n < v706; ++n )
                                              LOBYTE(v708) = *((_BYTE *)v709 + n) ^ (unsigned __int8)v708;
                                            if ( (unsigned __int8)v708 == *(_QWORD *)(v706 + pcchLength) )
                                            {
                                              v703 = v709;
                                              v919 = (_QWORD *)v706;
                                              v863 = v709;
                                              v709 = 0LL;
                                              v758 = 0;
                                            }
                                            else
                                            {
                                              v703 = v863;
                                              v758 = -1073425151;
                                            }
                                            if ( v709 )
                                            {
                                              DirectUI::HFree(v709, v708);
                                              v703 = v863;
                                            }
                                            if ( v758 >= 0 )
                                            {
                                              LODWORD(v639) = 0;
                                              v840 = (SIZE_T)v703;
                                              v703 = 0LL;
                                              v863 = 0LL;
                                              v842 = (unsigned int)v919;
                                              goto LABEL_1007;
                                            }
                                          }
                                          else
                                          {
                                            v703 = v863;
                                          }
                                        }
                                        v704 = -1073741823;
                                        LODWORD(v639) = 0;
LABEL_1007:
                                        if ( v703 )
                                        {
                                          v759 = GetProcessHeap();
                                          HeapFree(v759, 0, v703);
                                          v863 = 0LL;
                                        }
                                        goto LABEL_1009;
                                      }
                                      v683 = 0;
                                      if ( v844 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v682 = 0;
                                        v682[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v682 = (_DWORD)v813;
                                        v684 = GetProcessHeap();
                                        v685 = HeapAlloc(v684, 8u, v845);
                                        if ( !v685 )
                                          goto LABEL_935;
                                        v682[1] = v685;
                                        memcpy_0(v685, (char *)v844 + 4, v845);
                                      }
                                      if ( pcchLength == -4LL )
                                      {
                                        *((_DWORD *)v682 + 4) = 0;
                                        v682[3] = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v682 + 4) = (_DWORD)v830;
                                        v686 = GetProcessHeap();
                                        v687 = HeapAlloc(v686, 8u, v836);
                                        if ( !v687 )
                                          goto LABEL_935;
                                        v682[3] = v687;
                                        v683 = 0;
                                        memcpy_0(v687, (const void *)(pcchLength + 4), v836);
                                      }
                                      if ( !v816 )
                                      {
                                        v639 = 0LL;
                                        *((_DWORD *)v682 + 8) = 0;
                                        v682[5] = 0LL;
                                        goto LABEL_945;
                                      }
                                      *((_DWORD *)v682 + 8) = v679;
                                      v688 = GetProcessHeap();
                                      v689 = HeapAlloc(v688, 8u, v679);
                                      if ( v689 )
                                      {
                                        v682[5] = v689;
                                        v683 = 0;
                                        memcpy_0(v689, v816, v679);
                                        v639 = 0LL;
LABEL_945:
                                        v670 = v682;
                                        v682 = 0LL;
LABEL_946:
                                        if ( v682 )
                                        {
                                          v690 = (void *)v682[1];
                                          if ( v690 )
                                          {
                                            v691 = GetProcessHeap();
                                            HeapFree(v691, 0, v690);
                                            v682[1] = 0LL;
                                          }
                                          v692 = (void *)v682[3];
                                          if ( v692 )
                                          {
                                            v693 = GetProcessHeap();
                                            HeapFree(v693, 0, v692);
                                            v682[3] = 0LL;
                                          }
                                          v639 = (_QWORD *)v682[5];
                                          if ( v639 )
                                          {
                                            v694 = GetProcessHeap();
                                            HeapFree(v694, 0, v639);
                                            v639 = 0LL;
                                            v682[5] = 0LL;
                                          }
                                          v695 = GetProcessHeap();
                                          HeapFree(v695, 0, v682);
                                        }
                                        goto LABEL_954;
                                      }
LABEL_935:
                                      v683 = -1073741801;
                                      v639 = 0LL;
                                      goto LABEL_946;
                                    }
LABEL_931:
                                    v683 = -1073741762;
                                    v639 = 0LL;
                                    goto LABEL_966;
                                  }
                                }
                              }
                              v639 = 0LL;
LABEL_965:
                              v683 = -1073741675;
                              goto LABEL_966;
                            }
                          }
                        }
                      }
                    }
                    v683 = -1073741762;
                    goto LABEL_966;
                  }
                }
              }
              goto LABEL_701;
            }
          }
          goto LABEL_701;
        }
        v522 = (unsigned int *)*((_QWORD *)&v828 + 1);
        pcchLength = *((_QWORD *)&v828 + 1);
        if ( (unsigned int)v828 > (unsigned int)v499 )
        {
          while ( (int)RtlUIntAdd(4LL, *v522, &v813) >= 0 )
          {
            v891 = (int)v813;
            if ( (int)RtlULongLongAdd(v523, (unsigned int)v813, &pcchLength) < 0 )
              break;
            v522 = (unsigned int *)pcchLength;
            if ( v524 + 1 >= (unsigned int)v828 )
              goto LABEL_750;
          }
          goto LABEL_701;
        }
LABEL_750:
        v525 = RtlULongLongAdd(v522, 4LL, &v834);
        if ( v525 >= 0 && (unsigned __int64)(v526 + 3) <= *((_QWORD *)&v828 + 1) + (unsigned __int64)DWORD1(v828) )
        {
          v527 = v834;
          *v526 = 8;
          *v527 = v917;
          LODWORD(v828) = v828 + 1;
          goto LABEL_754;
        }
LABEL_701:
        v476 = v480;
        goto LABEL_702;
      }
      v515 = (unsigned int *)*((_QWORD *)&v828 + 1);
      pcchLength = *((_QWORD *)&v828 + 1);
      if ( (unsigned int)v828 > (unsigned int)v499 )
      {
        while ( (int)RtlUIntAdd(4LL, *v515, &v813) >= 0 )
        {
          v890 = (int)v813;
          if ( (int)RtlULongLongAdd(v516, (unsigned int)v813, &pcchLength) < 0 )
            break;
          v515 = (unsigned int *)pcchLength;
          if ( v517 + 1 >= (unsigned int)v828 )
            goto LABEL_736;
        }
        goto LABEL_701;
      }
LABEL_736:
      v518 = RtlULongLongAdd(v515, 4LL, &v846);
      if ( v518 < 0 || (unsigned __int64)v519 + v485 + 4 > *((_QWORD *)&v828 + 1) + (unsigned __int64)DWORD1(v828) )
        goto LABEL_701;
      v520 = (const void *)v833;
      v521 = v846;
      *v519 = v485;
      memcpy_0(v521, v520, v485);
      LODWORD(v828) = v828 + 1;
      v499 = 0LL;
    }
    else
    {
      v518 = -1073741811;
    }
    if ( v518 < 0 )
      goto LABEL_701;
    goto LABEL_741;
  }
LABEL_479:
  v19 = 0LL;
  v384 = v873;
  v921 = v872;
  v881 = v18;
LABEL_480:
  if ( v19 )
  {
    LocalFree(v19);
    v18 = v881;
  }
  if ( v30 >= 0 )
  {
    if ( v384 == 4 )
    {
      v385 = v897;
      v969 = *v18;
      goto LABEL_485;
    }
    goto LABEL_1103;
  }
  switch ( v30 )
  {
    case -805306316:
      v30 = -1073418222;
LABEL_1095:
      v385 = v30;
      goto LABEL_485;
    case -805306139:
    case -1073425151:
      v30 = -1073418201;
      break;
    case -805306306:
      v30 = -1073418200;
      goto LABEL_1095;
  }
LABEL_1102:
  if ( v30 != -2147024774 )
    goto LABEL_1095;
LABEL_1103:
  v385 = -1073418210;
LABEL_485:
  if ( v18 )
  {
    LocalFree(v18);
    v881 = 0LL;
  }
  if ( v385 >= 0 && !v969 )
  {
    v386 = v874;
LABEL_490:
    cy = v967.cy;
    goto LABEL_491;
  }
  v386 = v874;
  if ( v874 || CDesktopWatermark::s_fBuildStringRequired )
    goto LABEL_490;
  cy = 0;
  v967.cx = 0;
  v967.cy = 0;
  v982[0] = 0;
LABEL_491:
  v975 = 4;
  v388 = v976.cy + cy + v386;
  v389 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v968,
           &v975);
  v390 = v389;
  if ( v389 > 0 )
    v390 = (unsigned __int16)v389 | 0x80070000;
  v391 = v968;
  if ( v390 < 0 )
    v391 = 0;
  v968 = v391;
  if ( v391 )
  {
    if ( cx.cx < v966.cx )
      cx.cx = v966.cx;
    v388 += v966.cy;
  }
  v392 = v923->bottom - v388;
  v393 = hdca;
  v394 = v923->right - cx.cx - 5;
  v392 -= 5;
  Layout = GetLayout(hdca);
  rect.right = v394 + cx.cx;
  rect.bottom = v392 + psizl.cy;
  rect.left = v394;
  rect.top = v392;
  SetTextAlign(v393, ((Layout & 1) == 0 ? 2 : 0) | 8);
  v396 = -1LL;
  v397 = -1LL;
  do
    ++v397;
  while ( Buffer[v397] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v397 )
  {
    v400 = GetLayout(v393);
    if ( v400 != -1 && (v400 & 1) != 0 )
      --right;
  }
  ExtTextOutW(v393, right, bottom, 0, &rect, Buffer, v397, 0LL);
  v401 = rect.bottom + 1 + v976.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v401;
  v402 = -1LL;
  do
    ++v402;
  while ( String[v402] );
  v403 = rect.right;
  if ( (_DWORD)v402 )
  {
    v404 = GetLayout(v393);
    if ( v404 != -1 && (v404 & 1) != 0 )
      --v403;
  }
  ExtTextOutW(v393, v403, v401, 0, &rect, String, v402, 0LL);
  v405 = rect.bottom + 1 + v974.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v405;
  v406 = -1LL;
  do
    ++v406;
  while ( v980[v406] );
  v407 = rect.right;
  if ( (_DWORD)v406 )
  {
    v808 = GetLayout(v393);
    if ( v808 != -1 && (v808 & 1) != 0 )
      --v407;
  }
  ExtTextOutW(v393, v407, v405, 0, &rect, v980, v406, 0LL);
  v408 = rect.bottom + 1 + v972.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v408;
  v409 = -1LL;
  do
    ++v409;
  while ( v981[v409] );
  v410 = rect.right;
  if ( (_DWORD)v409 )
  {
    v809 = GetLayout(v393);
    if ( v809 != -1 && (v809 & 1) != 0 )
      --v410;
  }
  ExtTextOutW(v393, v410, v408, 0, &rect, v981, v409, 0LL);
  v411 = rect.bottom + 1 + v967.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v411;
  v412 = -1LL;
  do
    ++v412;
  while ( v982[v412] );
  v413 = rect.right;
  if ( (_DWORD)v412 )
  {
    v414 = GetLayout(v393);
    if ( v414 != -1 && (v414 & 1) != 0 )
      --v413;
  }
  ExtTextOutW(v393, v413, v411, 0, &rect, v982, v412, 0LL);
  v977 = 4;
  rect.top = rect.bottom + 1;
  v415 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v971,
           &v977);
  v416 = v415;
  if ( v415 > 0 )
    v416 = (unsigned __int16)v415 | 0x80070000;
  v417 = v971;
  if ( v416 < 0 )
    v417 = 0;
  v971 = v417;
  if ( v417 )
  {
    v810 = rect.bottom + 1 + v966.cy;
    rect.top = rect.bottom + 1;
    rect.bottom = v810;
    do
      ++v396;
    while ( *(_WORD *)(2 * v396 + 0x7FFE0030) );
    SHExtTextOutW(v393, rect.right, v810, 0, &rect, (LPCWSTR)0x7FFE0030, v396);
  }
  if ( h )
    SelectObject(v393, h);
  SetBkMode(v393, mode);
  SetTextColor(v393, color);
  SetTextAlign(v393, align);
}
