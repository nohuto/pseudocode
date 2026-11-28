/*
 * XREFs of sub_1800A6540 @ 0x1800A6540
 * Callers:
 *     sub_18000C8A0 @ 0x18000C8A0 (sub_18000C8A0.c)
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_1801480B0 @ 0x1801480B0 (sub_1801480B0.c)
 *     sub_18028D500 @ 0x18028D500 (sub_18028D500.c)
 *     sub_18028DF40 @ 0x18028DF40 (sub_18028DF40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800A533C @ 0x1800A533C (sub_1800A533C.c)
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800A6F70 @ 0x1800A6F70 (sub_1800A6F70.c)
 *     sub_1800A71F0 @ 0x1800A71F0 (sub_1800A71F0.c)
 *     sub_1800AD384 @ 0x1800AD384 (sub_1800AD384.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GetLocaleInfoW @ 0x18014C492 (GetLocaleInfoW.c)
 *     sub_1801E0E80 @ 0x1801E0E80 (sub_1801E0E80.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800A6540(__int64 a1, __int64 a2)
{
  int v3; // r13d
  int v4; // edi
  float v5; // xmm0_4
  float v6; // xmm1_4
  HMONITOR v7; // r12
  int v8; // eax
  unsigned int v9; // ebx
  char v10; // r14
  int v11; // eax
  unsigned __int64 v12; // r14
  __int64 v13; // rdi
  HRESULT v14; // eax
  __int64 (__fastcall *v15)(__int64, HSTRING, PSRWLOCK *); // rbx
  int v16; // eax
  volatile signed __int64 *v17; // rbx
  __int64 (__fastcall *v18)(volatile signed __int64 *, _DWORD *, volatile signed __int64 **); // rdi
  __int64 (__fastcall *v19)(volatile signed __int64 *, RECT *); // rdi
  volatile signed __int64 *v20; // rdi
  volatile signed __int64 *v21; // rdi
  __int64 (__fastcall *v22)(volatile signed __int64 *); // rbx
  signed __int64 v23; // rax
  signed __int32 v24; // ecx
  __int64 v25; // rdi
  int v26; // r12d
  int v27; // r14d
  int v28; // edi
  FARPROC ProcAddress; // rbx
  int v30; // ebx
  int v31; // eax
  int v32; // r15d
  int v33; // edx
  int v34; // r14d
  int v35; // edi
  FARPROC v36; // rbx
  int v37; // ebx
  int v38; // edi
  FARPROC v39; // rbx
  int v40; // ebx
  bool v41; // r13
  int v42; // r15d
  int v43; // r12d
  int v44; // eax
  int v45; // ebx
  __int64 v46; // rdi
  __int64 (__fastcall *v47)(); // rdi
  int v48; // eax
  bool v49; // r14
  __int64 v50; // rdi
  int v51; // ebx
  LANGID v52; // ax
  LONG v53; // eax
  int v54; // edx
  unsigned __int64 v55; // rcx
  __int64 v56; // rdi
  __int64 (__fastcall *v57)(_QWORD, tagRECT *, int *); // rbx
  RTL_SRWLOCK *v58; // rbx
  BOOL v59; // eax
  int v60; // edi
  int v61; // edi
  FARPROC v62; // rbx
  int v63; // ebx
  RECT *v64; // rax
  bool v65; // al
  __int64 v66; // rdi
  char v67; // al
  int v68; // eax
  unsigned int v69; // ebx
  int v70; // ecx
  int v71; // eax
  unsigned int v72; // ebx
  __int64 (__fastcall *v74)(); // rdi
  signed __int64 v75; // rax
  signed __int64 v76; // rtt
  HRESULT Instance; // eax
  __int64 v78; // r9
  __int64 v79; // rdx
  int v80; // eax
  signed __int64 v81; // rtt
  HMODULE ModuleHandleW; // rax
  HDC DC; // rax
  HDC v84; // rbx
  int v85; // edx
  HMODULE v86; // rax
  HDC v87; // rax
  HDC v88; // rbx
  HMODULE v89; // rax
  HDC v90; // rax
  HDC v91; // rbx
  HRESULT v92; // eax
  __int64 v93; // rdx
  __int64 v94; // r9
  __int64 v95; // rdx
  int v96; // eax
  LANGID ThreadUILanguage; // ax
  int v98; // eax
  int v99; // eax
  int v100; // ebx
  __int64 v101; // rdx
  __int64 v102; // rdi
  HMODULE v103; // rax
  HDC v104; // rax
  HDC v105; // rbx
  LONG top; // edi
  LONG bottom; // ebx
  LONG v108; // r11d
  int v109; // ebx
  char v110; // [rsp+40h] [rbp-C0h]
  volatile signed __int64 *v111; // [rsp+48h] [rbp-B8h] BYREF
  char v112; // [rsp+50h] [rbp-B0h]
  __int64 v113; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int64 *v114; // [rsp+60h] [rbp-A0h] BYREF
  int v115; // [rsp+68h] [rbp-98h]
  _DWORD *v116; // [rsp+70h] [rbp-90h] BYREF
  __int64 v117; // [rsp+78h] [rbp-88h] BYREF
  RECT v118; // [rsp+80h] [rbp-80h] BYREF
  char v119[4]; // [rsp+90h] [rbp-70h] BYREF
  int v120; // [rsp+94h] [rbp-6Ch] BYREF
  HMONITOR v121; // [rsp+98h] [rbp-68h]
  int v122[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v123; // [rsp+B0h] [rbp-50h] BYREF
  int v124; // [rsp+C0h] [rbp-40h] BYREF
  int v125; // [rsp+C4h] [rbp-3Ch] BYREF
  int v126; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR LCData[2]; // [rsp+CCh] [rbp-34h] BYREF
  int v128; // [rsp+D0h] [rbp-30h] BYREF
  int v129; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v130; // [rsp+D8h] [rbp-28h]
  char v131[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v132[4]; // [rsp+E4h] [rbp-1Ch] BYREF
  char v133[4]; // [rsp+E8h] [rbp-18h] BYREF
  char v134[4]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v135; // [rsp+F0h] [rbp-10h]
  RECT v136; // [rsp+100h] [rbp+0h] BYREF
  tagRECT v137; // [rsp+110h] [rbp+10h] BYREF
  __int128 v138; // [rsp+120h] [rbp+20h] BYREF
  RECT rcSrc2; // [rsp+130h] [rbp+30h] BYREF
  tagRECT rcDst; // [rsp+140h] [rbp+40h] BYREF
  RECT rc; // [rsp+150h] [rbp+50h] BYREF
  int v142; // [rsp+160h] [rbp+60h] BYREF
  int v143; // [rsp+164h] [rbp+64h]
  int v144; // [rsp+168h] [rbp+68h]
  int v145; // [rsp+16Ch] [rbp+6Ch]
  RECT v146; // [rsp+170h] [rbp+70h] BYREF
  tagRECT v147; // [rsp+180h] [rbp+80h] BYREF
  RECT rcSrc1; // [rsp+190h] [rbp+90h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1A0h] [rbp+A0h] BYREF
  HSTRING string; // [rsp+1B8h] [rbp+B8h] BYREF
  void *retaddr; // [rsp+208h] [rbp+108h]

  v135 = -2LL;
  v130 = a2;
  *(_BYTE *)(a1 + 748) = 0;
  v3 = (int)*(float *)(a1 + 712);
  v4 = (int)*(float *)(a1 + 716);
  v5 = *(float *)(a1 + 696);
  rc.left = (int)v5;
  v6 = *(float *)(a1 + 700);
  rc.top = (int)v6;
  rc.right = (int)(float)(v5 + *(float *)(a1 + 704));
  rc.bottom = (int)(float)(v6 + *(float *)(a1 + 708));
  v7 = MonitorFromRect(&rc, 0);
  v121 = v7;
  if ( !v7 )
  {
    sub_1800E45D0(retaddr, 1697LL, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", 2147549183LL);
    return 2147549183LL;
  }
  v8 = sub_1800A6F70(a1, v7, &v142, &v146, &v123, &v120, v119);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1704LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v8);
    return v9;
  }
  v110 = 0;
  v10 = 0;
  rcSrc2 = v146;
  if ( !*(_BYTE *)(a1 + 746) )
  {
    if ( v120 == -1 )
      goto LABEL_79;
    v110 = 1;
    if ( !*(_QWORD *)(a1 + 672) )
    {
      sub_180008184((__int64 *)(a1 + 672));
      Instance = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, (LPVOID *)(a1 + 672));
      LODWORD(v12) = Instance;
      if ( Instance < 0 )
      {
        sub_1800E45D0(
          retaddr,
          2119LL,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (unsigned int)Instance);
        sub_1800E45D0(
          retaddr,
          2052LL,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (unsigned int)v12);
        goto LABEL_143;
      }
    }
    v113 = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, const IID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 672) + 24LL))(
            *(_QWORD *)(a1 + 672),
            &stru_1805EF200,
            &stru_1805EF200,
            &v113);
    v12 = (unsigned int)v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        2054LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v11);
      goto LABEL_142;
    }
    v114 = 0LL;
    v13 = v113;
    string = 0LL;
    v14 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.StartMenu", 0x2Au, &hstringHeader, &string);
    if ( v14 < 0 )
    {
      RaiseException(v14, 1u, 0, 0LL);
    }
    else
    {
      v12 = (unsigned __int64)v114;
      if ( !v114 )
      {
LABEL_9:
        v15 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)v13 + 48LL);
        if ( v15 == sub_18009B8B0 )
          v16 = sub_18009B8B0(v13, string, (PSRWLOCK *)&v114);
        else
          v16 = v15(v13, string, (PSRWLOCK *)&v114);
        LODWORD(v12) = v16;
        string = 0LL;
        if ( v16 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            2056LL,
            "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (unsigned int)v16);
        }
        else
        {
          v111 = 0LL;
          v17 = v114;
          v18 = **(__int64 (__fastcall ***)(volatile signed __int64 *, _DWORD *, volatile signed __int64 **))v114;
          if ( (char *)v18 == (char *)sub_1800AD2A0 )
          {
            v111 = 0LL;
            v112 = 0;
            if ( sub_180095C50(&dword_1805EF1F0, &iid) )
            {
              v111 = v17;
              v74 = *(__int64 (__fastcall **)())(*v17 + 8);
              if ( v74 == sub_1800AD270 )
              {
                v75 = *((_QWORD *)v17 + 11);
                while ( v75 >= 0 )
                {
                  v76 = v75;
                  v75 = _InterlockedCompareExchange64(v17 + 11, v75 + 1, v75);
                  if ( v76 == v75 )
                    goto LABEL_123;
                }
                _InterlockedIncrement((volatile signed __int32 *)(2 * v75 + 16));
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int64 *))v74)(v17);
              }
LABEL_123:
              LODWORD(v12) = 0;
            }
            else
            {
              LODWORD(v12) = sub_1800AD384(v17, &dword_1805EF1F0);
              if ( (v12 & 0x80000000) == 0LL )
                (*(void (__fastcall **)(volatile signed __int64 *))(*v111 + 8))(v111);
            }
          }
          else
          {
            LODWORD(v12) = v18(v114, &dword_1805EF1F0, &v111);
          }
          if ( (v12 & 0x80000000) != 0LL )
          {
            v78 = (unsigned int)v12;
            v79 = 2058LL;
          }
          else
          {
            v19 = *(__int64 (__fastcall **)(volatile signed __int64 *, RECT *))(*v111 + 96);
            if ( (char *)v19 == (char *)sub_1800ABDB0 )
            {
              *(_QWORD *)&v118.left = *((_QWORD *)v111 + 77);
              goto LABEL_17;
            }
            v80 = v19(v111, &v118);
            LODWORD(v12) = v80;
            if ( v80 >= 0 )
            {
LABEL_17:
              v20 = v111;
              if ( v111 )
              {
                v111 = 0LL;
                (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
              }
              v21 = v114;
              if ( v114 )
              {
                v114 = 0LL;
                v22 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v21 + 16);
                if ( (char *)v22 == (char *)sub_1800AD220 )
                {
                  v23 = *((_QWORD *)v21 + 11);
                  while ( v23 >= 0 )
                  {
                    v24 = v23 - 1;
                    v81 = v23;
                    v23 = _InterlockedCompareExchange64(v21 + 11, v23 - 1, v23);
                    if ( v81 == v23 )
                      goto LABEL_24;
                  }
                  v24 = _InterlockedDecrement((volatile signed __int32 *)(2 * v23 + 16));
LABEL_24:
                  if ( v24 )
                    goto LABEL_25;
                  (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v21 + 48))(v21, 1LL);
                  v21 = (volatile signed __int64 *)qword_18075FC18;
                  if ( !qword_18075FC18 )
                    goto LABEL_25;
                  v22 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)qword_18075FC18 + 16LL);
                }
                v22(v21);
              }
LABEL_25:
              v25 = v113;
              if ( v113 )
              {
                v113 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              }
              goto LABEL_27;
            }
            v78 = (unsigned int)v80;
            v79 = 2059LL;
          }
          sub_1800E45D0(retaddr, v79, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v78);
          sub_1800CA7D0(&v111);
        }
        sub_18010C694(&v114);
LABEL_142:
        sub_180008184(&v113);
LABEL_143:
        if ( (v12 & 0x80000000) != 0LL )
        {
          sub_1800E45D0(
            retaddr,
            1728LL,
            "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (unsigned int)v12);
          return (unsigned int)v12;
        }
LABEL_27:
        v26 = (int)*(float *)&v118.top;
        v115 = (int)*(float *)&v118.top;
        v27 = 48;
        if ( *(_BYTE *)(a1 + 747) )
          v27 = 56;
        v28 = 1;
        if ( (dword_180760968 & 1) != 0 )
        {
          ProcAddress = (FARPROC)qword_180760970;
          if ( qword_180760970 != -1 )
            goto LABEL_31;
        }
        else
        {
          dword_180760968 |= 1u;
          qword_180760970 = -1LL;
        }
        ModuleHandleW = GetModuleHandleW(L"USER32.DLL");
        if ( ModuleHandleW )
        {
          ProcAddress = GetProcAddress(ModuleHandleW, "IsProcessDPIAware");
          qword_180760970 = (__int64)ProcAddress;
        }
        else
        {
          ProcAddress = (FARPROC)qword_180760970;
        }
LABEL_31:
        if ( ProcAddress )
          v28 = ((__int64 (__fastcall *)(FARPROC))ProcAddress)(ProcAddress);
        v30 = nNumerator;
        if ( nNumerator == -1 || dword_180760718 != v28 )
        {
          dword_180760718 = v28;
          DC = GetDC(0LL);
          v84 = DC;
          if ( DC )
          {
            nNumerator = GetDeviceCaps(DC, 88);
            dword_18075A5B4 = GetDeviceCaps(v84, 90);
            dword_18075F31C = nNumerator > 96;
            ReleaseDC(0LL, v84);
            v30 = nNumerator;
          }
          else
          {
            v30 = 96;
            nNumerator = 96;
            dword_18075A5B4 = 96;
            dword_18075F31C = 0;
          }
        }
        if ( (int)GetDpiForMonitor(v121, 0LL, &v128, v131) >= 0 )
          v30 = v128;
        v31 = MulDiv(v27, v30, 96);
        v32 = v31;
        v33 = *(_DWORD *)(a1 + 384);
        if ( v33 )
        {
          v85 = v33 - 1;
          if ( v85 )
          {
            if ( v85 != 1 )
              return 2147500037LL;
            v3 = v146.right - v146.left - v31;
            v26 = v146.bottom - v146.top;
            v115 = v146.bottom - v146.top;
          }
LABEL_49:
          LODWORD(v111) = v32 + v3;
          v38 = 1;
          if ( (dword_180760968 & 1) != 0 )
          {
            v39 = (FARPROC)qword_180760970;
            if ( qword_180760970 != -1 )
              goto LABEL_51;
          }
          else
          {
            dword_180760968 |= 1u;
            qword_180760970 = -1LL;
          }
          v89 = GetModuleHandleW(L"USER32.DLL");
          if ( v89 )
          {
            v39 = GetProcAddress(v89, "IsProcessDPIAware");
            qword_180760970 = (__int64)v39;
          }
          else
          {
            v39 = (FARPROC)qword_180760970;
          }
LABEL_51:
          if ( v39 )
            v38 = ((__int64 (__fastcall *)(FARPROC))v39)(v39);
          v40 = nNumerator;
          if ( nNumerator == -1 || dword_180760718 != v38 )
          {
            dword_180760718 = v38;
            v90 = GetDC(0LL);
            v91 = v90;
            if ( v90 )
            {
              nNumerator = GetDeviceCaps(v90, 88);
              dword_18075A5B4 = GetDeviceCaps(v91, 90);
              dword_18075F31C = nNumerator > 96;
              ReleaseDC(0LL, v91);
              v40 = nNumerator;
            }
            else
            {
              v40 = 96;
              nNumerator = 96;
              dword_18075A5B4 = 96;
              dword_18075F31C = 0;
            }
          }
          if ( (int)GetDpiForMonitor(v121, 0LL, &v129, v132) >= 0 )
            v40 = v129;
          if ( v26 <= MulDiv(480, v40, 96) )
            v115 = sub_18013E268(480LL);
          v41 = *(_DWORD *)(a1 + 384) == 1 && *(_DWORD *)(a1 + 692) == 6 && v120 == 3;
          v116 = 0LL;
          v42 = HIDWORD(v123);
          v43 = DWORD1(v123);
          if ( *(_QWORD *)(a1 + 672)
            || (sub_180008184((__int64 *)(a1 + 672)),
                v92 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, (LPVOID *)(a1 + 672)),
                v45 = v92,
                v92 >= 0) )
          {
            v117 = 0LL;
            v44 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 672)
                                                                                          + 24LL))(
                    *(_QWORD *)(a1 + 672),
                    &guidService,
                    &stru_1805F6B00,
                    &v117);
            v45 = v44;
            if ( v44 < 0 )
            {
              v93 = 1973LL;
            }
            else
            {
              v44 = (*(__int64 (__fastcall **)(__int64, HMONITOR, const GUID *, const IID *, _DWORD **))(*(_QWORD *)v117 + 72LL))(
                      v117,
                      v121,
                      &stru_1805EF230,
                      &stru_1805EEC90,
                      &v116);
              v45 = v44;
              if ( v44 >= 0 )
              {
                v46 = v117;
                if ( v117 )
                {
                  v117 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
                }
                goto LABEL_66;
              }
              v93 = 1974LL;
            }
            sub_1800E45D0(
              retaddr,
              v93,
              "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              (unsigned int)v44);
            sub_1800CA7D0(&v117);
          }
          else
          {
            sub_1800E45D0(
              retaddr,
              2119LL,
              "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              (unsigned int)v92);
            sub_1800E45D0(
              retaddr,
              1971LL,
              "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              (unsigned int)v45);
          }
          if ( v45 < 0 )
          {
            v94 = (unsigned int)v45;
            v95 = 1984LL;
            goto LABEL_187;
          }
LABEL_66:
          v47 = *(__int64 (__fastcall **)())(*(_QWORD *)v116 + 96LL);
          if ( v47 == sub_1800F3190 )
          {
            v48 = v116[103];
            v122[0] = v48;
          }
          else
          {
            v96 = ((__int64 (__fastcall *)(_DWORD *, int *))v47)(v116, v122);
            v45 = v96;
            if ( v96 < 0 )
            {
              v94 = (unsigned int)v96;
              v95 = 1987LL;
LABEL_187:
              sub_1800E45D0(retaddr, v95, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v94);
              sub_180008184((__int64 *)&v116);
              if ( v45 < 0 )
              {
                sub_1800E45D0(
                  retaddr,
                  1768LL,
                  "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
                  (unsigned int)v45);
                return (unsigned int)v45;
              }
LABEL_112:
              if ( !v41 )
              {
                v10 = 0;
                v51 = v115;
LABEL_72:
                if ( v120 <= 2 )
                {
                  switch ( v120 )
                  {
                    case 0:
                      v53 = DWORD2(v123);
                      v118.left = DWORD2(v123);
                      v54 = (int)v111;
                      goto LABEL_115;
                    case 1:
                      ThreadUILanguage = GetThreadUILanguage();
                      v98 = sub_18005CB94(ThreadUILanguage);
                      v54 = (int)v111;
                      if ( v98 )
                        v53 = DWORD2(v123) - (_DWORD)v111;
                      else
                        v53 = v123;
                      v118.left = v53;
                      LODWORD(v55) = v42;
                      goto LABEL_78;
                    case 2:
                      v54 = (int)v111;
                      v53 = v123 - (_DWORD)v111;
                      v118.left = v123 - (_DWORD)v111;
                      v55 = DWORD1(v123);
                      goto LABEL_78;
                  }
                }
                v52 = GetThreadUILanguage();
                if ( GetLocaleInfoW(v52, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1 )
                {
                  v54 = (int)v111;
                  v53 = DWORD2(v123) - (_DWORD)v111;
                }
                else
                {
                  v53 = v123;
                  v54 = (int)v111;
                }
                v118.left = v53;
                if ( v10 )
                {
                  LODWORD(v55) = v42 - v51;
LABEL_78:
                  v118.top = v55;
                  v118.right = v54 + v53;
                  v118.bottom = v55 + v51;
                  rcSrc2 = v118;
                  v7 = v121;
                  goto LABEL_79;
                }
                v43 -= v51;
LABEL_115:
                LODWORD(v55) = v43;
                goto LABEL_78;
              }
LABEL_71:
              v10 = 1;
              v51 = v42 - v43 + v115;
              goto LABEL_72;
            }
            v48 = v122[0];
          }
          v49 = v48 != 0;
          v50 = (__int64)v116;
          if ( v116 )
          {
            v116 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
          }
          if ( v49 )
            goto LABEL_71;
          goto LABEL_112;
        }
        v34 = 320;
        if ( v144 - v142 >= 1196 )
          v34 = 344;
        v35 = 1;
        if ( (dword_180760968 & 1) != 0 )
        {
          v36 = (FARPROC)qword_180760970;
          if ( qword_180760970 != -1 )
          {
LABEL_42:
            if ( v36 )
              v35 = ((__int64 (__fastcall *)(FARPROC))v36)(v36);
            v37 = nNumerator;
            if ( nNumerator == -1 || dword_180760718 != v35 )
            {
              dword_180760718 = v35;
              v87 = GetDC(0LL);
              v88 = v87;
              if ( v87 )
              {
                nNumerator = GetDeviceCaps(v87, 88);
                dword_18075A5B4 = GetDeviceCaps(v88, 90);
                dword_18075F31C = nNumerator > 96;
                ReleaseDC(0LL, v88);
                v37 = nNumerator;
              }
              else
              {
                v37 = 96;
                nNumerator = 96;
                dword_18075A5B4 = 96;
                dword_18075F31C = 0;
              }
            }
            if ( (int)GetDpiForMonitor(v121, 0LL, &v124, v134) >= 0 )
              v37 = v124;
            v3 = MulDiv(v34, v37, 96);
            goto LABEL_49;
          }
        }
        else
        {
          dword_180760968 |= 1u;
          qword_180760970 = -1LL;
        }
        v86 = GetModuleHandleW(L"USER32.DLL");
        if ( v86 )
        {
          v36 = GetProcAddress(v86, "IsProcessDPIAware");
          qword_180760970 = (__int64)v36;
        }
        else
        {
          v36 = (FARPROC)qword_180760970;
        }
        goto LABEL_42;
      }
    }
    v114 = 0LL;
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_9;
  }
  rcSrc2.left = v142 + (int)((double)(v144 - v142) * 0.5 - (double)v3 * 0.5);
  rcSrc2.right = v3 + rcSrc2.left;
  rcSrc2.top = v143 + (int)((double)(v145 - v143) * 0.5 - (double)v4 * 0.5);
  rcSrc2.bottom = v4 + rcSrc2.top;
LABEL_79:
  rcDst = 0LL;
  if ( *(_QWORD *)(a1 + 720) )
    goto LABEL_80;
  v99 = sub_1800A602C(a1);
  v100 = v99;
  if ( v99 >= 0 )
  {
    v102 = *(_QWORD *)(a1 + 672);
    sub_1800CA7D0(a1 + 720);
    v99 = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64))(*(_QWORD *)v102 + 24LL))(
            v102,
            &xmmword_1805F4860,
            &unk_1805F4840,
            a1 + 720);
    v100 = v99;
    if ( v99 >= 0 )
      goto LABEL_80;
    v101 = 2129LL;
  }
  else
  {
    v101 = 2128LL;
  }
  sub_1800E45D0(
    retaddr,
    v101,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v99);
  if ( v100 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1791LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v100);
    return (unsigned int)v100;
  }
LABEL_80:
  v56 = *(_QWORD *)(a1 + 720);
  v57 = *(__int64 (__fastcall **)(_QWORD, tagRECT *, int *))(*(_QWORD *)v56 + 40LL);
  if ( (char *)v57 == (char *)&sub_1800D28C0 )
  {
    v58 = (RTL_SRWLOCK *)(v56 + 24);
    AcquireSRWLockShared((PSRWLOCK)(v56 + 24));
    v125 = *(_DWORD *)(v56 + 48);
    v59 = CopyRect(&rcDst, (const RECT *)(v56 + 32));
    v60 = -2147467259;
    if ( v59 )
      v60 = 0;
    ReleaseSRWLockShared(v58);
  }
  else
  {
    v60 = v57(*(_QWORD *)(a1 + 720), &rcDst, &v125);
  }
  if ( v60 < 0 )
    sub_180145174(
      retaddr,
      1792LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v60);
  v61 = 1;
  if ( (dword_180760968 & 1) != 0 )
  {
    v62 = (FARPROC)qword_180760970;
    if ( qword_180760970 != -1 )
      goto LABEL_88;
  }
  else
  {
    dword_180760968 |= 1u;
    qword_180760970 = -1LL;
  }
  v103 = GetModuleHandleW(L"USER32.DLL");
  if ( v103 )
  {
    v62 = GetProcAddress(v103, "IsProcessDPIAware");
    qword_180760970 = (__int64)v62;
  }
  else
  {
    v62 = (FARPROC)qword_180760970;
  }
LABEL_88:
  if ( v62 )
    v61 = ((__int64 (__fastcall *)(FARPROC))v62)(v62);
  v63 = nNumerator;
  if ( nNumerator == -1 || dword_180760718 != v61 )
  {
    dword_180760718 = v61;
    v104 = GetDC(0LL);
    v105 = v104;
    if ( v104 )
    {
      nNumerator = GetDeviceCaps(v104, 88);
      dword_18075A5B4 = GetDeviceCaps(v105, 90);
      dword_18075F31C = nNumerator > 96;
      ReleaseDC(0LL, v105);
      v63 = nNumerator;
    }
    else
    {
      v63 = 96;
      nNumerator = 96;
      dword_18075A5B4 = 96;
      dword_18075F31C = 0;
    }
  }
  if ( (int)GetDpiForMonitor(v7, 0LL, &v126, v133) >= 0 )
    v63 = v126;
  MulDiv(40, v63, 96);
  if ( rcDst.left < rcDst.right )
  {
    top = rcDst.top;
    bottom = rcDst.bottom;
    if ( rcDst.top < rcDst.bottom && (unsigned __int8)sub_1801E0E80(&rcDst, &rcSrc2) && v145 - bottom <= v108 )
    {
      v109 = top - rcSrc2.bottom;
      OffsetRect(&rcSrc2, 0, top - rcSrc2.bottom);
      OffsetRect(&rc, 0, v109);
    }
  }
  if ( v10 )
    v64 = (RECT *)&v142;
  else
    v64 = &v146;
  rcSrc1 = *v64;
  v147 = 0LL;
  IntersectRect(&v147, &rcSrc1, &rcSrc2);
  v65 = v147.top == rcSrc1.top && v147.bottom == rcSrc1.bottom;
  *(_BYTE *)(a1 + 748) = v65;
  v66 = v130;
  if ( v110 )
  {
    v67 = *(_BYTE *)(a1 + 381) == 0;
    v136 = rc;
    v138 = v123;
    v137 = v147;
    v68 = sub_1800A71F0(a1, v130, (unsigned int)&v137, (unsigned int)&v138, (__int64)&v136, v10, v67, (__int64)v7);
    v69 = v68;
    if ( v68 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        1832LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v68);
      return v69;
    }
    v70 = *(_DWORD *)(a1 + 692);
    if ( ((v70 - 1) & 0xFFFFFFFA) != 0 || v70 == 5 )
      sub_1800A533C(a1, v66, 0LL);
  }
  if ( *(_BYTE *)(a1 + 749) )
    sub_1800A533C(a1, v66, &v147);
  if ( !*(_QWORD *)(v66 + 24) )
    return 0LL;
  *(_BYTE *)(a1 + 688) = 1;
  v71 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(v66 + 24) + 32LL))(*(_QWORD *)(v66 + 24), &v147);
  v72 = v71;
  if ( v71 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    1852LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v71);
  return v72;
}
