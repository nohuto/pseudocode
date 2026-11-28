/*
 * XREFs of sub_1800EE320 @ 0x1800EE320
 * Callers:
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800ED4C0 @ 0x1800ED4C0 (sub_1800ED4C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004285C @ 0x18004285C (sub_18004285C.c)
 *     sub_180052AF8 @ 0x180052AF8 (sub_180052AF8.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C5220 @ 0x1800C5220 (sub_1800C5220.c)
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     sub_1800ED644 @ 0x1800ED644 (sub_1800ED644.c)
 *     sub_1800ED94C @ 0x1800ED94C (sub_1800ED94C.c)
 *     sub_1800F0E48 @ 0x1800F0E48 (sub_1800F0E48.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18011F1C0 @ 0x18011F1C0 (sub_18011F1C0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180120540 @ 0x180120540 (sub_180120540.c)
 *     sub_180120958 @ 0x180120958 (sub_180120958.c)
 *     sub_1801211E4 @ 0x1801211E4 (sub_1801211E4.c)
 *     sub_1801226D0 @ 0x1801226D0 (sub_1801226D0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_1801278BC @ 0x1801278BC (sub_1801278BC.c)
 *     sub_180128C0C @ 0x180128C0C (sub_180128C0C.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180148254 @ 0x180148254 (sub_180148254.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DCE18 @ 0x1801DCE18 (sub_1801DCE18.c)
 *     sub_1801E1258 @ 0x1801E1258 (sub_1801E1258.c)
 *     sub_1801E2B78 @ 0x1801E2B78 (sub_1801E2B78.c)
 *     sub_1801E2BD4 @ 0x1801E2BD4 (sub_1801E2BD4.c)
 *     sub_1801E2C00 @ 0x1801E2C00 (sub_1801E2C00.c)
 *     sub_1801E2C64 @ 0x1801E2C64 (sub_1801E2C64.c)
 *     sub_18022B18C @ 0x18022B18C (sub_18022B18C.c)
 *     sub_18022B300 @ 0x18022B300 (sub_18022B300.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 *     sub_18022CCC0 @ 0x18022CCC0 (sub_18022CCC0.c)
 */

