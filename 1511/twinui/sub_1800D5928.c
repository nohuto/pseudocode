/*
 * XREFs of sub_1800D5928 @ 0x1800D5928
 * Callers:
 *     sub_1801290A4 @ 0x1801290A4 (sub_1801290A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 *     sub_1800D08B0 @ 0x1800D08B0 (sub_1800D08B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801249A8 @ 0x1801249A8 (sub_1801249A8.c)
 *     sub_180124B14 @ 0x180124B14 (sub_180124B14.c)
 *     sub_180124C78 @ 0x180124C78 (sub_180124C78.c)
 *     sub_180124DF4 @ 0x180124DF4 (sub_180124DF4.c)
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 *     sub_18012510C @ 0x18012510C (sub_18012510C.c)
 *     sub_1801251D0 @ 0x1801251D0 (sub_1801251D0.c)
 *     sub_18012528C @ 0x18012528C (sub_18012528C.c)
 *     sub_180125348 @ 0x180125348 (sub_180125348.c)
 *     sub_180125D4C @ 0x180125D4C (sub_180125D4C.c)
 *     sub_180125E9C @ 0x180125E9C (sub_180125E9C.c)
 *     sub_180126184 @ 0x180126184 (sub_180126184.c)
 *     sub_18012629C @ 0x18012629C (sub_18012629C.c)
 *     sub_180126448 @ 0x180126448 (sub_180126448.c)
 *     sub_180126510 @ 0x180126510 (sub_180126510.c)
 *     sub_1801266FC @ 0x1801266FC (sub_1801266FC.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     sub_180137294 @ 0x180137294 (sub_180137294.c)
 *     sub_18013A480 @ 0x18013A480 (sub_18013A480.c)
 *     sub_18013AF9C @ 0x18013AF9C (sub_18013AF9C.c)
 *     sub_18013EDB0 @ 0x18013EDB0 (sub_18013EDB0.c)
 *     sub_18013F280 @ 0x18013F280 (sub_18013F280.c)
 *     sub_18013F4B0 @ 0x18013F4B0 (sub_18013F4B0.c)
 *     sub_180141E00 @ 0x180141E00 (sub_180141E00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D5928(_QWORD *a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rcx
  signed __int32 v4; // r12d
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  LANGID ThreadUILanguage; // ax
  bool v12; // bl
  __int64 *v13; // rdi
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // r9d
  volatile signed __int32 **v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rdx
  __int64 (__fastcall *v24)(__int64 *, _QWORD, volatile signed __int32 *, __int64, __int64); // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // r8
  int v29; // r9d
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // ebx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // [rsp+30h] [rbp-D8h]
  int v39; // [rsp+30h] [rbp-D8h]
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v41; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v42; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v45; // [rsp+68h] [rbp-A0h] BYREF
  int v46; // [rsp+70h] [rbp-98h] BYREF
  int v47; // [rsp+74h] [rbp-94h] BYREF
  int v48; // [rsp+78h] [rbp-90h] BYREF
  int v49; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v50; // [rsp+80h] [rbp-88h] BYREF
  int v51; // [rsp+84h] [rbp-84h] BYREF
  int v52; // [rsp+88h] [rbp-80h] BYREF
  int v53; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v54; // [rsp+90h] [rbp-78h] BYREF
  int v55; // [rsp+94h] [rbp-74h] BYREF
  int v56; // [rsp+98h] [rbp-70h] BYREF
  int v57; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v58; // [rsp+A0h] [rbp-68h] BYREF
  int v59; // [rsp+A4h] [rbp-64h] BYREF
  int v60; // [rsp+A8h] [rbp-60h] BYREF
  int v61; // [rsp+ACh] [rbp-5Ch] BYREF
  int v62; // [rsp+B0h] [rbp-58h] BYREF
  __int64 (__fastcall *v63)(__int64 *, _QWORD, volatile signed __int32 *, __int64, __int64); // [rsp+B8h] [rbp-50h] BYREF
  __int64 v64; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v66; // [rsp+D0h] [rbp-38h] BYREF
  __int64 *v67; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v69[2]; // [rsp+E8h] [rbp-20h] BYREF
  GUID v70; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v71; // [rsp+108h] [rbp+0h]
  __int64 v72; // [rsp+110h] [rbp+8h]
  GUID v73; // [rsp+118h] [rbp+10h]
  volatile signed __int32 *v74; // [rsp+128h] [rbp+20h]
  __int64 v75; // [rsp+130h] [rbp+28h]
  GUID v76; // [rsp+138h] [rbp+30h]
  __int64 v77; // [rsp+148h] [rbp+40h]
  __int64 v78; // [rsp+150h] [rbp+48h]
  __int128 v79; // [rsp+158h] [rbp+50h]
  __int64 v80; // [rsp+168h] [rbp+60h]
  __int64 v81; // [rsp+170h] [rbp+68h]
  __int128 v82; // [rsp+178h] [rbp+70h]
  __int64 v83; // [rsp+188h] [rbp+80h]
  __int64 v84; // [rsp+190h] [rbp+88h]
  GUID v85; // [rsp+198h] [rbp+90h]
  __int64 v86; // [rsp+1A8h] [rbp+A0h]
  __int64 v87; // [rsp+1B0h] [rbp+A8h]
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  v1 = a1 + 14;
  sub_1800CE624(a1 + 14);
  v59 = sub_18013F280(v3, v1);
  if ( (unsigned __int8)sub_180133AB4(&v59, L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", 43LL) )
  {
    v4 = _InterlockedExchangeAdd(&dword_18075A1E4, 1u);
    v43 = 0LL;
    sub_180008184(&v43);
    v60 = sub_18013EDB0((unsigned int)(v4 + 1), *v1, v5, &v43);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v60,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             49LL) )
    {
      v33 = v60;
      if ( v60 < 0 )
        sub_1800E45D0(
          retaddr,
          49LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v60);
      goto LABEL_31;
    }
    v68 = 0LL;
    sub_180126184(&v68);
    v62 = sub_18012510C(v43, v6, &v68);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v62,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             53LL) )
    {
      v33 = v62;
      if ( v62 < 0 )
        sub_1800E45D0(
          retaddr,
          53LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v62);
      goto LABEL_30;
    }
    v66 = 0LL;
    sub_180126510(&v66);
    v7 = v68;
    v51 = sub_1801251D0(v68, *v1, v8, &v66);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v51,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             57LL) )
    {
      v33 = v51;
      if ( v51 < 0 )
        sub_1800E45D0(
          retaddr,
          57LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v51);
      goto LABEL_29;
    }
    v64 = 0LL;
    sub_1800CED30(&v64);
    v54 = sub_180124B14(v9, &v64);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v54,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             61LL) )
    {
      v33 = v54;
      if ( v54 < 0 )
        sub_1800E45D0(
          retaddr,
          61LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v54);
      goto LABEL_28;
    }
    v67 = 0LL;
    sub_180124DF4(&v67);
    v49 = sub_180124C78(v64, v10, &v67);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v49,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             65LL) )
    {
      v33 = v49;
      if ( v49 < 0 )
        sub_1800E45D0(
          retaddr,
          65LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v49);
      goto LABEL_27;
    }
    v69[0] = 0LL;
    ThreadUILanguage = GetThreadUILanguage();
    v12 = (unsigned int)sub_18005CB94(ThreadUILanguage) != 0;
    sub_18012629C(v69);
    v13 = v67;
    LOBYTE(v14) = v12;
    v56 = sub_1801249A8(v66, (_DWORD)v67, v14, v15, (__int64)v69);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v56,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             69LL) )
    {
      v33 = v56;
      if ( v56 < 0 )
        sub_1800E45D0(
          retaddr,
          69LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v56);
      goto LABEL_26;
    }
    v65 = 0LL;
    sub_180126510(&v65);
    v58 = sub_18013A480(v16, &v65);
    if ( (unsigned __int8)sub_180133AB4(&v58, L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", 73LL) )
    {
      sub_1800CE624(a1 + 15);
      v17 = v69[0];
      v57 = sub_18013F4B0(v69[0], v7, v65, v18, (__int64)(a1 + 15));
      if ( (unsigned __int8)sub_180133AB4(
                              &v57,
                              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                              79LL) )
      {
        v19 = (volatile signed __int32 **)(a1 + 16);
        sub_1800CE624(a1 + 16);
        v53 = sub_180141E00(v17, v7, v43, a1[15], (char)v13, *v1);
        if ( (unsigned __int8)sub_180133AB4(
                                &v53,
                                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                88LL) )
        {
          v61 = sub_180137294(v20, &v40, &v41);
          if ( (unsigned __int8)sub_180133AB4(
                                  &v61,
                                  L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                  92LL) )
          {
            v41 &= -((_BYTE)v40 != 0);
            sub_1800CE624(a1 + 20);
            v55 = sub_1801266FC(v41, v17, (unsigned int)*v19, v7, *v1, v38, (__int64)(a1 + 20));
            if ( (unsigned __int8)sub_180133AB4(
                                    &v55,
                                    L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                    105LL) )
            {
              v21 = *v13;
              v22 = a1[20];
              v23 = *v19;
              v44 = v22;
              v24 = *(__int64 (__fastcall **)(__int64 *, _QWORD, volatile signed __int32 *, __int64, __int64))(v21 + 40);
              v45 = v23;
              v63 = v24;
              if ( (char *)v24 == (char *)sub_180124F40 )
                v25 = sub_180124F40((_DWORD)v13, v41, (_DWORD)v23, v17, v22);
              else
                v25 = v63(v13, v41, v45, v17, v44);
              LODWORD(v42) = v25;
              if ( (unsigned __int8)sub_180133AB4(
                                      &v42,
                                      L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                      109LL) )
              {
                v44 = 0LL;
                sub_180125D4C(&v44);
                v46 = sub_180125E9C((unsigned int)(v4 + 1), v26, &v44);
                if ( (unsigned __int8)sub_180133AB4(
                                        &v46,
                                        L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                        114LL) )
                {
                  sub_1800CE624(a1 + 17);
                  v27 = v44;
                  v50 = sub_18012528C(*v19, v44, v28, a1 + 17);
                  if ( (unsigned __int8)sub_180133AB4(
                                          &v50,
                                          L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                          119LL) )
                  {
                    v45 = 0LL;
                    sub_1800D08B0(&v45);
                    v52 = sub_180126448((unsigned int)*v19, a1[17], *v1, v29, (__int64)&v45);
                    if ( (unsigned __int8)sub_180133AB4(
                                            &v52,
                                            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                            126LL) )
                    {
                      sub_1800CE624(a1 + 18);
                      v47 = sub_18013AF9C(*v19, v17, v30, a1 + 18);
                      if ( (unsigned __int8)sub_180133AB4(
                                              &v47,
                                              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                              131LL) )
                      {
                        sub_1800CE624(a1 + 19);
                        v48 = sub_180125348((unsigned int)*v19, v17, v7, a1[18], *v1, v39, (__int64)(a1 + 19));
                        if ( (unsigned __int8)sub_180133AB4(
                                                &v48,
                                                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                                139LL) )
                        {
                          v71 = *v19;
                          v83 = v27;
                          v72 = 0LL;
                          v74 = v45;
                          v75 = 0LL;
                          v70 = stru_1806018F0;
                          v77 = v43;
                          v78 = 0LL;
                          v31 = a1[19];
                          v73 = stru_18063ABA0;
                          v80 = v31;
                          v81 = 0LL;
                          v84 = 0LL;
                          v32 = a1[20];
                          v76 = stru_180602578;
                          v86 = v32;
                          v87 = 0LL;
                          v79 = xmmword_18063AC00;
                          v82 = xmmword_18063ABB0;
                          v85 = stru_180602DF0;
                          LODWORD(v63) = sub_1800AF7EC(a1 + 4, &v70, 6LL);
                          if ( (unsigned __int8)sub_180133AB4(
                                                  &v63,
                                                  L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                                  150LL) )
                          {
                            v33 = 0;
LABEL_23:
                            sub_1800D08B0(&v45);
LABEL_24:
                            sub_180125D4C(&v44);
LABEL_25:
                            sub_180126510(&v65);
LABEL_26:
                            sub_18012629C(v69);
LABEL_27:
                            sub_180124DF4(&v67);
LABEL_28:
                            sub_1800CED30(&v64);
LABEL_29:
                            sub_180126510(&v66);
LABEL_30:
                            sub_180126184(&v68);
LABEL_31:
                            sub_180008184(&v43);
                            return v33;
                          }
                          v33 = (unsigned int)v63;
                          if ( (int)v63 >= 0 )
                            goto LABEL_23;
                          v37 = 150LL;
                        }
                        else
                        {
                          v33 = v48;
                          if ( v48 >= 0 )
                            goto LABEL_23;
                          v37 = 139LL;
                        }
                      }
                      else
                      {
                        v33 = v47;
                        if ( v47 >= 0 )
                          goto LABEL_23;
                        v37 = 131LL;
                      }
                    }
                    else
                    {
                      v33 = v52;
                      if ( v52 >= 0 )
                        goto LABEL_23;
                      v37 = 126LL;
                    }
                    sub_1800E45D0(retaddr, v37, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v33);
                    goto LABEL_23;
                  }
                  v33 = v50;
                  if ( v50 >= 0 )
                    goto LABEL_24;
                  v36 = 119LL;
                }
                else
                {
                  v33 = v46;
                  if ( v46 >= 0 )
                    goto LABEL_24;
                  v36 = 114LL;
                }
                sub_1800E45D0(retaddr, v36, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v33);
                goto LABEL_24;
              }
              v33 = v42;
              if ( (int)v42 >= 0 )
                goto LABEL_25;
              v35 = 109LL;
            }
            else
            {
              v33 = v55;
              if ( v55 >= 0 )
                goto LABEL_25;
              v35 = 105LL;
            }
          }
          else
          {
            v33 = v61;
            if ( v61 >= 0 )
              goto LABEL_25;
            v35 = 92LL;
          }
        }
        else
        {
          v33 = v53;
          if ( v53 >= 0 )
            goto LABEL_25;
          v35 = 88LL;
        }
      }
      else
      {
        v33 = v57;
        if ( v57 >= 0 )
          goto LABEL_25;
        v35 = 79LL;
      }
    }
    else
    {
      v33 = v58;
      if ( v58 >= 0 )
        goto LABEL_25;
      v35 = 73LL;
    }
    sub_1800E45D0(retaddr, v35, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v33);
    goto LABEL_25;
  }
  v33 = v59;
  if ( v59 < 0 )
    sub_1800E45D0(retaddr, 43LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", (unsigned int)v59);
  return v33;
}
