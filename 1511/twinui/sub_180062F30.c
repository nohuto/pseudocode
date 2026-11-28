/*
 * XREFs of sub_180062F30 @ 0x180062F30
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180008490 @ 0x180008490 (sub_180008490.c)
 *     sub_18002D140 @ 0x18002D140 (sub_18002D140.c)
 *     sub_18002D464 @ 0x18002D464 (sub_18002D464.c)
 *     sub_18002D900 @ 0x18002D900 (sub_18002D900.c)
 *     sub_18002EE70 @ 0x18002EE70 (sub_18002EE70.c)
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 *     sub_180034E5C @ 0x180034E5C (sub_180034E5C.c)
 *     sub_180035B50 @ 0x180035B50 (sub_180035B50.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     sub_18005CF0C @ 0x18005CF0C (sub_18005CF0C.c)
 *     sub_180062B04 @ 0x180062B04 (sub_180062B04.c)
 *     sub_180062B4C @ 0x180062B4C (sub_180062B4C.c)
 *     sub_18006A900 @ 0x18006A900 (sub_18006A900.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_180074F20 @ 0x180074F20 (sub_180074F20.c)
 *     sub_18007D210 @ 0x18007D210 (sub_18007D210.c)
 *     sub_18008C790 @ 0x18008C790 (sub_18008C790.c)
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF54 @ 0x1800FCF54 (sub_1800FCF54.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180135360 @ 0x180135360 (sub_180135360.c)
 *     sub_180135698 @ 0x180135698 (sub_180135698.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_18014069C @ 0x18014069C (sub_18014069C.c)
 *     sub_180140D3C @ 0x180140D3C (sub_180140D3C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180062F30(__int64 a1, _DWORD *a2, int a3)
{
  HCURSOR CursorW; // rax
  __int128 v7; // xmm0
  unsigned int v8; // ebx
  unsigned int v9; // esi
  const WCHAR *v10; // r8
  HWND WindowInBand; // rax
  int v12; // r9d
  HWND v13; // rdi
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  HMONITOR v17; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(_QWORD, __int64); // rsi
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HWND, __int64, __int64 *); // rsi
  int v24; // eax
  __int64 v25; // rbx
  HMONITOR v26; // rbx
  LONG left; // ebx
  LONG top; // esi
  LONG right; // r12d
  LONG bottom; // r13d
  __int64 v31; // r8
  int v32; // eax
  int v33; // eax
  void (__fastcall *v34)(__int64, __int64); // rsi
  __int64 (__fastcall *v35)(__int64, _QWORD); // rsi
  int v36; // eax
  void (__fastcall *v37)(__int64, _QWORD); // rsi
  unsigned int v38; // ebx
  int v39; // eax
  __int64 (__fastcall ***v40)(_QWORD, void *, __int64); // rcx
  int v41; // eax
  void (__fastcall *v42)(__int64, __int64); // rsi
  void (__fastcall *v43)(__int64, tagRECT *); // rsi
  __int64 v44; // rdx
  _DWORD *v45; // rax
  __int64 v46; // rbx
  __int64 (__fastcall *v48)(__int64, __int64, __int64 *); // rsi
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rsi
  void (__fastcall *v52)(__int64, __int64, __int64, __int64); // rsi
  __int64 (__fastcall *v53)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), char); // rdi
  int v54; // eax
  __int64 (__fastcall *v55)(__int64, __int64); // rsi
  int v56; // eax
  int v57; // eax
  int v58; // eax
  __int64 (__fastcall *v59)(__int64); // rdi
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // r9
  __int64 v65; // rdx
  char v66; // [rsp+20h] [rbp-E0h]
  char v67; // [rsp+28h] [rbp-D8h]
  int v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+70h] [rbp-90h] BYREF
  __int64 v71; // [rsp+78h] [rbp-88h] BYREF
  __int64 v72; // [rsp+80h] [rbp-80h] BYREF
  __int64 v73; // [rsp+88h] [rbp-78h] BYREF
  __int64 v74; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall ***v75)(_QWORD, void *, __int64); // [rsp+98h] [rbp-68h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall ***v81)(_QWORD, void *, __int64); // [rsp+C8h] [rbp-38h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-28h] BYREF
  int v84; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v85[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v86; // [rsp+100h] [rbp+0h] BYREF
  int *v87; // [rsp+108h] [rbp+8h]
  int v88; // [rsp+110h] [rbp+10h]
  WNDCLASSEXW v89; // [rsp+120h] [rbp+20h] BYREF
  tagRECT Rect; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v91[2]; // [rsp+180h] [rbp+80h] BYREF
  tagMONITORINFO mi; // [rsp+190h] [rbp+90h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v80 = (__int64)a2;
  v89.cbSize = 80;
  memset(&v89.style, 0, 0x4CuLL);
  v89.lpfnWndProc = (WNDPROC)sub_180060F50;
  v89.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v89.cbWndExtra = 8;
  v89.hCursor = CursorW;
  v89.lpszClassName = (LPCWSTR)L"MultitaskingViewFrame";
  RegisterClassExW(&v89);
  v7 = *(_OWORD *)a2;
  v85[0] = 0LL;
  v85[1] = 0LL;
  *(_OWORD *)(a1 + 2536) = v7;
  v85[2] = 0LL;
  v8 = -2147467259;
  if ( !(unsigned __int8)sub_1800C6650((HMODULE)&_ImageBase, (__int64)&v72)
    || (v8 = sub_1800C58B0(v85, v70, (unsigned __int16)v72), (v8 & 0x80000000) != 0) )
  {
    sub_1800E45D0(retaddr, 174LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v8);
    goto LABEL_55;
  }
  v9 = 2097280;
  if ( a3 == 1 )
    v9 = 2097288;
  v10 = &pszDefault;
  if ( v85[0] )
    v10 = (const WCHAR *)v85[0];
  v68 = a2[2] - *a2;
  WindowInBand = (HWND)CreateWindowInBand(v9, L"MultitaskingViewFrame", v10, 0x80000000LL, *a2, a2[1]);
  v13 = WindowInBand;
  if ( !WindowInBand )
  {
    v8 = sub_180047FCC((int)retaddr, 200, (int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp", v12);
    goto LABEL_53;
  }
  SetPropW(WindowInBand, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(v13, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v14 = sub_180062B4C(a1, 1u);
  v8 = v14;
  if ( v14 >= 0 )
  {
    v15 = *(_QWORD *)(a1 + 40);
    v87 = &v84;
    v84 = 1;
    v86 = 13;
    v88 = 4;
    SetWindowCompositionAttribute(v15, &v86);
    ShowWindow(v13, 8);
    sub_180062B04(a1);
    v16 = 96;
    v17 = MonitorFromWindow(v13, 0);
    if ( v17 && (unsigned int)GetDpiForMonitorInternal(v17, 0LL, &v72, &v70) )
      v16 = v72;
    sub_18014069C(a1 + 1232, v16, a1 + 48);
    v18 = *(_QWORD *)(a1 + 2472);
    if ( v18 )
    {
      v19 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v18 + 24LL);
      v20 = v19 == sub_18008C790 ? sub_18008C790(*(_QWORD *)(a1 + 2472), a1 + 48) : v19(*(_QWORD *)(a1 + 2472), a1 + 48);
      v8 = v20;
      if ( v20 < 0 )
      {
        v61 = 240LL;
        goto LABEL_85;
      }
    }
    v21 = *(_QWORD *)(a1 + 2488);
    if ( v21 )
    {
      v55 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL);
      v56 = v55 == sub_180008490 ? sub_180008490(*(_QWORD *)(a1 + 2488), a1 + 48) : v55(*(_QWORD *)(a1 + 2488), a1 + 48);
      v8 = v56;
      if ( v56 < 0 )
      {
        v61 = 245LL;
LABEL_85:
        v60 = v8;
        goto LABEL_86;
      }
    }
    v22 = *(_QWORD *)(a1 + 2456);
    v71 = 0LL;
    sub_18012DECC(&v71);
    v23 = *(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *))(*(_QWORD *)v22 + 56LL);
    if ( (char *)v23 == (char *)sub_18007D210 )
      v24 = sub_18007D210(v22, v13, 1LL, &v71);
    else
      v24 = v23(v22, v13, 1LL, &v71);
    v8 = v24;
    if ( v24 < 0 )
    {
      sub_1800E45D0(retaddr, 253LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v24);
      goto LABEL_52;
    }
    v25 = *(_QWORD *)(a1 + 2496);
    v73 = 0LL;
    v74 = 0LL;
    if ( !v25 )
    {
LABEL_21:
      v26 = MonitorFromWindow(v13, 0);
      if ( v26 )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(v26, &mi) )
        {
          left = mi.rcMonitor.left;
          top = mi.rcMonitor.top;
          right = mi.rcMonitor.right;
          bottom = mi.rcMonitor.bottom;
          v78 = 0LL;
          sub_180008184(&v78);
          v31 = *(_QWORD *)(a1 + 2472);
          v67 = *(_QWORD *)(a1 + 2432);
          v66 = *(_QWORD *)(a1 + 2480);
          LODWORD(v70) = right - left;
          HIDWORD(v70) = bottom - top;
          v32 = sub_1800FCF54((int)a1 + 56, (unsigned int)&v70, v31, v71, v66, v67, v68, (__int64)&v78);
          v8 = v32;
          if ( v32 < 0 )
          {
            sub_1800E45D0(retaddr, 281LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v32);
            goto LABEL_50;
          }
          v79 = 0LL;
          v33 = sub_180135360(&v78, &v79);
          v8 = v33;
          if ( v33 < 0 )
          {
            v64 = (unsigned int)v33;
            v65 = 284LL;
          }
          else
          {
            v34 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v79 + 392LL);
            if ( (char *)v34 == (char *)sub_18006A900 )
              sub_18006A900(v79, v74);
            else
              v34(v79, v74);
            v35 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v78 + 32LL);
            if ( v35 == sub_18008E9F0 )
              v36 = sub_18008E9F0(v78, *(_QWORD *)(a1 + 2424));
            else
              v36 = v35(v78, *(_QWORD *)(a1 + 2424));
            v8 = v36;
            if ( v36 >= 0 )
            {
              v37 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v79 + 392LL);
              if ( (char *)v37 == (char *)sub_18006A900 )
                sub_18006A900(v79, 0LL);
              else
                v37(v79, 0LL);
              v38 = *(_BYTE *)(a1 + 2416) & 8;
              v76 = 0LL;
              sub_1800905C0(&v76);
              v39 = sub_18005CF0C(
                      v38 >> 3,
                      (int)a1 + 400,
                      (int)a1 + 56,
                      a1 + 72,
                      *(_DWORD *)(a1 + 52),
                      v79,
                      v71,
                      v69,
                      &v76);
              v8 = v39;
              if ( v39 < 0 )
              {
                sub_1800E45D0(retaddr, 301LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v39);
              }
              else
              {
                v40 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 2432);
                v75 = 0LL;
                if ( v40
                  && (*(_BYTE *)(a1 + 2416) & 2) != 0
                  && (v72 = v71,
                      v83 = *(_QWORD *)(a1 + 2488),
                      v81 = v40,
                      v57 = sub_180034E5C((__int64)&v75, (int)a1 + 736, v80, (int)&v81, (__int64)&v83, (__int64)&v72),
                      v8 = v57,
                      v57 < 0) )
                {
                  sub_1800E45D0(retaddr, 313LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v57);
                }
                else
                {
                  v77 = 0LL;
                  sub_1800905C0(&v77);
                  v80 = v74;
                  v81 = v75;
                  v83 = v76;
                  v72 = v71;
                  v91[0] = v13;
                  v41 = sub_180135698(
                          (unsigned int)&v77,
                          (int)a1 + 568,
                          (unsigned int)v91,
                          (int)a1 + 2440,
                          (__int64)&v72,
                          (__int64)&v83,
                          (__int64)&v81,
                          (__int64)&v80);
                  v8 = v41;
                  if ( v41 < 0 )
                  {
                    sub_1800E45D0(
                      retaddr,
                      961LL,
                      "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
                      (unsigned int)v41);
                    sub_1800E45D0(retaddr, 326LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v8);
                  }
                  else
                  {
                    v42 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v77 + 184LL);
                    if ( (char *)v42 == (char *)sub_180074F20 )
                      sub_180074F20(v77, a1 + 8);
                    else
                      v42(v77, a1 + 8);
                    *(_QWORD *)&Rect.left = 0LL;
                    *(_QWORD *)&Rect.right = 0LL;
                    GetClientRect(v13, &Rect);
                    v43 = *(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v77 + 104LL);
                    if ( (char *)v43 == (char *)sub_18006B340 )
                      sub_18006B340(v77, &Rect);
                    else
                      v43(v77, &Rect);
                    v44 = *(unsigned int *)(a1 + 2416);
                    v72 = v70;
                    sub_180140D3C(&v70, v44, a1 + 48, &v72);
                    v45 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v76 + 88LL))(v76, v91);
                    if ( v45[2] - *v45 < (int)v70 || v45[3] - v45[1] < SHIDWORD(v70) )
                    {
                      v8 = -2147024809;
                    }
                    else
                    {
                      v82 = 0LL;
                      if ( v75 )
                      {
                        v58 = sub_18002D464(&v75, (__int64)&v82);
                        if ( v58 < 0 )
                        {
                          sub_180145174(
                            retaddr,
                            342LL,
                            "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
                            (unsigned int)v58);
                        }
                        else
                        {
                          v59 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v82 + 48LL);
                          if ( v59 == sub_180035B50 )
                            sub_180035B50(v82);
                          else
                            v59(v82);
                        }
                      }
                      if ( v73 )
                      {
                        v53 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), char))(*(_QWORD *)v73 + 144LL);
                        v54 = v53 == sub_1800314B0 ? sub_1800314B0(v73, 0LL, 0) : v53(v73, 0LL, 0);
                        if ( v54 < 0 )
                          sub_180145174(
                            retaddr,
                            349LL,
                            "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
                            (unsigned int)v54);
                      }
                      v46 = v71;
                      v13 = 0LL;
                      if ( *(_QWORD *)(a1 + 2464) != v71 )
                      {
                        v70 = v71;
                        sub_180007414(&v70);
                        v70 = *(_QWORD *)(a1 + 2464);
                        *(_QWORD *)(a1 + 2464) = v46;
                        sub_18012DECC(&v70);
                      }
                      sub_180090544(a1 + 2504, &v77);
                      sub_180090544(a1 + 2512, &v76);
                      sub_180050AF8((__int64 *)(a1 + 2520), &v78);
                      sub_180090544(a1 + 2528, &v75);
                      v8 = 0;
                      sub_1800CA7D0(&v82);
                    }
                  }
                  sub_1800905C0(&v77);
                }
                sub_1800905C0(&v75);
              }
              sub_1800905C0(&v76);
              goto LABEL_49;
            }
            v64 = (unsigned int)v36;
            v65 = 286LL;
          }
          sub_1800E45D0(retaddr, v65, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v64);
LABEL_49:
          sub_1800905C0(&v79);
LABEL_50:
          sub_180008184(&v78);
LABEL_51:
          sub_18013EBF4(&v74);
          sub_180008184(&v73);
LABEL_52:
          sub_18012DECC(&v71);
          goto LABEL_53;
        }
        v63 = 269LL;
      }
      else
      {
        v63 = 267LL;
      }
      v8 = -2147019873;
      sub_1800E45D0(retaddr, v63, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", 2147947423LL);
      goto LABEL_51;
    }
    sub_18013EBF4(&v74);
    v48 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    if ( v48 == sub_18002D140 )
      v49 = sub_18002D140(v25, (__int64)&unk_1805F98F8, &v74);
    else
      v49 = v48(v25, (__int64)&unk_1805F98F8, &v74);
    if ( v49 < 0 )
    {
      v62 = 257LL;
    }
    else
    {
      v50 = v71;
      v70 = 0x100000001LL;
      sub_180008184(&v73);
      v51 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v50 + 112LL);
      if ( v51 == sub_180099A10 )
        v49 = sub_180099A10(v50, 0, v70, (unsigned int)&unk_1805EE458, (__int64)&v73);
      else
        v49 = v51(v50, 0LL, v70, &unk_1805EE458, (__int64)&v73);
      if ( v49 >= 0 )
      {
        v52 = *(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v74 + 80LL);
        if ( (char *)v52 == (char *)sub_18002D900 )
        {
          sub_18002D900(v74, v71, a1, v73);
        }
        else if ( (char *)v52 == (char *)sub_18002EE70 )
        {
          sub_18002EE70(v74, v71, a1, v73);
        }
        else
        {
          v52(v74, v71, a1, v73);
        }
        goto LABEL_21;
      }
      v62 = 259LL;
    }
    sub_180145174(retaddr, v62, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v49);
    goto LABEL_21;
  }
  v60 = (unsigned int)v14;
  v61 = 209LL;
LABEL_86:
  sub_1800E45D0(retaddr, v61, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v60);
LABEL_53:
  if ( v13 )
    DestroyWindow(v13);
LABEL_55:
  sub_1800C57DC(v85);
  return v8;
}
