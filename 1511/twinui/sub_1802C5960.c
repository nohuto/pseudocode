/*
 * XREFs of sub_1802C5960 @ 0x1802C5960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_18014B73C @ 0x18014B73C (sub_18014B73C.c)
 *     sub_18014B82C @ 0x18014B82C (sub_18014B82C.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_1802BCDE4 @ 0x1802BCDE4 (sub_1802BCDE4.c)
 *     sub_1802BCEBC @ 0x1802BCEBC (sub_1802BCEBC.c)
 *     sub_1802BCF10 @ 0x1802BCF10 (sub_1802BCF10.c)
 *     sub_1802BCF64 @ 0x1802BCF64 (sub_1802BCF64.c)
 *     sub_1802BD33C @ 0x1802BD33C (sub_1802BD33C.c)
 *     sub_1802BD7A4 @ 0x1802BD7A4 (sub_1802BD7A4.c)
 *     sub_1802BD904 @ 0x1802BD904 (sub_1802BD904.c)
 *     sub_1802BDBF8 @ 0x1802BDBF8 (sub_1802BDBF8.c)
 *     sub_1802C0F50 @ 0x1802C0F50 (sub_1802C0F50.c)
 *     sub_1802C17FC @ 0x1802C17FC (sub_1802C17FC.c)
 *     sub_1802C30AC @ 0x1802C30AC (sub_1802C30AC.c)
 *     sub_1802C3580 @ 0x1802C3580 (sub_1802C3580.c)
 *     sub_1802C39EC @ 0x1802C39EC (sub_1802C39EC.c)
 *     sub_1802C4500 @ 0x1802C4500 (sub_1802C4500.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall sub_1802C5960(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // r14d
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  HRESULT v11; // eax
  int v12; // eax
  int v13; // edx
  LPVOID v14; // rsi
  PCWSTR StringRawBuffer; // rbx
  LPVOID v16; // rdi
  int v17; // eax
  int v18; // edx
  RTL_SRWLOCK *v19; // rdi
  LPVOID v20; // rsi
  __int64 v21; // rsi
  int v22; // eax
  int v23; // r9d
  int v24; // edx
  int v25; // eax
  unsigned int v26; // r15d
  int v27; // esi
  __int64 v28; // rax
  bool v29; // cf
  size_t v30; // rax
  _DWORD *v31; // rax
  _DWORD *v32; // rbx
  unsigned int v33; // r13d
  __int64 v34; // rsi
  int v35; // eax
  unsigned int v36; // ebx
  volatile signed __int32 *v37; // rsi
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // ebx
  volatile signed __int32 *v42; // rbx
  int v43; // r15d
  volatile signed __int32 *v44; // rax
  int v45; // eax
  unsigned int v46; // ebx
  HSTRING *v47; // rcx
  int v48; // eax
  unsigned int v49; // ebx
  int v50; // edx
  int v51; // edx
  _DWORD *v52; // rbx
  int v53; // eax
  int v54; // eax
  HRESULT v55; // eax
  char v56; // r13
  unsigned int v57; // r15d
  __int64 v58; // rsi
  int v59; // eax
  int v60; // eax
  int v61; // eax
  _DWORD *v62; // rbx
  PCWSTR v63; // rsi
  const WCHAR *v64; // rbx
  void **v65; // rax
  int v66; // eax
  int v67; // edx
  int v68; // edx
  int v69; // edx
  int v70; // edx
  int v71; // edx
  __int64 v72; // rcx
  void *v73; // rbx
  __int64 v75; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v76; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v78; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v80; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v81; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v82; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v84; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v85; // [rsp+84h] [rbp-84h]
  char v86[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v87; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v88; // [rsp+98h] [rbp-70h] BYREF
  __int64 v89; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v91; // [rsp+B0h] [rbp-58h] BYREF
  RTL_SRWLOCK *v92; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-40h] BYREF
  int v95; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v96; // [rsp+D8h] [rbp-30h] BYREF
  volatile signed __int32 *v97; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-20h]
  _DWORD *v99; // [rsp+F0h] [rbp-18h]
  char v100[8]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v101; // [rsp+100h] [rbp-8h]
  HSTRING v102; // [rsp+108h] [rbp+0h] BYREF
  char v103; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+170h] [rbp+68h]

  v101 = -2LL;
  v98 = a1;
  v4 = 0LL;
  v94 = 0LL;
  v5 = (__int64 *)sub_1802BCDE4(&v102, L"Windows.UI.StartScreen.JumpList");
  v6 = sub_1802BD7A4(*v5, &v94);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v93 = 0LL;
    v8 = sub_1802BCF64(&v94, &v93);
    v7 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 388, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v8);
LABEL_138:
      sub_180008184(&v93);
      goto LABEL_139;
    }
    v90 = 0LL;
    v9 = v93;
    sub_180008184(&v90);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v90);
    v7 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 391, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v10);
LABEL_137:
      sub_180008184(&v90);
      goto LABEL_138;
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v11 = CoCreateInstance(&stru_1806D8058, 0LL, 3u, &stru_1806B4160, &ppv);
    v7 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 395, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v11);
LABEL_136:
      sub_180008184((__int64 *)&ppv);
      goto LABEL_137;
    }
    v96 = 0LL;
    v12 = sub_1802BCF10(&ppv, &v96);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 398;
LABEL_13:
      sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v12);
LABEL_135:
      sub_180008184(&v96);
      goto LABEL_136;
    }
    v14 = ppv;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 64), 0LL);
    v12 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v14 + 24LL))(v14, StringRawBuffer);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 400;
      goto LABEL_13;
    }
    v97 = 0LL;
    v16 = ppv;
    sub_18008C238(&v97);
    v17 = (*(__int64 (__fastcall **)(LPVOID, char *, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v16 + 32LL))(
            v16,
            v100,
            dword_1805EF050,
            &v97);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 404;
LABEL_29:
      sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v17);
LABEL_134:
      sub_18008C238(&v97);
      goto LABEL_135;
    }
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v96 + 104LL))(v96);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 409;
      goto LABEL_29;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v90 + 56LL))(v90, &v95);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 413;
      goto LABEL_29;
    }
    if ( v95 )
    {
      if ( v95 == 1 )
      {
        v17 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 1LL);
        v7 = v17;
        if ( v17 < 0 )
        {
          v18 = 424;
          goto LABEL_29;
        }
      }
      else if ( v95 == 2 )
      {
        v17 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 2LL);
        v7 = v17;
        if ( v17 < 0 )
        {
          v18 = 421;
          goto LABEL_29;
        }
      }
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 0xFFFFFFFFLL);
      v7 = v17;
      if ( v17 < 0 )
      {
        v18 = 418;
        goto LABEL_29;
      }
    }
    v92 = 0LL;
    sub_1802C39EC((__int64 *)&v92);
    v19 = 0LL;
    v92 = 0LL;
    LOBYTE(v75) = 0;
    sub_1802BD904((__int64 *)&v76);
    if ( v76 && (int)sub_1802C30AC((__int64)v76) >= 0 )
    {
      v19 = (RTL_SRWLOCK *)v76;
      v76 = 0LL;
      v92 = v19;
    }
    v20 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v89 = 0LL;
    v21 = v90;
    sub_180008184(&v89);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v89);
    v7 = v22;
    if ( v22 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v89 + 56LL))(v89, &v84);
      v7 = v25;
      if ( v25 >= 0 )
      {
        v26 = 0;
        v85 = 0;
        v27 = v84;
        v28 = 8LL * v84;
        if ( !is_mul_ok(v84, 8uLL) )
          v28 = -1LL;
        v29 = __CFADD__(v28, 8LL);
        v30 = v28 + 8;
        if ( v29 )
          v30 = -1LL;
        v31 = sub_18014B670(v30);
        if ( v31 )
        {
          *v31 = v27;
          v32 = v31 + 2;
          sub_18014B82C((__int64)(v31 + 2), 8LL, v27, (__int64 (__fastcall *)(__int64))unknown_libname_1);
        }
        else
        {
          v32 = 0LL;
        }
        v91 = v32;
        if ( v32 )
        {
          pv = &v91;
          sub_1800CEB98((__int64)&v102, &pv);
          v33 = 0;
          if ( v84 )
          {
            while ( 1 )
            {
              v78 = 0LL;
              v34 = v89;
              sub_180008184((__int64 *)&v78);
              v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v34 + 48LL))(
                      v34,
                      v33,
                      &v78);
              v36 = v35;
              if ( v35 < 0 )
                break;
              string = 0LL;
              v37 = v78;
              WindowsDeleteString(0LL);
              string = 0LL;
              v38 = (*(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v37 + 104LL))(
                      v37,
                      &string);
              v39 = v38;
              if ( v38 < 0 )
              {
                sub_1800E45D0((int)retaddr, 451, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v38);
                v7 = v39;
                goto LABEL_78;
              }
              v80 = 0LL;
              sub_18010C694((volatile signed __int64 **)&v80);
              v40 = sub_1802C4500(v19, (__int64)string, &v80);
              v41 = v40;
              if ( v40 == -2147483637 )
              {
                v76 = 0LL;
                sub_18020E838((__int64 *)&v76);
                v42 = 0LL;
                v76 = 0LL;
                v43 = 0;
                LOBYTE(v75) = 0;
                sub_1802BDBF8((__int64 *)&v82);
                v44 = v82;
                if ( v82 )
                {
                  v42 = v82;
                  v82 = 0LL;
                  v76 = (LPVOID)v44;
                }
                else
                {
                  v43 = -2147024882;
                }
                v4 = 0LL;
                if ( v43 < 0 )
                {
                  sub_1800E45D0((int)retaddr, 458, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v43);
                  v7 = v43;
LABEL_71:
                  sub_18020E838((__int64 *)&v76);
LABEL_76:
                  sub_18010C694((volatile signed __int64 **)&v80);
LABEL_78:
                  WindowsDeleteString(string);
                  string = 0LL;
                  goto LABEL_80;
                }
                sub_18010C694((volatile signed __int64 **)&v80);
                v45 = sub_1802BD33C((__int64)v42, &stru_1805EED80, &v80);
                v46 = v45;
                if ( v45 < 0 )
                {
                  v50 = 460;
                  goto LABEL_67;
                }
                v45 = sub_1802C3580((__int64)v19, string, (__int64)v80, v86);
                v46 = v45;
                if ( v45 < 0 )
                {
                  v50 = 463;
                  goto LABEL_67;
                }
                pv = string;
                v47 = (HSTRING *)&v91[2 * v85];
                v26 = ++v85;
                v45 = sub_18013525C(v47, (HSTRING *)&pv);
                v46 = v45;
                if ( v45 < 0 )
                {
                  v50 = 465;
LABEL_67:
                  sub_1800E45D0((int)retaddr, v50, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v45);
                  v7 = v46;
                  goto LABEL_71;
                }
                sub_18020E838((__int64 *)&v76);
              }
              else if ( v40 < 0 )
              {
                sub_1800E45D0((int)retaddr, 469, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v40);
                v7 = v41;
                goto LABEL_76;
              }
              v81 = 0LL;
              v48 = sub_1802BCEBC(&v80, &v81);
              v49 = v48;
              if ( v48 < 0 )
              {
                v51 = 474;
                goto LABEL_74;
              }
              v48 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v81 + 104LL))(v81, v78);
              v49 = v48;
              if ( v48 < 0 )
              {
                v51 = 476;
LABEL_74:
                sub_1800E45D0((int)retaddr, v51, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v48);
                v7 = v49;
                sub_180008184(&v81);
                goto LABEL_76;
              }
              sub_180008184(&v81);
              sub_18010C694((volatile signed __int64 **)&v80);
              WindowsDeleteString(string);
              string = 0LL;
              sub_180008184((__int64 *)&v78);
              if ( ++v33 >= v84 )
                goto LABEL_81;
            }
            sub_1800E45D0((int)retaddr, 448, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v35);
            v7 = v36;
LABEL_80:
            sub_180008184((__int64 *)&v78);
          }
          else
          {
LABEL_81:
            LODWORD(string) = 0;
            if ( v26 )
            {
              while ( 1 )
              {
                v52 = v91;
                v99 = v91;
                v82 = 0LL;
                sub_18010C694((volatile signed __int64 **)&v82);
                v53 = sub_1802C4500(v19, *(_QWORD *)&v52[v4], &v82);
                v7 = v53;
                if ( v53 < 0 )
                  break;
                v81 = 0LL;
                v54 = sub_1802BCEBC(&v82, &v81);
                v7 = v54;
                if ( v54 < 0 )
                {
                  sub_1800E45D0((int)retaddr, 487, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v54);
                  goto LABEL_126;
                }
                v76 = 0LL;
                sub_18012B434((volatile signed __int32 **)&v76);
                v55 = CoCreateInstance(&stru_1806D8048, 0LL, 3u, &stru_1805EEB80, &v76);
                v7 = v55;
                if ( v55 < 0 )
                {
                  v71 = 490;
                  goto LABEL_123;
                }
                v56 = 1;
                v55 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v81 + 56LL))(
                        v81,
                        &v80);
                v7 = v55;
                if ( v55 < 0 )
                {
                  v71 = 495;
LABEL_123:
                  sub_1800E45D0((int)retaddr, v71, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v55);
                  goto LABEL_124;
                }
                v57 = 0;
                if ( (_DWORD)v80 )
                {
                  while ( 1 )
                  {
                    v87 = 0LL;
                    v58 = v81;
                    sub_180008184(&v87);
                    v59 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v58 + 48LL))(
                            v58,
                            v57,
                            &v87);
                    v7 = v59;
                    if ( v59 < 0 )
                      break;
                    LOBYTE(v75) = 0;
                    v59 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v87 + 64LL))(v87, &v75);
                    v7 = v59;
                    if ( v59 < 0 )
                    {
                      v70 = 502;
                      goto LABEL_119;
                    }
                    if ( !(_BYTE)v75 )
                    {
                      v88 = 0LL;
                      sub_1800B27BC(&v88);
                      v60 = sub_1802C0F50(v98, v87, (__int64)&v88);
                      v7 = v60;
                      if ( v60 < 0 )
                      {
                        v67 = 507;
                        goto LABEL_108;
                      }
                      v60 = (*(__int64 (__fastcall **)(LPVOID, volatile signed __int32 *))(*(_QWORD *)v76 + 40LL))(
                              v76,
                              v88);
                      v7 = v60;
                      if ( v60 < 0 )
                      {
                        v67 = 508;
LABEL_108:
                        sub_1800E45D0((int)retaddr, v67, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v60);
                        sub_1800B27BC(&v88);
                        goto LABEL_120;
                      }
                      v56 = 0;
                      sub_1800B27BC(&v88);
                    }
                    sub_180008184(&v87);
                    if ( ++v57 >= (unsigned int)v80 )
                    {
                      if ( v56 )
                        goto LABEL_104;
                      v78 = 0LL;
                      sub_18008C238(&v78);
                      v61 = (**(__int64 (__fastcall ***)(LPVOID, _DWORD *, volatile signed __int32 **))v76)(
                              v76,
                              dword_1805EF050,
                              &v78);
                      v7 = v61;
                      if ( v61 >= 0 )
                      {
                        v62 = v99;
                        if ( (unsigned int)sub_1800AE9EC(*(HSTRING *)&v99[v4], (HSTRING)qword_180760E18) )
                        {
                          pv = 0LL;
                          v63 = WindowsGetStringRawBuffer(*(HSTRING *)(v98 + 72), 0LL);
                          v64 = WindowsGetStringRawBuffer(*(HSTRING *)&v62[v4], 0LL);
                          v65 = unknown_libname_160(&pv);
                          v66 = sub_1802C17FC(v64, (__int64)v63, (wchar_t **)v65);
                          v7 = v66;
                          if ( v66 < 0 )
                          {
                            v69 = 525;
                          }
                          else
                          {
                            v66 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, volatile signed __int32 *))(*(_QWORD *)ppv + 40LL))(
                                    ppv,
                                    pv,
                                    v78);
                            v7 = v66;
                            if ( v66 >= 0 )
                            {
                              if ( pv )
                                CoTaskMemFree(pv);
                              goto LABEL_103;
                            }
                            v69 = 527;
                          }
                          sub_1800E45D0(
                            (int)retaddr,
                            v69,
                            (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                            v66);
                          if ( pv )
                            CoTaskMemFree(pv);
                        }
                        else
                        {
                          v61 = (*(__int64 (__fastcall **)(LPVOID, volatile signed __int32 *))(*(_QWORD *)ppv + 56LL))(
                                  ppv,
                                  v78);
                          v7 = v61;
                          if ( v61 >= 0 )
                          {
LABEL_103:
                            sub_18008C238(&v78);
                            goto LABEL_104;
                          }
                          v68 = 520;
LABEL_115:
                          sub_1800E45D0(
                            (int)retaddr,
                            v68,
                            (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                            v61);
                        }
                        sub_18008C238(&v78);
                        goto LABEL_124;
                      }
                      v68 = 516;
                      goto LABEL_115;
                    }
                  }
                  v70 = 499;
LABEL_119:
                  sub_1800E45D0((int)retaddr, v70, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v59);
LABEL_120:
                  sub_180008184(&v87);
LABEL_124:
                  sub_18012B434((volatile signed __int32 **)&v76);
LABEL_126:
                  sub_180008184(&v81);
                  goto LABEL_128;
                }
LABEL_104:
                sub_18012B434((volatile signed __int32 **)&v76);
                sub_180008184(&v81);
                sub_18010C694((volatile signed __int64 **)&v82);
                LODWORD(string) = (_DWORD)string + 1;
                v4 += 2LL;
                if ( (unsigned int)string >= v85 )
                  goto LABEL_129;
              }
              sub_1800E45D0((int)retaddr, 484, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v53);
LABEL_128:
              sub_18010C694((volatile signed __int64 **)&v82);
            }
            else
            {
LABEL_129:
              v7 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 64LL))(ppv);
            }
          }
          if ( v103 )
          {
            v103 = 0;
            v72 = *(_QWORD *)v102;
            if ( *(_QWORD *)v102 )
            {
              v73 = (void *)(v72 - 8);
              sub_18014B73C(v72, 8LL, *(_DWORD *)(v72 - 8), (__int64 (__fastcall *)(__int64))sub_1801E0930);
              operator delete(v73);
            }
          }
          goto LABEL_133;
        }
        v7 = -2147024882;
        v23 = -2147024882;
        v24 = 439;
      }
      else
      {
        v23 = v25;
        v24 = 435;
      }
    }
    else
    {
      v23 = v22;
      v24 = 432;
    }
    sub_1800E45D0((int)retaddr, v24, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v23);
LABEL_133:
    sub_180008184(&v89);
    sub_1802C39EC((__int64 *)&v92);
    goto LABEL_134;
  }
  sub_1800E45D0((int)retaddr, 385, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v6);
LABEL_139:
  sub_180008184(&v94);
  return v7;
}