// Hidden C++ exception states: #wind=21
void __fastcall sub_1800EE320(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // r14
  char v6; // r12
  ULONGLONG v7; // rax
  ULONGLONG v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  _BOOL8 (__fastcall *v11)(__int64); // rsi
  char v12; // al
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  __int64 *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rax
  HWND v24; // r12
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(); // rsi
  void *v31; // rbx
  __int64 (__fastcall *v32)(); // rsi
  __int64 (__fastcall *v33)(); // rsi
  __int64 v34; // rsi
  __int64 v35; // rcx
  char v36; // al
  volatile signed __int32 *v37; // rsi
  __int64 v38; // rbx
  DWORD CurrentThreadId; // edi
  int v40; // r12d
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdi
  int v44; // edi
  __int64 v45; // r12
  __int64 (__fastcall *v46)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v47; // rdi
  void (__fastcall *v48)(__int64, __int64); // rbx
  unsigned __int8 v49; // r13
  HWND v50; // rbx
  HWND Ancestor; // rax
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, HWND, bool *, bool *); // rsi
  int v54; // eax
  __int64 v55; // rsi
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  HWND v59; // r8
  HWND v60; // rdx
  __int64 v61; // rcx
  int v62; // r8d
  __int64 v63; // rdx
  __int64 v64; // rsi
  __int64 v65; // rsi
  __int64 v66; // rcx
  __int64 v67; // rax
  volatile signed __int32 *v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 (__fastcall *v72)(); // rbx
  __int64 (__fastcall *v73)(); // rbx
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rsi
  __int64 v77; // rcx
  __int64 v78; // rax
  volatile signed __int32 *v79; // rdx
  __int64 v80; // rbx
  __int64 (__fastcall *v81)(__int64, __int64, bool *, bool *); // rsi
  int v82; // eax
  __int64 v83; // rsi
  __int64 v84; // r13
  __int64 v85; // r13
  __int64 v86; // rsi
  wchar_t *v87; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v89; // rax
  __int64 v90; // rsi
  __int64 v91; // rsi
  __int64 v92; // rsi
  __int64 v93; // rax
  volatile signed __int32 *v94; // rcx
  __int64 v95; // rdx
  ULONGLONG TickCount64; // rax
  int v97; // ebx
  _QWORD *v98; // rax
  __int64 (__fastcall *v99)(__int64); // rsi
  __int64 (__fastcall *v100)(__int64); // rsi
  __int64 v101; // r8
  volatile signed __int32 *v102; // rdi
  volatile signed __int32 *v103; // rdi
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rdx
  int v107; // eax
  bool v108; // bl
  bool v109; // si
  __int64 v110; // rcx
  __int64 v111; // rax
  signed __int32 v112; // r12d
  __int64 v113; // rdx
  __int64 v114; // [rsp+38h] [rbp-D90h]
  __int64 v115; // [rsp+38h] [rbp-D90h]
  __int64 v116; // [rsp+38h] [rbp-D90h]
  bool v117; // [rsp+70h] [rbp-D58h] BYREF
  bool v118; // [rsp+71h] [rbp-D57h] BYREF
  unsigned __int8 v119; // [rsp+72h] [rbp-D56h] BYREF
  char v120[5]; // [rsp+73h] [rbp-D55h] BYREF
  bool v121; // [rsp+78h] [rbp-D50h] BYREF
  unsigned __int8 v122; // [rsp+80h] [rbp-D48h] BYREF
  bool v123; // [rsp+88h] [rbp-D40h] BYREF
  bool v124[8]; // [rsp+90h] [rbp-D38h] BYREF
  __int128 v125; // [rsp+98h] [rbp-D30h] BYREF
  bool v126; // [rsp+A8h] [rbp-D20h] BYREF
  bool v127; // [rsp+A9h] [rbp-D1Fh] BYREF
  bool v128[6]; // [rsp+AAh] [rbp-D1Eh] BYREF
  __int64 v129; // [rsp+B0h] [rbp-D18h] BYREF
  volatile signed __int32 *v130; // [rsp+B8h] [rbp-D10h]
  __int64 v131; // [rsp+C0h] [rbp-D08h] BYREF
  __int128 v132; // [rsp+C8h] [rbp-D00h]
  DWORD NumberOfBytesWritten; // [rsp+D8h] [rbp-CF0h] BYREF
  unsigned __int64 v134; // [rsp+E0h] [rbp-CE8h] BYREF
  __int64 v135; // [rsp+E8h] [rbp-CE0h] BYREF
  __int128 v136; // [rsp+F0h] [rbp-CD8h] BYREF
  HWND hwnd; // [rsp+100h] [rbp-CC8h] BYREF
  __int64 v138; // [rsp+108h] [rbp-CC0h] BYREF
  HANDLE hObject; // [rsp+110h] [rbp-CB8h]
  int v140; // [rsp+118h] [rbp-CB0h] BYREF
  wchar_t *String2; // [rsp+120h] [rbp-CA8h] BYREF
  __int64 v142; // [rsp+128h] [rbp-CA0h]
  __int64 v143; // [rsp+130h] [rbp-C98h]
  int v144; // [rsp+138h] [rbp-C90h] BYREF
  __int64 v145; // [rsp+140h] [rbp-C88h] BYREF
  HWND v146; // [rsp+148h] [rbp-C80h] BYREF
  HWND v147; // [rsp+150h] [rbp-C78h] BYREF
  __int64 v148; // [rsp+158h] [rbp-C70h] BYREF
  unsigned int v149; // [rsp+160h] [rbp-C68h]
  int v150; // [rsp+164h] [rbp-C64h]
  BOOL fPending; // [rsp+168h] [rbp-C60h] BYREF
  HWND v152; // [rsp+170h] [rbp-C58h] BYREF
  __int64 v153; // [rsp+178h] [rbp-C50h] BYREF
  __int128 v154; // [rsp+180h] [rbp-C48h] BYREF
  HWND v155; // [rsp+190h] [rbp-C38h] BYREF
  __int128 v156; // [rsp+198h] [rbp-C30h] BYREF
  HWND v157; // [rsp+1A8h] [rbp-C20h] BYREF
  __int64 v158; // [rsp+1B0h] [rbp-C18h] BYREF
  LPVOID Context; // [rsp+1B8h] [rbp-C10h] BYREF
  __int128 v160; // [rsp+1C0h] [rbp-C08h] BYREF
  HWND v161; // [rsp+1D0h] [rbp-BF8h] BYREF
  __int128 v162; // [rsp+1D8h] [rbp-BF0h] BYREF
  ULONG v163; // [rsp+1E8h] [rbp-BE0h]
  int v164; // [rsp+1F0h] [rbp-BD8h]
  DWORD v165; // [rsp+1F8h] [rbp-BD0h]
  __int64 v166; // [rsp+200h] [rbp-BC8h]
  char v167[8]; // [rsp+208h] [rbp-BC0h] BYREF
  int v168; // [rsp+210h] [rbp-BB8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+218h] [rbp-BB0h] BYREF
  BOOL v170; // [rsp+228h] [rbp-BA0h]
  BOOL v171; // [rsp+230h] [rbp-B98h]
  __int64 v172; // [rsp+238h] [rbp-B90h] BYREF
  char v173; // [rsp+240h] [rbp-B88h] BYREF
  __int64 v174; // [rsp+248h] [rbp-B80h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+250h] [rbp-B78h] BYREF
  volatile signed __int32 *v176; // [rsp+258h] [rbp-B70h]
  unsigned __int64 v177; // [rsp+260h] [rbp-B68h]
  __int64 v178; // [rsp+268h] [rbp-B60h]
  volatile signed __int32 *v179; // [rsp+270h] [rbp-B58h]
  __int64 v180; // [rsp+278h] [rbp-B50h]
  volatile signed __int32 *v181; // [rsp+280h] [rbp-B48h]
  __int128 v182; // [rsp+288h] [rbp-B40h] BYREF
  volatile signed __int32 *v183; // [rsp+298h] [rbp-B30h]
  __int64 v184; // [rsp+2A0h] [rbp-B28h] BYREF
  __int64 v185; // [rsp+2B0h] [rbp-B18h]
  __int128 *v186; // [rsp+2B8h] [rbp-B10h]
  bool *v187; // [rsp+2C0h] [rbp-B08h]
  _QWORD *v188; // [rsp+2C8h] [rbp-B00h]
  __int64 v189; // [rsp+2D0h] [rbp-AF8h]
  unsigned __int8 *v190; // [rsp+2D8h] [rbp-AF0h]
  __int128 *v191; // [rsp+2E0h] [rbp-AE8h]
  void *v192; // [rsp+2E8h] [rbp-AE0h]
  __int64 v193; // [rsp+2F0h] [rbp-AD8h]
  __int64 v194; // [rsp+2F8h] [rbp-AD0h]
  __int64 v195; // [rsp+300h] [rbp-AC8h]
  __int64 v196; // [rsp+308h] [rbp-AC0h]
  __int64 v197; // [rsp+310h] [rbp-AB8h]
  __int64 v198; // [rsp+318h] [rbp-AB0h]
  __int64 v199; // [rsp+320h] [rbp-AA8h]
  __int64 v200; // [rsp+328h] [rbp-AA0h]
  HWND v201; // [rsp+330h] [rbp-A98h]
  char *v202; // [rsp+338h] [rbp-A90h]
  __int64 v203; // [rsp+340h] [rbp-A88h]
  __int64 *v204; // [rsp+348h] [rbp-A80h]
  HANDLE v205; // [rsp+350h] [rbp-A78h]
  __int64 v206; // [rsp+358h] [rbp-A70h]
  HANDLE v207; // [rsp+360h] [rbp-A68h]
  __int64 v208; // [rsp+368h] [rbp-A60h]
  LPCRITICAL_SECTION v209; // [rsp+370h] [rbp-A58h]
  __int64 v210; // [rsp+378h] [rbp-A50h]
  __int64 *v211; // [rsp+380h] [rbp-A48h]
  char v212[8]; // [rsp+388h] [rbp-A40h] BYREF
  __int64 v213; // [rsp+390h] [rbp-A38h]
  _QWORD *v214; // [rsp+398h] [rbp-A30h]
  HWND *v215; // [rsp+3A0h] [rbp-A28h]
  _QWORD *v216; // [rsp+3A8h] [rbp-A20h]
  __int64 *v217; // [rsp+3B0h] [rbp-A18h]
  char *v218; // [rsp+3B8h] [rbp-A10h]
  _QWORD *v219; // [rsp+3C0h] [rbp-A08h]
  _QWORD *v220; // [rsp+3C8h] [rbp-A00h]
  _QWORD *v221; // [rsp+3D0h] [rbp-9F8h]
  __int64 v222; // [rsp+3D8h] [rbp-9F0h]
  __int64 *v223; // [rsp+3E0h] [rbp-9E8h]
  __int64 v224; // [rsp+3E8h] [rbp-9E0h]
  _QWORD *v225; // [rsp+3F0h] [rbp-9D8h]
  struct _TEB *v226; // [rsp+3F8h] [rbp-9D0h]
  __int64 v227; // [rsp+400h] [rbp-9C8h]
  __int64 v228; // [rsp+408h] [rbp-9C0h]
  __int128 *v229; // [rsp+410h] [rbp-9B8h]
  HANDLE v230; // [rsp+418h] [rbp-9B0h]
  __int64 v231; // [rsp+420h] [rbp-9A8h]
  bool *v232; // [rsp+428h] [rbp-9A0h]
  char *v233; // [rsp+430h] [rbp-998h]
  __int64 v234; // [rsp+438h] [rbp-990h]
  __int64 v235; // [rsp+440h] [rbp-988h]
  HWND v236; // [rsp+448h] [rbp-980h]
  char v237[8]; // [rsp+450h] [rbp-978h] BYREF
  __int64 v238; // [rsp+458h] [rbp-970h]
  __int64 *v239; // [rsp+460h] [rbp-968h]
  __int128 v240; // [rsp+468h] [rbp-960h]
  __int64 v241; // [rsp+478h] [rbp-950h]
  __int64 v242; // [rsp+480h] [rbp-948h]
  char *v243; // [rsp+488h] [rbp-940h]
  __int128 *v244; // [rsp+490h] [rbp-938h]
  HANDLE v245; // [rsp+498h] [rbp-930h]
  __int64 v246; // [rsp+4A0h] [rbp-928h]
  _BYTE v247[32]; // [rsp+4A8h] [rbp-920h] BYREF
  __int64 v248; // [rsp+4C8h] [rbp-900h]
  __int128 v249; // [rsp+4D0h] [rbp-8F8h]
  __int128 v250; // [rsp+4E0h] [rbp-8E8h]
  char v251; // [rsp+4F0h] [rbp-8D8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+500h] [rbp-8C8h] BYREF
  wchar_t Buffer[1024]; // [rsp+510h] [rbp-8B8h] BYREF
  int v254[2]; // [rsp+D10h] [rbp-B8h] BYREF
  int v255[2]; // [rsp+D18h] [rbp-B0h] BYREF
  __int64 UserData; // [rsp+D20h] [rbp-A8h] BYREF
  int v257; // [rsp+D28h] [rbp-A0h]
  int v258; // [rsp+D2Ch] [rbp-9Ch]
  void *v259; // [rsp+D30h] [rbp-98h]
  int v260; // [rsp+D38h] [rbp-90h]
  int v261; // [rsp+D3Ch] [rbp-8Ch]
  _QWORD v262[2]; // [rsp+D40h] [rbp-88h] BYREF
  _QWORD v263[2]; // [rsp+D50h] [rbp-78h] BYREF
  _QWORD v264[2]; // [rsp+D60h] [rbp-68h] BYREF
  _QWORD v265[2]; // [rsp+D70h] [rbp-58h] BYREF
  _QWORD v266[2]; // [rsp+D80h] [rbp-48h] BYREF
  int v267; // [rsp+D90h] [rbp-38h] BYREF
  __int16 v268; // [rsp+D94h] [rbp-34h]
  void *retaddr; // [rsp+DC8h] [rbp+0h]

  v210 = -2LL;
  v4 = a2;
  v134 = a2;
  if ( a2 )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)a2 + 8LL))(a2);
  v125 = 0LL;
  v161 = 0LL;
  v157 = 0LL;
  v117 = 0;
  v118 = 0;
  v6 = *(_BYTE *)(a1 + 388);
  if ( *(_QWORD *)(a1 + 208) )
  {
    if ( !*(_BYTE *)(a1 + 391) )
    {
      TickCount64 = GetTickCount64();
      a2 = *(_QWORD *)(a1 + 432);
      if ( !a2 || TickCount64 > a2 + 30000 && a2 < *(_QWORD *)(a1 + 424) + 1800000LL )
      {
        *(_QWORD *)(a1 + 432) = TickCount64;
        sub_1800ED94C(a1);
      }
      if ( *(_BYTE *)(a1 + 391) == 1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 40LL))(*(_QWORD *)(a1 + 208));
    }
    if ( *(_BYTE *)(a1 + 389) )
    {
      v7 = GetTickCount64();
      v8 = v7;
      v9 = *(_QWORD *)(a1 + 440);
      if ( !v9 || v7 >= v9 + 43200000 )
      {
        v144 = 1;
        v140 = 1;
        if ( (int)sub_180113F18(
                    -2147483646LL,
                    L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
                    L"AllowGameDVR",
                    &v144) < 0 )
          *(_BYTE *)(a1 + 390) = (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &v140) < 0
                              || v140 != 0;
        else
          *(_BYTE *)(a1 + 390) = v144 != 0;
        *(_QWORD *)(a1 + 440) = v8;
      }
      if ( *(_BYTE *)(a1 + 390) && *(_BYTE *)(a1 + 391) )
      {
        v10 = *(_QWORD **)(a1 + 208);
        v11 = *(_BOOL8 (__fastcall **)(__int64))(*v10 + 48LL);
        if ( v11 == unknown_libname_2 )
        {
          if ( v10[3] )
          {
LABEL_12:
            v12 = 1;
LABEL_13:
            *(_BYTE *)(a1 + 388) = v12;
            goto LABEL_14;
          }
        }
        else if ( v11(*(_QWORD *)(a1 + 208)) )
        {
          goto LABEL_12;
        }
      }
    }
    v12 = 0;
    goto LABEL_13;
  }
  *(_BYTE *)(a1 + 388) = 0;
LABEL_14:
  if ( v6 != *(_BYTE *)(a1 + 388) )
  {
    v158 = a1;
    sub_180007414(&v158);
    v148 = a1;
    sub_180007414(&v148);
    v97 = *(_DWORD *)(a1 + 176);
    v98 = (_QWORD *)sub_180148254(v167, &v148);
    sub_1800F16B0(3, 2, v97, 0, *v98, APTTYPE_STA);
    sub_18013290C(v167);
    v148 = 0LL;
    v99 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v99 == sub_180096D90 )
      sub_180096D90(a1);
    else
      v99(a1);
    v158 = 0LL;
    v100 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v100 == sub_180096D90 )
      sub_180096D90(a1);
    else
      v100(a1);
  }
  v120[0] = 0;
  v119 = 0;
  if ( *(_BYTE *)(a1 + 388) )
  {
    if ( a3 != 7 && a3 )
    {
LABEL_18:
      if ( a3 == 9 )
      {
        if ( v4 == *(_QWORD *)(a1 + 232) )
        {
          sub_1801E2C64(&v125, a1 + 240);
          *(_DWORD *)(v125 + 16) &= ~0x10u;
          if ( (GetWindowLongW(*(HWND *)(v125 + 8), -16) & 0x20000000) != 0 )
          {
            v101 = *(_QWORD *)v125;
            if ( *(_QWORD *)v125 )
            {
              v126 = (*(_DWORD *)(v125 + 16) & 8) != 0;
              sub_18022BD4C(a1, 3, v101, 0, (__int64)&v126);
              v250 = 0LL;
              sub_1801E2C00(a1 + 232);
            }
          }
          sub_1800F0E48(a1, 0LL, 0LL);
        }
        if ( v4 == *(_QWORD *)(a1 + 256) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 264) + 16LL) & 0x20) != 0 && *(_BYTE *)(a1 + 349) )
          {
            *(_BYTE *)(a1 + 349) = 0;
            sub_1800ED644(a1);
          }
          v65 = *(_QWORD *)(a1 + 256);
          if ( v65 )
          {
            *(_QWORD *)(a1 + 256) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
          }
          v160 = 0LL;
          sub_1801278BC(&v160);
          v66 = *((_QWORD *)&v160 + 1);
          v67 = v160;
          v178 = v160;
          v160 = 0uLL;
          v179 = *(volatile signed __int32 **)(a1 + 272);
          v68 = v179;
          *(_QWORD *)(a1 + 272) = v66;
          *(_QWORD *)(a1 + 264) = v67;
          if ( v68 && _InterlockedExchangeAdd(v68 + 2, 0xFFFFFFFF) == 1 )
          {
            v102 = v179;
            (**(void (__fastcall ***)(volatile signed __int32 *))v179)(v179);
            sub_180052AF8(v102);
          }
        }
      }
      else if ( a3 == 2 )
      {
        v13 = *(_QWORD **)(a1 + 216);
        v14 = (__int64 *)v13[1];
        v15 = v13;
        while ( !*((_BYTE *)v14 + 25) )
        {
          if ( v14[4] < v4 )
          {
            v14 = (__int64 *)v14[2];
          }
          else
          {
            v15 = v14;
            v14 = (__int64 *)*v14;
          }
        }
        if ( v15 == v13 || v4 < v15[4] )
          v15 = *(_QWORD **)(a1 + 216);
        if ( v15 != v13 )
        {
          v69 = v15[6];
          v70 = v15[5];
          if ( v69 )
            _InterlockedIncrement((volatile signed __int32 *)(v69 + 8));
          v71 = *((_QWORD *)&v125 + 1);
          v248 = *((_QWORD *)&v125 + 1);
          *((_QWORD *)&v125 + 1) = v69;
          *(_QWORD *)&v125 = v70;
          if ( v248 )
            sub_18011F294(v71, v70);
          sub_180120540(a1 + 216, v212, v15);
          if ( (*(_DWORD *)(v125 + 16) & 1) != 0 )
          {
            v128[0] = (*(_DWORD *)(v125 + 16) & 8) != 0;
            sub_18022BD4C(a1, 1, *(_QWORD *)v125, 0, (__int64)v128);
            sub_18022B18C();
          }
          if ( v4 == *(_QWORD *)(a1 + 232) )
          {
            v249 = 0LL;
            sub_1801E2C00(a1 + 232);
            sub_1800F0E48(a1, 0LL, 0LL);
          }
          if ( v4 == *(_QWORD *)(a1 + 256) )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 264) + 16LL) & 0x20) != 0 && *(_BYTE *)(a1 + 349) )
            {
              *(_BYTE *)(a1 + 349) = 0;
              sub_1800ED644(a1);
            }
            v76 = *(_QWORD *)(a1 + 256);
            if ( v76 )
            {
              *(_QWORD *)(a1 + 256) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
            }
            v162 = 0LL;
            sub_1801278BC(&v162);
            v77 = *((_QWORD *)&v162 + 1);
            v78 = v162;
            v180 = v162;
            v162 = 0uLL;
            v181 = *(volatile signed __int32 **)(a1 + 272);
            v79 = v181;
            *(_QWORD *)(a1 + 272) = v77;
            *(_QWORD *)(a1 + 264) = v78;
            if ( v79 && _InterlockedExchangeAdd(v79 + 2, 0xFFFFFFFF) == 1 )
            {
              v103 = v181;
              (**(void (__fastcall ***)(volatile signed __int32 *))v181)(v181);
              sub_180052AF8(v103);
            }
          }
        }
      }
      goto LABEL_80;
    }
    v16 = *(_QWORD **)(a1 + 216);
    v17 = (__int64 *)v16[1];
    v18 = v16;
    while ( !*((_BYTE *)v17 + 25) )
    {
      if ( v17[4] < v4 )
      {
        v17 = (__int64 *)v17[2];
      }
      else
      {
        v18 = v17;
        v17 = (__int64 *)*v17;
      }
    }
    if ( v18 == v16 || v4 < v18[4] )
    {
      v18 = *(_QWORD **)(a1 + 216);
      v225 = v18;
    }
    else
    {
      v214 = v18;
    }
    if ( v18 != v16 )
    {
      v19 = v18[6];
      v20 = v18[5];
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      v21 = *((_QWORD *)&v125 + 1);
      v240 = v125;
      *((_QWORD *)&v125 + 1) = v19;
      *(_QWORD *)&v125 = v20;
      if ( *((_QWORD *)&v240 + 1) )
        sub_18011F294(v21, v18);
      if ( (*(_BYTE *)(v125 + 16) & 4) != 0 )
      {
        sub_1801DCE18(
          a1,
          v4,
          (unsigned int)&v117,
          (unsigned int)&v118,
          (__int64)v120,
          (__int64)&v119,
          (__int64)&v161,
          (__int64)&v157);
        v104 = v125;
        if ( (*(_DWORD *)(v125 + 16) & 1) != 0 && !v117 )
        {
          v127 = (*(_DWORD *)(v125 + 16) & 8) != 0;
          sub_18022BD4C(a1, 1, *(_QWORD *)v125, 0, (__int64)&v127);
          v104 = v125;
        }
        *(_DWORD *)(v104 + 16) ^= (*(_DWORD *)(v104 + 16) ^ v117) & 1;
        *(_DWORD *)(v125 + 16) ^= (*(_DWORD *)(v125 + 16) ^ (2 * v118)) & 2;
        *(_DWORD *)(v125 + 16) ^= (*(_DWORD *)(v125 + 16) ^ (32 * v119)) & 0x20;
      }
      goto LABEL_40;
    }
    v177 = v4;
    if ( v4 )
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v4 + 8LL))(v4);
    v135 = 0LL;
    hwnd = 0LL;
    v155 = 0LL;
    v118 = 0;
    v117 = 0;
    v120[0] = 0;
    v49 = 0;
    v119 = 0;
    if ( (**(int (__fastcall ***)(unsigned __int64, void *, __int64 *))v4)(v4, &unk_1805F0D10, &v135) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v135 + 24LL))(v135, &hwnd) >= 0 )
      {
        v50 = hwnd;
        Ancestor = GetAncestor(hwnd, 2u);
        if ( Ancestor )
          v50 = Ancestor;
        v155 = v50;
      }
      v52 = *(_QWORD *)(a1 + 208);
      if ( !v52
        || ((v53 = *(__int64 (__fastcall **)(__int64, HWND, bool *, bool *))(*(_QWORD *)v52 + 24LL), v53 != sub_1800C5450)
          ? (v54 = v53(*(_QWORD *)(a1 + 208), hwnd, &v117, &v118))
          : (v54 = sub_1800C5450(*(_QWORD *)(a1 + 208), hwnd, &v117, &v118)),
            v54 < 0) )
      {
        v117 = 0;
      }
      v120[0] = 0;
      goto LABEL_111;
    }
    v138 = 0LL;
    v131 = 0LL;
    v129 = 0LL;
    if ( (**(int (__fastcall ***)(unsigned __int64, void *, __int64 *))v4)(v4, &unk_1805F0D30, &v138) < 0
      || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v138 + 24LL))(v138, &v131) < 0 )
    {
LABEL_197:
      v90 = v129;
      if ( v129 )
      {
        v129 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
      }
      v91 = v131;
      if ( v131 )
      {
        v131 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
      }
      v92 = v138;
      if ( v138 )
      {
        v138 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
      }
LABEL_111:
      v146 = v155;
      v157 = v155;
      v147 = hwnd;
      v161 = hwnd;
      v55 = v135;
      if ( v135 )
      {
        v135 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      }
      v177 = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v4 + 16LL))(v4);
      try
      {
        v56 = sub_180128C0C(v237);
        v227 = v56;
        v136 = 0LL;
        v229 = &v136;
        if ( &v136 != (__int128 *)v56 )
        {
          v231 = v56 + 8;
          v233 = (char *)&v136 + 8;
          v235 = 0LL;
          *((_QWORD *)&v136 + 1) = *(_QWORD *)(v56 + 8);
          *(_QWORD *)(v56 + 8) = 0LL;
          v242 = v56;
          v244 = &v136;
          v246 = v136;
          *(_QWORD *)&v136 = *(_QWORD *)v56;
          *(_QWORD *)v56 = v246;
        }
        v218 = (char *)&v125 + 8;
        v243 = (char *)&v136 + 8;
        v189 = *((_QWORD *)&v136 + 1);
        v57 = *((_QWORD *)&v125 + 1);
        *((_QWORD *)&v136 + 1) = *((_QWORD *)&v125 + 1);
        *((_QWORD *)&v125 + 1) = v189;
        v186 = &v125;
        v191 = &v136;
        v58 = v136;
        v222 = v136;
        *(_QWORD *)&v136 = v125;
        *(_QWORD *)&v125 = v222;
        if ( *((_QWORD *)&v136 + 1) )
          sub_18011F294(v57, v58);
        if ( v238 )
          sub_18011F294(v238, v58);
        v193 = v125;
        v59 = v147;
        *(_QWORD *)v125 = v147;
        v234 = v125;
        v60 = v146;
        *(_QWORD *)(v125 + 8) = v146;
        v195 = v125;
        *(_DWORD *)(v125 + 16) ^= (*(_DWORD *)(v125 + 16) ^ v117) & 1;
        v224 = v125;
        *(_DWORD *)(v125 + 16) ^= (*(_DWORD *)(v125 + 16) ^ (2 * v118)) & 2;
        v197 = v125;
        *(_DWORD *)(v125 + 16) ^= (*(_DWORD *)(v125 + 16) ^ (32 * v49)) & 0x20;
        v241 = v125;
        *(_DWORD *)(v125 + 16) &= ~8u;
        v199 = v125;
        *(_DWORD *)(v125 + 20) = 0;
        v122 = v49;
        v123 = v118;
        v121 = v117;
        v153 = (__int64)v60;
        v152 = v59;
        *(_QWORD *)v254 = Buffer;
        *(_QWORD *)v255 = 1024LL;
        GetLocalTime(&SystemTime);
        v226 = NtCurrentTeb();
        sub_1800C6500(
          Buffer,
          *(unsigned __int64 *)v255,
          (wchar_t **)v254,
          (unsigned __int64 *)v255,
          0,
          (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
          SystemTime.wMonth,
          SystemTime.wDay,
          SystemTime.wHour,
          SystemTime.wMinute,
          SystemTime.wSecond,
          SystemTime.wMilliseconds,
          v226->ClientId.UniqueThread);
        sub_1800C6500(
          *(wchar_t **)v254,
          *(unsigned __int64 *)v255,
          (wchar_t **)v254,
          (unsigned __int64 *)v255,
          0,
          (wchar_t *)L"%S: ",
          "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
        v201 = v152;
        v236 = v152;
        sub_1800C6500(
          *(wchar_t **)v254,
          *(unsigned __int64 *)v255,
          (wchar_t **)v254,
          (unsigned __int64 *)v255,
          0,
          (wchar_t *)L"%S=0x%I64x ",
          "hWnd",
          v152);
        v203 = v153;
        v228 = v153;
        sub_1800C6500(
          *(wchar_t **)v254,
          *(unsigned __int64 *)v255,
          (wchar_t **)v254,
          (unsigned __int64 *)v255,
          0,
          (wchar_t *)L"%S=0x%I64x ",
          "hWndRoot",
          v153);
        v171 = v121;
        LODWORD(v114) = v121;
        sub_1800C6500(
          *(wchar_t **)v254,
          *(unsigned __int64 *)v255,
          (wchar_t **)v254,
          (unsigned __int64 *)v255,
          0,
          (wchar_t *)L"%S=%d ",
          "fIsGame",
          v114);
        v170 = v123;
        LODWORD(v115) = v123;
        sub_1800C6500(
          *(wchar_t **)v254,
          *(unsigned __int64 *)v255,
          (wchar_t **)v254,
          (unsigned __int64 *)v255,
          0,
          (wchar_t *)L"%S=%d ",
          "fIsBlocked",
          v115);
        v164 = v122;
        LODWORD(v116) = v122;
        sub_1800C6500(
          *(wchar_t **)v254,
          *(unsigned __int64 *)v255,
          (wchar_t **)v254,
          (unsigned __int64 *)v255,
          0,
          (wchar_t *)L"%S=%d ",
          "fIsXboxApp",
          v116);
        if ( byte_180761204 )
        {
          sub_1800C6500(
            *(wchar_t **)v254,
            *(unsigned __int64 *)v255,
            (wchar_t **)v254,
            (unsigned __int64 *)v255,
            0,
            (wchar_t *)L"\n");
          OutputDebugStringW((LPCWSTR)Buffer);
        }
        v205 = hFile;
        if ( hFile != (HANDLE)-1LL )
        {
          sub_1800C6098((__int64)&CriticalSection, (__int64)&lpCriticalSection);
          v245 = hFile;
          if ( hFile != (HANDLE)-1LL )
          {
            v165 = 2 * ((__int64)(*(_QWORD *)v254 - (_QWORD)Buffer) >> 1);
            v267 = 655373;
            v268 = 0;
            v207 = hFile;
            WriteFile(hFile, Buffer, v165, &NumberOfBytesWritten, 0LL);
            dword_18075F218 += NumberOfBytesWritten;
            v230 = hFile;
            WriteFile(hFile, &v267, 4u, &NumberOfBytesWritten, 0LL);
            dword_18075F218 += NumberOfBytesWritten;
            if ( (unsigned int)dword_18075F218 >= 0x100000 )
            {
              LOBYTE(v61) = 1;
              sub_18022CCC0(v61);
            }
          }
          if ( lpCriticalSection )
          {
            v209 = lpCriticalSection;
            LeaveCriticalSection(lpCriticalSection);
          }
        }
        if ( (dword_18075FE30 & 1) == 0 )
        {
          dword_18075FE30 |= 1u;
          atexit(sub_180176C20);
        }
        InitOnceBeginInitialize(&stru_18075FE38, 0, &fPending, &Context);
        if ( fPending )
        {
          Context = &qword_18075FE40;
          v239 = &qword_18075FE40;
          qword_18075FE40 = (__int64)off_1805F17E0;
          v211 = &qword_18075FE58;
          qword_18075FE58 = (__int64)&qword_18075A230;
          v217 = &qword_18075FE40;
          sub_1800C8634(&qword_18075FE40, &qword_18075A230);
          InitOnceComplete(&stru_18075FE38, 0, &qword_18075FE40);
        }
        v166 = *((_QWORD *)Context + 1);
        v213 = v166;
        if ( *(_DWORD *)v166 > 5u )
        {
          v219 = v262;
          v215 = &v152;
          v262[0] = &v152;
          v262[1] = 8LL;
          v216 = v263;
          v223 = &v153;
          v263[0] = &v153;
          v263[1] = 8LL;
          v221 = v264;
          v232 = &v121;
          v264[0] = &v121;
          v264[1] = 1LL;
          v220 = v265;
          v187 = &v123;
          v265[0] = &v123;
          v265[1] = 1LL;
          v188 = v266;
          v190 = &v122;
          v266[0] = &v122;
          v266[1] = 1LL;
          v168 = 7;
          v149 = (unsigned int)&unk_180641B66 - (unsigned int)&unk_180640368;
          *(_DWORD *)&EventDescriptor.Id = v149 | 0xB000000;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0LL;
          v192 = &unk_180641B71;
          UserData = *(_QWORD *)(v166 + 8);
          v257 = **(unsigned __int16 **)(v166 + 8);
          v258 = 2;
          v259 = &unk_180641B71;
          v260 = 115;
          v261 = 1;
          v163 = EventWriteTransfer(
                   *(_QWORD *)(v166 + 32),
                   &EventDescriptor,
                   0LL,
                   0LL,
                   7u,
                   (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
        v194 = sub_18011F1C0(&v172, &v134, &v125);
        v196 = a1 + 216;
        v198 = sub_1801226D0(a1 + 216, v194);
        v200 = sub_180120958((int)a1 + 216, (unsigned int)&v251, v62, (int)v198 + 32, v198);
        v202 = &v173;
        if ( v174 )
          sub_18011F294(v174, v63);
        v204 = &v172;
        v150 = 0;
        v64 = v172;
        v206 = v172;
        if ( v172 )
        {
          v172 = 0LL;
          v150 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
        }
      }
      catch ( std::bad_alloc )
      {
        sub_180145174(
          retaddr,
          1313LL,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          2147942414LL);
        if ( *((_QWORD *)&v125 + 1) )
          sub_18011F294(*((_QWORD *)&v125 + 1), v95);
        sub_180008184((__int64 *)&v134);
        return;
      }
LABEL_40:
      *(_DWORD *)(v125 + 16) &= ~4u;
      *(_DWORD *)(v125 + 16) &= ~0x10u;
      v22 = sub_18011F1C0(&v184, &v134, &v125);
      v23 = 0LL;
      if ( &v146 != (HWND *)v22 )
      {
        v23 = *(_QWORD *)v22;
        *(_QWORD *)v22 = 0LL;
      }
      v146 = *(HWND *)(a1 + 256);
      v24 = v146;
      *(_QWORD *)(a1 + 256) = v23;
      if ( v24 )
      {
        v146 = 0LL;
        (*(void (__fastcall **)(HWND))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = (__int64 *)(v22 + 8);
      v154 = 0LL;
      if ( &v154 == (__int128 *)(v22 + 8) )
      {
        v26 = *((_QWORD *)&v154 + 1);
        v27 = v154;
      }
      else
      {
        v26 = *(_QWORD *)(v22 + 16);
        *(_QWORD *)(v22 + 16) = 0LL;
        v27 = *v25;
        *v25 = 0LL;
      }
      *((_QWORD *)&v154 + 1) = *(_QWORD *)(a1 + 272);
      v28 = *((_QWORD *)&v154 + 1);
      *(_QWORD *)(a1 + 272) = v26;
      *(_QWORD *)&v154 = *(_QWORD *)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v27;
      if ( v28 && _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 8), 0xFFFFFFFF) == 1 )
      {
        v29 = *((_QWORD *)&v154 + 1);
        v30 = (__int64 (__fastcall *)())***((_QWORD ***)&v154 + 1);
        if ( v30 == sub_180117E60 )
          operator delete(*(void **)(*((_QWORD *)&v154 + 1) + 16LL));
        else
          ((void (__fastcall *)(_QWORD))v30)(*((_QWORD *)&v154 + 1));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 12), 0xFFFFFFFF) == 1 )
        {
          v31 = (void *)*((_QWORD *)&v154 + 1);
          v32 = *(__int64 (__fastcall **)())(**((_QWORD **)&v154 + 1) + 8LL);
          if ( v32 == sub_180117DE0 )
          {
            v33 = *(__int64 (__fastcall **)())(**((_QWORD **)&v154 + 1) + 16LL);
            if ( v33 == sub_180117E30 )
            {
              **((_QWORD **)&v154 + 1) = &off_18060E178;
              operator delete(v31);
            }
            else
            {
              ((void (__fastcall *)(_QWORD, __int64))v33)(*((_QWORD *)&v154 + 1), 1LL);
            }
          }
          else
          {
            ((void (__fastcall *)(_QWORD))v32)(*((_QWORD *)&v154 + 1));
          }
        }
      }
      if ( v185 )
        sub_18011F294(v185, v26);
      v34 = v184;
      if ( v184 )
      {
        v184 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v35 = v125;
      v36 = (*(_DWORD *)(v125 + 16) & 0x20) != 0;
      if ( *(_BYTE *)(a1 + 349) != v36 )
      {
        *(_BYTE *)(a1 + 349) = v36;
        sub_1800ED644(a1);
        v35 = v125;
      }
      if ( (*(_BYTE *)(v35 + 16) & 1) != 0 )
      {
        v105 = sub_18011F1C0(v247, &v134, &v125);
        sub_1801E2B78(a1 + 232, v105);
        sub_1801E2BD4(v247);
        if ( *(_QWORD *)v125 )
        {
          v107 = *(_DWORD *)(v125 + 16);
          v108 = (v107 & 8) != 0;
          v124[0] = v108;
          v109 = (v107 & 9) == 1;
          LOBYTE(v106) = 1;
          sub_1800F0E48(a1, v106, 0LL);
          if ( !v108 && v120[0] )
            sub_18022B300(v110, *(_QWORD *)v125);
          sub_18022BD4C(a1, 2, *(_QWORD *)v125, v109, (__int64)v124);
          if ( v124[0] )
            *(_DWORD *)(v125 + 16) |= 8u;
        }
        goto LABEL_80;
      }
      v37 = *(volatile signed __int32 **)(a1 + 184);
      if ( !v37 )
      {
LABEL_80:
        v47 = (volatile signed __int32 *)*((_QWORD *)&v125 + 1);
        if ( *((_QWORD *)&v125 + 1) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v125 + 1) + 8LL), 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v47)(v47);
            if ( _InterlockedExchangeAdd(v47 + 3, 0xFFFFFFFF) == 1 )
            {
              v72 = *(__int64 (__fastcall **)())(*(_QWORD *)v47 + 8LL);
              if ( v72 == sub_180117D60 )
              {
                v73 = *(__int64 (__fastcall **)())(*(_QWORD *)v47 + 16LL);
                if ( v73 == sub_180117DB0 )
                {
                  *(_QWORD *)v47 = &off_18060E178;
                  operator delete((void *)v47);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v73)(v47, 1LL);
                }
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *))v72)(v47);
              }
            }
          }
        }
        if ( v4 )
        {
          v134 = 0LL;
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        return;
      }
      *(_QWORD *)&v132 = a1;
      WORD4(v132) = 0;
      v176 = v37;
      _InterlockedIncrement(v37 + 7);
      v182 = v132;
      v183 = v37;
      _InterlockedIncrement(v37 + 7);
      v38 = *(_QWORD *)sub_1801211E4(&v147, &v182);
      CurrentThreadId = GetCurrentThreadId();
      if ( v38 )
      {
        v208 = 0LL;
        hObject = 0LL;
        v145 = 0LL;
        v156 = 0LL;
        AcquireSRWLockExclusive(&stru_180760998);
        v40 = sub_1800F2190((_DWORD)hObject, 0, 0, CurrentThreadId, v38, (__int64)&v156, (__int64)&v145);
        LODWORD(v130) = v40;
        ReleaseSRWLockExclusive(&stru_180760998);
        v41 = v156;
        v42 = 0LL;
        if ( (_QWORD)v156 )
        {
          *(_QWORD *)&v156 = *(_QWORD *)(v156 + 24);
          *(_QWORD *)(v41 + 24) = 0LL;
          v111 = *((_QWORD *)&v156 + 1);
          if ( *((_QWORD *)&v156 + 1) == v41 )
            v111 = 0LL;
          *((_QWORD *)&v156 + 1) = v111;
          if ( v41 )
          {
            do
            {
              sub_18004285C((char *)v41);
              v41 = sub_1801E1258(&v156);
            }
            while ( v41 );
            v42 = 0LL;
          }
        }
        v43 = v145;
        if ( v40 >= 0 && v145 )
        {
          v112 = 0;
          LODWORD(v130) = 0;
          if ( WaitForSingleObject(*(HANDLE *)(v145 + 56), 0xFFFFFFFF) == -1 )
          {
            v112 = sub_1800B1F90();
            LODWORD(v130) = v112;
          }
          if ( (*(_BYTE *)(v43 + 132) & 2) != 0 )
          {
            v42 = 0LL;
          }
          else
          {
            CloseHandle(*(HANDLE *)(v43 + 56));
            v42 = 0LL;
            *(_QWORD *)(v43 + 56) = 0LL;
          }
          if ( v112 >= 0 )
            LODWORD(v130) = *(_DWORD *)(v43 + 48);
        }
        if ( hObject )
        {
          AcquireSRWLockExclusive(&stru_180760998);
          if ( !::hObject )
          {
            ::hObject = hObject;
            hObject = 0LL;
          }
          ReleaseSRWLockExclusive(&stru_180760998);
          if ( hObject )
            CloseHandle(hObject);
          v42 = 0LL;
        }
        if ( v43 )
        {
          v145 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
          v42 = 0LL;
        }
        v44 = (int)v130;
      }
      else
      {
        v44 = -2147024882;
        LODWORD(v130) = -2147024882;
        v42 = 0LL;
      }
      v45 = (__int64)v147;
      if ( !v147 )
      {
LABEL_73:
        if ( v44 < 0 )
          sub_180145174(retaddr, 58LL, "Shell\\inc\\creationthreaddispatcher.h", (unsigned int)v44);
        v183 = 0LL;
        if ( _InterlockedExchangeAdd(v37 + 7, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v37 + 72LL))(v37, 1LL);
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        v176 = 0LL;
        if ( _InterlockedExchangeAdd(v37 + 7, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v37 + 72LL))(v37, 1LL);
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        goto LABEL_80;
      }
      v147 = 0LL;
      v46 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL);
      if ( v46 != sub_1800ED230 )
      {
LABEL_166:
        ((void (__fastcall *)(__int64, __int64))v46)(v45, v42);
        goto LABEL_73;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 12), 0xFFFFFFFF) != 1 )
        goto LABEL_73;
      v48 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v45 + 32LL);
      if ( (char *)v48 == (char *)sub_1800ED410 )
      {
        v74 = *(_QWORD *)(v45 + 32);
        if ( v74 )
        {
          *(_QWORD *)(v45 + 32) = 0LL;
          *(_QWORD *)&v132 = *(_QWORD *)(*(_QWORD *)v74 + 16LL);
          if ( (__int64 (__fastcall *)(__int64))v132 == sub_180096D90 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 156), 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v74 + 32) + 64LL))(v74 + 32, 1LL);
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              v44 = (int)v130;
            }
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD))v132)(v74, 0LL);
          }
        }
      }
      else
      {
        if ( (char *)v48 != (char *)sub_18009F460 )
        {
          if ( (char *)v48 != (char *)sub_1800E5910 )
          {
            if ( (char *)v48 == (char *)sub_1800077E0 )
            {
              sub_1800077E0((_DWORD *)v45, 1);
            }
            else if ( (char *)v48 == (char *)sub_1800F9E10 )
            {
              sub_1800F9E10(v45, 1LL);
            }
            else if ( (char *)v48 == (char *)sub_1801248F0 )
            {
              sub_1801248F0(v45, 1LL);
            }
            else if ( (char *)v48 == (char *)sub_180124750 )
            {
              sub_180124750(v45, 1LL);
            }
            else if ( (char *)v48 == (char *)sub_18010DFA0 )
            {
              sub_18010DFA0(v45, 1LL);
            }
            else
            {
              v48(v45, 1LL);
            }
            goto LABEL_164;
          }
          v94 = *(volatile signed __int32 **)(v45 + 32);
          v130 = v94;
          if ( v94 )
          {
            *(_QWORD *)(v45 + 32) = 0LL;
            if ( _InterlockedExchangeAdd(v94 + 7, 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v94 + 72LL))(v130, 1LL);
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18, v113);
            }
          }
LABEL_163:
          *(_DWORD *)(v45 + 12) = -1073741823;
          operator delete((void *)v45);
LABEL_164:
          v45 = qword_18075FC18;
          if ( !qword_18075FC18 )
            goto LABEL_73;
          v46 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
          goto LABEL_166;
        }
        v93 = *(_QWORD *)(v45 + 32);
        *(_QWORD *)&v132 = v93;
        if ( v93 )
        {
          *(_QWORD *)(v45 + 32) = 0LL;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v93 + 16LL))(v132);
        }
      }
      *(_QWORD *)&v132 = *(_QWORD *)(v45 + 16);
      v75 = v132;
      if ( (_QWORD)v132 )
      {
        *(_QWORD *)(v45 + 16) = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v75 + 16LL))(v132, 0LL);
      }
      goto LABEL_163;
    }
    String2 = 0LL;
    v142 = -1LL;
    v143 = -1LL;
    if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v131 + 32LL))(v131, &String2) < 0 )
    {
LABEL_194:
      v120[0] = 1;
      if ( String2 )
      {
        CoTaskMemFree(String2);
        String2 = 0LL;
      }
      v142 = 0LL;
      v143 = 0LL;
      goto LABEL_197;
    }
    v80 = *(_QWORD *)(a1 + 208);
    if ( !v80
      || ((v81 = *(__int64 (__fastcall **)(__int64, __int64, bool *, bool *))(*(_QWORD *)v80 + 32LL),
           v81 != sub_1800C5220)
        ? (v82 = v81(*(_QWORD *)(a1 + 208), (__int64)String2, &v117, &v118))
        : (v82 = sub_1800C5220(*(_QWORD *)(a1 + 208), (__int64)String2, &v117, &v118)),
          v82 < 0) )
    {
      v117 = 0;
    }
    v83 = v131;
    v84 = v129;
    if ( v129 )
    {
      v129 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v83 + 24LL))(
           v83,
           1LL,
           &unk_1805F0D20,
           &v129) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v129 + 32LL))(v129, &hwnd);
    v85 = v131;
    v86 = v129;
    if ( v129 )
    {
      v129 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v85 + 24LL))(
           v85,
           5LL,
           &unk_1805F0D20,
           &v129) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v129 + 32LL))(v129, &v155);
    v87 = String2;
    if ( String2 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      if ( !wcsicmp(StringRawBuffer, v87) )
        goto LABEL_250;
      v87 = String2;
    }
    v89 = (const wchar_t *)WindowsGetStringRawBuffer(qword_18075FA18, 0LL);
    if ( wcsicmp(v89, v87) )
    {
      v49 = 0;
LABEL_193:
      v119 = v49;
      goto LABEL_194;
    }
LABEL_250:
    v49 = 1;
    goto LABEL_193;
  }
  if ( *(_QWORD *)(a1 + 224) )
    goto LABEL_18;
  if ( *((_QWORD *)&v125 + 1) )
    sub_18011F294(*((_QWORD *)&v125 + 1), a2);
  sub_180008184((__int64 *)&v134);
}
