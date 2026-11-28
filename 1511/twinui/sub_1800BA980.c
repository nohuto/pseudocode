/*
 * XREFs of sub_1800BA980 @ 0x1800BA980
 * Callers:
 *     sub_180007CC0 @ 0x180007CC0 (sub_180007CC0.c)
 *     sub_1800BA720 @ 0x1800BA720 (sub_1800BA720.c)
 *     sub_1803EAFB0 @ 0x1803EAFB0 (sub_1803EAFB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003A500 @ 0x18003A500 (sub_18003A500.c)
 *     sub_18009EDC0 @ 0x18009EDC0 (sub_18009EDC0.c)
 *     sub_1800BA798 @ 0x1800BA798 (sub_1800BA798.c)
 *     sub_1800BC75C @ 0x1800BC75C (sub_1800BC75C.c)
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E94C @ 0x18011E94C (sub_18011E94C.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 */

__int64 __fastcall sub_1800BA980(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v2; // r12
  __int64 v3; // r13
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, _DWORD *, volatile signed __int32 **); // rdi
  __int64 (__fastcall *v7)(_QWORD, _DWORD *, volatile signed __int32 **); // rbx
  volatile signed __int32 *v8; // rdi
  bool v9; // zf
  volatile signed __int32 *v10; // rsi
  __int64 v11; // rbx
  int v12; // r15d
  void (__fastcall *v13)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v14)(volatile signed __int32 *, const IID *, volatile signed __int32 **); // rsi
  void (__fastcall *v15)(volatile signed __int32 *); // rbx
  __int64 *v16; // rsi
  __int64 (__fastcall *v17)(__int64 *); // rbx
  volatile signed __int32 *v18; // rsi
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rbx
  char v20; // r12
  __int64 (__fastcall *v21)(__int64); // rbx
  __int64 (__fastcall **v22)(volatile signed __int32 *, void *, _QWORD **); // rax
  bool v23; // r15
  int v24; // r14d
  _QWORD *(__fastcall *v25)(__int64, __int64 *); // rbx
  __int64 v26; // rsi
  __int64 v27; // r14
  __int64 (__fastcall *v28)(_QWORD, __int64, int *); // rbx
  __int64 v29; // rbx
  void (__fastcall *v30)(_QWORD, PSRWLOCK *); // r15
  __int64 (__fastcall *v31)(); // rbx
  unsigned __int8 v32; // r15
  int v33; // eax
  int v34; // eax
  __int64 (__fastcall *v35)(__int64, __int128 *); // rbx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  _WORD *v39; // rax
  _QWORD *v40; // rsi
  volatile signed __int32 *v41; // rdi
  __int64 (__fastcall *v42)(volatile signed __int32 *); // rbx
  int v43; // eax
  unsigned int v44; // ebx
  unsigned int v45; // r15d
  _QWORD *v46; // rbx
  __int64 (__fastcall *v47)(__int64, unsigned int, _DWORD *, volatile signed __int32 **); // rdi
  volatile signed __int32 *v48; // rdi
  __int64 (__fastcall *v49)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rbx
  __int64 (__fastcall **v50)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rax
  int v51; // ebx
  volatile signed __int32 *v52; // rbx
  __int64 v53; // r14
  volatile signed __int32 *v54; // rdi
  __int64 v55; // rsi
  void (__fastcall *v56)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v57)(volatile signed __int32 *, const IID *, volatile signed __int32 **); // rsi
  void (__fastcall *v58)(volatile signed __int32 *); // rdi
  int v59; // r15d
  volatile signed __int32 *v60; // rsi
  __int64 (__fastcall *v61)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v62; // rsi
  __int64 (__fastcall *v63)(volatile signed __int32 *); // rdi
  char v64; // si
  void (__fastcall *v65)(volatile signed __int32 *); // rdi
  bool v66; // al
  volatile signed __int32 *v67; // rdi
  __int64 (__fastcall *v68)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v70)(__int64, char); // rbx
  __int64 v71; // r12
  __int64 v72; // rax
  volatile signed __int32 *v73; // r14
  __int64 (__fastcall *v74)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v75)(); // rbx
  volatile signed __int32 *v76; // r15
  __int64 (__fastcall *v77)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v78)(); // rbx
  __int64 (__fastcall *v79)(__int64, char); // rbx
  __int64 v80; // r14
  void *v81; // rcx
  __int64 (__fastcall *v82)(__int64, char); // rdi
  __int64 v83; // r12
  void *v84; // rcx
  __int64 (__fastcall *v85)(__int64, char); // rdi
  __int64 v86; // r12
  void *v87; // rcx
  __int64 v88; // r14
  void *v89; // rcx
  __int64 (__fastcall *v90)(__int64, char); // rbx
  __int64 v91; // rsi
  void *v92; // rcx
  __int64 v93; // rcx
  __int64 (__fastcall *v94)(__int64, char); // rbx
  __int64 v95; // rsi
  void *v96; // rcx
  __int64 (__fastcall *v97)(__int64, char); // rdi
  __int64 v98; // r14
  void *v99; // rcx
  __int64 (__fastcall *v100)(__int64, char); // rbx
  __int64 v101; // rsi
  void *v102; // rcx
  int v103; // eax
  int v104; // eax
  int v105; // ebx
  __int64 v106; // rdx
  int v107; // eax
  const WCHAR *v108; // rsi
  LPCWSTR *v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rdx
  __int64 v112; // rdx
  int v113; // [rsp+34h] [rbp-CCh]
  unsigned int v114; // [rsp+34h] [rbp-CCh]
  __int64 v115; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v116; // [rsp+40h] [rbp-C0h] BYREF
  char v117; // [rsp+48h] [rbp-B8h]
  char v118; // [rsp+49h] [rbp-B7h]
  char v119; // [rsp+4Ah] [rbp-B6h]
  char v120; // [rsp+4Bh] [rbp-B5h]
  char v121; // [rsp+4Ch] [rbp-B4h]
  char v122; // [rsp+4Dh] [rbp-B3h]
  volatile signed __int32 *v123; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v124; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v125; // [rsp+60h] [rbp-A0h] BYREF
  int v126; // [rsp+64h] [rbp-9Ch] BYREF
  volatile signed __int32 *v127; // [rsp+68h] [rbp-98h] BYREF
  __int64 v128; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v129; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v130; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v131; // [rsp+88h] [rbp-78h] BYREF
  PSRWLOCK SRWLock; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v133; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v134; // [rsp+A0h] [rbp-60h] BYREF
  int v135; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v136; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v137; // [rsp+B8h] [rbp-48h] BYREF
  int v138; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v139; // [rsp+C8h] [rbp-38h]
  __int64 v140; // [rsp+D0h] [rbp-30h]
  __int64 v141; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v142; // [rsp+E0h] [rbp-20h]
  __int128 v143; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v144[2]; // [rsp+F8h] [rbp-8h] BYREF
  void *retaddr; // [rsp+138h] [rbp+38h]

  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0LL;
  v141 = a1;
  --v1;
  v3 = a1;
  v4 = v1;
  v140 = v1;
  if ( v1 >= 0 )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(v3 + 8);
      v124 = 0LL;
      v6 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, volatile signed __int32 **))(v5 + 8 * v4);
      v7 = **v6;
      if ( (char *)v7 == (char *)sub_1800BC6A0 )
      {
        v124 = *(volatile signed __int32 **)(v5 + 8 * v4);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, volatile signed __int32 **)))(*v6)[1])(v6);
      }
      else
      {
        v104 = v7(v6, &dword_1805F0CE0, &v124);
        v105 = v104;
        if ( v104 < 0 )
        {
          sub_1800E45D0(retaddr, 17LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v104);
          v106 = 337LL;
LABEL_228:
          sub_1800E45D0(
            retaddr,
            v106,
            "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
            (unsigned int)v105);
          sub_180140CD0(&v124);
          return (unsigned int)v105;
        }
      }
      v8 = v124;
      v142 = v124;
      if ( v124 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v124 + 8LL))(v124);
      v9 = *(_QWORD *)(v3 + 16) == 0LL;
      v139 = 0LL;
      if ( v9 )
      {
LABEL_236:
        v20 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v10 = *(volatile signed __int32 **)(*(_QWORD *)(v3 + 8) + 8 * v2);
        if ( !v10 || !v8 )
          goto LABEL_20;
        if ( v10 == v8 )
          goto LABEL_22;
        v11 = *(_QWORD *)v10;
        v12 = 0;
        v127 = 0LL;
        v130 = 0LL;
        if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))v11 == sub_1800BC6A0 )
          break;
        if ( (*(int (__fastcall **)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v11)(
               v10,
               &iid,
               &v127) >= 0 )
          goto LABEL_12;
LABEL_20:
        v139 = ++v2;
        if ( v2 >= *(_QWORD *)(v3 + 16) )
          goto LABEL_236;
      }
      v13 = *(void (__fastcall **)(volatile signed __int32 *))(v11 + 8);
      v122 = 0;
      v127 = v10;
      v13(v10);
LABEL_12:
      v14 = **(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v8;
      if ( (char *)v14 == (char *)sub_1800BC6A0 )
      {
        v15 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL);
        v120 = 0;
        v130 = v8;
        v15(v8);
        v113 = 0;
      }
      else
      {
        v113 = v14(v8, &iid, &v130);
        v12 = v113;
        if ( v113 < 0 )
          goto LABEL_16;
      }
      v16 = (__int64 *)v130;
      v17 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)v130 + 16LL);
      if ( (char *)v17 != (char *)sub_1800BBEE0 )
        goto LABEL_168;
      if ( _InterlockedExchangeAdd(v130 + 21, 0xFFFFFFFF) == 1 )
        break;
LABEL_16:
      v18 = v127;
      v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 16LL);
      if ( (char *)v19 == (char *)sub_1800BBEE0 )
      {
        if ( _InterlockedExchangeAdd(v127 + 21, 0xFFFFFFFF) != 1 )
          goto LABEL_18;
        v79 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v18 + 32LL);
        if ( v79 == sub_1800B9F10 )
        {
          sub_18011E94C(v18 + 36);
          sub_18011E94C(v18 + 26);
          v80 = *((_QWORD *)v18 + 12);
          if ( v80 )
          {
            *((_QWORD *)v18 + 12) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
          }
          sub_180008184((__int64 *)v18 + 11);
          *((_DWORD *)v18 + 21) = -1073741823;
          sub_18011E94C(v18 + 8);
          v81 = (void *)*((_QWORD *)v18 + 1);
          if ( v81 )
          {
            CoTaskMemFree(v81);
            *((_QWORD *)v18 + 1) = 0LL;
          }
          *((_QWORD *)v18 + 2) = 0LL;
          *((_QWORD *)v18 + 3) = 0LL;
          operator delete((void *)v18);
        }
        else
        {
          v79((__int64)v18, 1);
        }
        v18 = (volatile signed __int32 *)qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_18;
        v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      v19(v18);
LABEL_18:
      if ( v12 < 0 || v127 != v130 )
        goto LABEL_20;
LABEL_22:
      v20 = 1;
LABEL_23:
      if ( !v8 )
        goto LABEL_26;
      v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
      if ( v21 != sub_1800BBEE0 )
      {
        v93 = (__int64)v8;
        goto LABEL_186;
      }
      if ( _InterlockedExchangeAdd(v8 + 21, 0xFFFFFFFF) == 1 )
      {
        v90 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v8 + 32LL);
        if ( v90 == sub_1800B9F10 )
        {
          sub_18011E94C(v8 + 36);
          sub_18011E94C(v8 + 26);
          v91 = *((_QWORD *)v8 + 12);
          if ( v91 )
          {
            *((_QWORD *)v8 + 12) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
          }
          sub_180008184((__int64 *)v8 + 11);
          *((_DWORD *)v8 + 21) = -1073741823;
          sub_18011E94C(v8 + 8);
          v92 = (void *)*((_QWORD *)v8 + 1);
          if ( v92 )
          {
            CoTaskMemFree(v92);
            *((_QWORD *)v8 + 1) = 0LL;
          }
          *((_QWORD *)v8 + 2) = 0LL;
          *((_QWORD *)v8 + 3) = 0LL;
          operator delete((void *)v8);
        }
        else
        {
          v90((__int64)v8, 1);
        }
        if ( qword_18075FC18 )
        {
          v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
          v93 = qword_18075FC18;
LABEL_186:
          v21(v93);
        }
      }
LABEL_26:
      v22 = *(__int64 (__fastcall ***)(volatile signed __int32 *, void *, _QWORD **))v8;
      v23 = 0;
      v116 = 0LL;
      if ( (char *)*v22 == (char *)sub_1800BC6A0 )
      {
        v116 = 0LL;
        v118 = 0;
        v24 = sub_1800BC75C(v8 + 16, &unk_1805FE4A8, &v116);
        if ( v24 >= 0 )
          (*(void (__fastcall **)(_QWORD *))(*v116 + 8LL))(v116);
      }
      else
      {
        v24 = (*v22)(v8, &unk_1805FE4A8, &v116);
      }
      if ( v24 >= 0 )
      {
        v25 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*v116 + 24LL);
        if ( v25 == sub_1800BA1A0 )
        {
          v26 = v116[2];
          v115 = v26;
          if ( !v26 )
          {
LABEL_34:
            v23 = 1;
            if ( *(_QWORD *)(v3 + 192) )
            {
              v128 = 0LL;
              sub_180008184(&v128);
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 56LL))(v26, &v128) >= 0 )
                v23 = (unsigned int)sub_1800C113C(v128, *(_QWORD *)(v3 + 192)) != 0;
              sub_180008184(&v128);
              v26 = v115;
              if ( !v23 )
                goto LABEL_58;
            }
            v27 = *(_QWORD *)(v3 + 200);
            if ( !v27 )
              goto LABEL_57;
            v28 = *(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v27 + 24LL);
            if ( (char *)v28 != (char *)sub_1800C02B0 )
            {
              if ( (int)v28(*(_QWORD *)(v3 + 200), v26, &v126) < 0 )
                goto LABEL_250;
              goto LABEL_55;
            }
            v29 = *(_QWORD *)(v27 + 48);
            v30 = *(void (__fastcall **)(_QWORD, PSRWLOCK *))(*(_QWORD *)v29 + 24LL);
            if ( (char *)v30 == (char *)sub_1800BF500 )
              sub_1800BF530(&SRWLock, v29 + 16);
            else
              v30(*(_QWORD *)(v27 + 48), &SRWLock);
            v31 = *(__int64 (__fastcall **)())(**(_QWORD **)(v27 + 40) + 24LL);
            if ( v31 == sub_1800BDA60 )
            {
              v32 = 0;
              v33 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 192LL))(v26, &v135);
              if ( v33 < 0 )
              {
                sub_180145174(
                  retaddr,
                  39LL,
                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
                  (unsigned int)v33);
              }
              else if ( !v135 )
              {
                v32 = 1;
                goto LABEL_53;
              }
              v34 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 312LL))(v26, &v138);
              if ( v34 < 0 )
              {
                sub_180145174(
                  retaddr,
                  47LL,
                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
                  (unsigned int)v34);
              }
              else if ( v138 )
              {
                v32 = 1;
                goto LABEL_53;
              }
              v35 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 32LL);
              if ( (char *)v35 == (char *)sub_1800C0350 )
              {
                v143 = *(_OWORD *)(v27 + 56);
LABEL_46:
                v36 = v143 - 0x4658059A45DB96FFLL;
                if ( (_QWORD)v143 == 0x4658059A45DB96FFLL )
                  v36 = *((_QWORD *)&v143 + 1) - 0x1012647F7CCD4687LL;
                if ( v36 )
                {
                  v37 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v26 + 176LL))(v26, v144);
                  if ( v37 < 0 )
                  {
                    sub_180145174(
                      retaddr,
                      62LL,
                      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
                      (unsigned int)v37);
                  }
                  else
                  {
                    v38 = v143 - v144[0];
                    if ( (_QWORD)v143 == v144[0] )
                      v38 = *((_QWORD *)&v143 + 1) - v144[1];
                    v32 = v38 == 0;
                  }
                }
                else
                {
                  v32 = 1;
                }
                goto LABEL_53;
              }
              v107 = v35(v27, &v143);
              if ( v107 >= 0 )
                goto LABEL_46;
              sub_180145174(
                retaddr,
                53LL,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
                (unsigned int)v107);
            }
            else
            {
              v32 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v31)(*(_QWORD *)(v27 + 40), v26, v27);
            }
LABEL_53:
            v126 = v32;
            if ( SRWLock )
            {
              ReleaseSRWLockShared(SRWLock);
              SRWLock = 0LL;
            }
LABEL_55:
            if ( v126 )
            {
              v26 = v115;
              v23 = 1;
LABEL_57:
              v39 = *(_WORD **)(v3 + 216);
              if ( !v39 || !*v39 )
              {
LABEL_58:
                if ( v26 )
                {
                  v115 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                }
                goto LABEL_60;
              }
              v108 = *(const WCHAR **)(v3 + 216);
              v109 = (LPCWSTR *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
              v23 = FindStringOrdinal(0x400000u, *v109, -1, v108, -1, 1) >= 0;
LABEL_253:
              v26 = v115;
              goto LABEL_58;
            }
LABEL_250:
            v23 = 0;
            goto LABEL_253;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
        }
        else
        {
          v25((__int64)v116, &v115);
        }
        v26 = v115;
        goto LABEL_34;
      }
LABEL_60:
      v40 = v116;
      if ( v116 )
      {
        v116 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v40 + 16LL))(v40);
      }
      if ( v20 )
      {
        if ( !v23 )
        {
          v134 = v8;
          sub_180007414(&v134);
          v105 = sub_1803EE7B4(v3, &v134, 3LL);
          sub_180140CD0(&v134);
          if ( v105 < 0 )
          {
            v110 = 318LL;
            goto LABEL_259;
          }
        }
      }
      else if ( v23 )
      {
        v137 = v8;
        sub_180007414(&v137);
        v105 = sub_18009EDC0((RTL_SRWLOCK *)v3, (__int64 *)&v137, 2u);
        sub_180140CD0(&v137);
        if ( v105 < 0 )
        {
          v110 = 314LL;
LABEL_259:
          sub_1800E45D0(
            retaddr,
            v110,
            "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
            (unsigned int)v105);
          v106 = 338LL;
          goto LABEL_228;
        }
      }
      v41 = v124;
      v2 = 0LL;
      if ( v124 )
      {
        v124 = 0LL;
        v42 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL);
        if ( (char *)v42 == (char *)sub_1800BBEE0 )
        {
          if ( _InterlockedExchangeAdd(v41 + 21, 0xFFFFFFFF) != 1 )
            goto LABEL_67;
          v94 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v41 + 32LL);
          if ( v94 == sub_1800B9F10 )
          {
            sub_18011E94C(v41 + 36);
            sub_18011E94C(v41 + 26);
            v95 = *((_QWORD *)v41 + 12);
            if ( v95 )
            {
              *((_QWORD *)v41 + 12) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
            }
            sub_180008184((__int64 *)v41 + 11);
            *((_DWORD *)v41 + 21) = -1073741823;
            sub_18011E94C(v41 + 8);
            v96 = (void *)*((_QWORD *)v41 + 1);
            if ( v96 )
            {
              CoTaskMemFree(v96);
              *((_QWORD *)v41 + 1) = 0LL;
            }
            *((_QWORD *)v41 + 2) = 0LL;
            *((_QWORD *)v41 + 3) = 0LL;
            operator delete((void *)v41);
          }
          else
          {
            v94((__int64)v41, 1);
          }
          v41 = (volatile signed __int32 *)qword_18075FC18;
          if ( !qword_18075FC18 )
            goto LABEL_67;
          v42 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
        }
        v42(v41);
      }
LABEL_67:
      v4 = --v140;
      if ( v140 < 0 )
        goto LABEL_68;
    }
    v70 = *(__int64 (__fastcall **)(__int64, char))(*v16 + 32);
    if ( v70 != sub_1800B9F10 )
    {
      v70((__int64)v16, 1);
      goto LABEL_166;
    }
    if ( !v16[18] )
      goto LABEL_161;
    v71 = 0LL;
    if ( !v16[19] )
      goto LABEL_160;
    while ( 1 )
    {
      v72 = v16[18];
      v73 = *(volatile signed __int32 **)(v72 + 8 * v71);
      if ( !v73 )
        goto LABEL_158;
      *(_QWORD *)(v72 + 8 * v71) = 0LL;
      v74 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL);
      if ( (char *)v74 != (char *)sub_18011EBB0 )
        goto LABEL_157;
      if ( _InterlockedExchangeAdd(v73 + 3, 0xFFFFFFFF) != 1 )
        goto LABEL_158;
      v75 = *(__int64 (__fastcall **)())(*(_QWORD *)v73 + 40LL);
      if ( v75 == sub_180130BB0 )
        break;
      if ( v75 == sub_18012BF20 )
      {
        v76 = (volatile signed __int32 *)*((_QWORD *)v73 + 2);
        if ( !v76 )
          goto LABEL_154;
        *((_QWORD *)v73 + 2) = 0LL;
        v77 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 16LL);
        if ( v77 != sub_180063F60 )
          goto LABEL_222;
        if ( _InterlockedExchangeAdd(v76 + 3, 0xFFFFFFFF) != 1 )
          goto LABEL_154;
        v78 = *(__int64 (__fastcall **)())(*(_QWORD *)v76 + 32LL);
        if ( (char *)v78 == (char *)sub_180096360 )
          goto LABEL_218;
LABEL_173:
        if ( v78 != sub_180145FA0 && (char *)v78 != (char *)sub_18008B370 )
          goto LABEL_175;
LABEL_218:
        *((_DWORD *)v76 + 3) = -1073741823;
        operator delete((void *)v76);
LABEL_220:
        v76 = (volatile signed __int32 *)qword_18075FC18;
        if ( !qword_18075FC18 )
        {
LABEL_154:
          *((_DWORD *)v73 + 3) = -1073741823;
          operator delete((void *)v73);
          goto LABEL_155;
        }
        v77 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_222:
        v77(v76);
        goto LABEL_154;
      }
      if ( v75 == sub_180130C30 )
      {
        v76 = (volatile signed __int32 *)*((_QWORD *)v73 + 2);
        if ( !v76 )
          goto LABEL_154;
        *((_QWORD *)v73 + 2) = 0LL;
        v77 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 16LL);
        if ( v77 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v76 + 3, 0xFFFFFFFF) == 1 )
          {
            v78 = *(__int64 (__fastcall **)())(*(_QWORD *)v76 + 32LL);
            if ( (char *)v78 == (char *)sub_180096360 || v78 == sub_180145FA0 || (char *)v78 == (char *)sub_18008B370 )
              goto LABEL_218;
LABEL_175:
            if ( (char *)v78 == (char *)sub_1800077E0 )
              sub_1800077E0(v76, 1);
            else
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v78)(v76, 1LL);
            goto LABEL_220;
          }
          goto LABEL_154;
        }
        goto LABEL_222;
      }
      if ( (char *)v75 == (char *)sub_18003A500 )
        sub_18003A500((__int64)v73, 1);
      else
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v75)(v73, 1LL);
LABEL_155:
      v73 = (volatile signed __int32 *)qword_18075FC18;
      if ( qword_18075FC18 )
      {
        v74 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_157:
        v74(v73);
      }
LABEL_158:
      if ( ++v71 >= (unsigned __int64)v16[19] )
      {
        v8 = v142;
        v3 = v141;
        v12 = v113;
LABEL_160:
        CoTaskMemFree((LPVOID)v16[18]);
        v2 = v139;
        v16[18] = 0LL;
LABEL_161:
        v16[19] = 0LL;
        v16[21] = 0LL;
        sub_18011E94C(v16 + 13);
        v88 = v16[12];
        if ( v88 )
        {
          v16[12] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
        }
        sub_180008184(v16 + 11);
        *((_DWORD *)v16 + 21) = -1073741823;
        sub_18011E94C(v16 + 4);
        v89 = (void *)v16[1];
        if ( v89 )
        {
          CoTaskMemFree(v89);
          v16[1] = 0LL;
        }
        v16[2] = 0LL;
        v16[3] = 0LL;
        operator delete(v16);
LABEL_166:
        v16 = (__int64 *)qword_18075FC18;
        if ( qword_18075FC18 )
        {
          v17 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_168:
          v17(v16);
        }
        goto LABEL_16;
      }
    }
    v76 = (volatile signed __int32 *)*((_QWORD *)v73 + 2);
    if ( !v76 )
      goto LABEL_154;
    *((_QWORD *)v73 + 2) = 0LL;
    v77 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 16LL);
    if ( v77 != sub_180063F60 )
      goto LABEL_222;
    if ( _InterlockedExchangeAdd(v76 + 3, 0xFFFFFFFF) != 1 )
      goto LABEL_154;
    v78 = *(__int64 (__fastcall **)())(*(_QWORD *)v76 + 32LL);
    if ( (char *)v78 == (char *)sub_180096360 )
      goto LABEL_218;
    goto LABEL_173;
  }
LABEL_68:
  v43 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(v3 + 176) + 24LL))(
          *(_QWORD *)(v3 + 176),
          &v125);
  v44 = v43;
  if ( v43 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      345LL,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (unsigned int)v43);
    return v44;
  }
  v45 = 0;
  v114 = 0;
  if ( !v125 )
    return 0LL;
  while ( 1 )
  {
    v46 = *(_QWORD **)(v3 + 176);
    v123 = 0LL;
    v47 = *(__int64 (__fastcall **)(__int64, unsigned int, _DWORD *, volatile signed __int32 **))(*v46 + 32LL);
    if ( (char *)v47 == (char *)sub_18009EF10 )
    {
      v48 = *(volatile signed __int32 **)(v46[1] + 8LL * v45);
      v49 = **(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))v48;
      if ( (char *)v49 == (char *)sub_1800BC6A0 )
      {
        v123 = v48;
        v50 = *(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))v48;
        v119 = 0;
        ((void (__fastcall *)(volatile signed __int32 *))v50[1])(v48);
        v51 = 0;
      }
      else
      {
        v103 = v49(v48, &dword_1805F0CE0, &v123);
        v51 = v103;
        if ( v103 < 0 )
          sub_1800E45D0(retaddr, 17LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v103);
      }
    }
    else
    {
      v51 = v47((__int64)v46, v45, &dword_1805F0CE0, &v123);
    }
    if ( v51 < 0 )
      break;
    v52 = v123;
    if ( v123 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 8LL))(v123);
    v53 = 0LL;
    if ( *(_QWORD *)(v3 + 16) )
    {
      while ( 1 )
      {
        v54 = *(volatile signed __int32 **)(*(_QWORD *)(v3 + 8) + 8 * v53);
        if ( !v54 || !v52 )
          goto LABEL_90;
        if ( v54 == v52 )
          goto LABEL_92;
        v55 = *(_QWORD *)v54;
        v131 = 0LL;
        v129 = 0LL;
        if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))v55 == sub_1800BC6A0 )
        {
          v56 = *(void (__fastcall **)(volatile signed __int32 *))(v55 + 8);
          v121 = 0;
          v131 = v54;
          v56(v54);
        }
        else if ( (*(int (__fastcall **)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v55)(
                    v54,
                    &iid,
                    &v131) < 0 )
        {
          goto LABEL_90;
        }
        v57 = **(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v52;
        if ( (char *)v57 == (char *)sub_1800BC6A0 )
        {
          v58 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 8LL);
          v117 = 0;
          v129 = v52;
          v58(v52);
          v59 = 0;
        }
        else
        {
          v59 = v57(v52, &iid, &v129);
          if ( v59 < 0 )
            goto LABEL_86;
        }
        v60 = v129;
        v61 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v129 + 16LL);
        if ( (char *)v61 != (char *)sub_1800BBEE0 )
          goto LABEL_136;
        if ( _InterlockedExchangeAdd(v129 + 21, 0xFFFFFFFF) == 1 )
        {
          v82 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v60 + 32LL);
          if ( v82 == sub_1800B9F10 )
          {
            sub_18011E94C(v60 + 36);
            sub_18011E94C(v60 + 26);
            v83 = *((_QWORD *)v60 + 12);
            if ( v83 )
            {
              *((_QWORD *)v60 + 12) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
            }
            sub_180008184((__int64 *)v60 + 11);
            *((_DWORD *)v60 + 21) = -1073741823;
            sub_18011E94C(v60 + 8);
            v84 = (void *)*((_QWORD *)v60 + 1);
            if ( v84 )
            {
              CoTaskMemFree(v84);
              *((_QWORD *)v60 + 1) = 0LL;
            }
            *((_QWORD *)v60 + 2) = 0LL;
            *((_QWORD *)v60 + 3) = 0LL;
            operator delete((void *)v60);
          }
          else
          {
            v82((__int64)v60, 1);
          }
          v60 = (volatile signed __int32 *)qword_18075FC18;
          if ( qword_18075FC18 )
          {
            v61 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_136:
            v61(v60);
          }
        }
LABEL_86:
        v62 = v131;
        v63 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 16LL);
        if ( (char *)v63 != (char *)sub_1800BBEE0 )
          goto LABEL_145;
        if ( _InterlockedExchangeAdd(v131 + 21, 0xFFFFFFFF) == 1 )
        {
          v85 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v62 + 32LL);
          if ( v85 == sub_1800B9F10 )
          {
            sub_18011E94C(v62 + 36);
            sub_18011E94C(v62 + 26);
            v86 = *((_QWORD *)v62 + 12);
            if ( v86 )
            {
              *((_QWORD *)v62 + 12) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
            }
            sub_180008184((__int64 *)v62 + 11);
            *((_DWORD *)v62 + 21) = -1073741823;
            sub_18011E94C(v62 + 8);
            v87 = (void *)*((_QWORD *)v62 + 1);
            if ( v87 )
            {
              CoTaskMemFree(v87);
              *((_QWORD *)v62 + 1) = 0LL;
            }
            *((_QWORD *)v62 + 2) = 0LL;
            *((_QWORD *)v62 + 3) = 0LL;
            operator delete((void *)v62);
          }
          else
          {
            v85((__int64)v62, 1);
          }
          v62 = (volatile signed __int32 *)qword_18075FC18;
          if ( qword_18075FC18 )
          {
            v63 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_145:
            v63(v62);
          }
        }
        if ( v59 >= 0 && v131 == v129 )
        {
LABEL_92:
          v45 = v114;
          v64 = 1;
          goto LABEL_93;
        }
LABEL_90:
        if ( (unsigned __int64)++v53 >= *(_QWORD *)(v3 + 16) )
        {
          v45 = v114;
          break;
        }
      }
    }
    v64 = 0;
LABEL_93:
    if ( v52 )
    {
      v65 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL);
      if ( (char *)v65 == (char *)sub_1800BBEE0 )
      {
        if ( _InterlockedExchangeAdd(v52 + 21, 0xFFFFFFFF) == 1 )
        {
          v97 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v52 + 32LL);
          if ( v97 == sub_1800B9F10 )
          {
            sub_18011E94C(v52 + 36);
            sub_18011E94C(v52 + 26);
            v98 = *((_QWORD *)v52 + 12);
            if ( v98 )
            {
              *((_QWORD *)v52 + 12) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
            }
            sub_180008184((__int64 *)v52 + 11);
            *((_DWORD *)v52 + 21) = -1073741823;
            sub_18011E94C(v52 + 8);
            v99 = (void *)*((_QWORD *)v52 + 1);
            if ( v99 )
            {
              CoTaskMemFree(v99);
              *((_QWORD *)v52 + 1) = 0LL;
            }
            *((_QWORD *)v52 + 2) = 0LL;
            *((_QWORD *)v52 + 3) = 0LL;
            operator delete((void *)v52);
          }
          else
          {
            v97((__int64)v52, 1);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else
      {
        v65(v52);
      }
    }
    v66 = sub_1800BA798((_QWORD *)v3, (__int64 (__fastcall ***)(__int64, void *, __int64 *))v52);
    if ( v64 )
    {
      if ( !v66 )
      {
        v133 = v52;
        sub_180007414(&v133);
        v51 = sub_1803EE7B4(v3, &v133, 3LL);
        sub_180140CD0(&v133);
        if ( v51 < 0 )
        {
          v111 = 318LL;
          goto LABEL_278;
        }
      }
    }
    else if ( v66 )
    {
      v136 = v52;
      sub_180007414(&v136);
      v51 = sub_18009EDC0((RTL_SRWLOCK *)v3, (__int64 *)&v136, 2u);
      sub_180140CD0(&v136);
      if ( v51 < 0 )
      {
        v111 = 314LL;
LABEL_278:
        sub_1800E45D0(
          retaddr,
          v111,
          "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
          (unsigned int)v51);
        v112 = 350LL;
        goto LABEL_281;
      }
    }
    v67 = v123;
    if ( v123 )
    {
      v123 = 0LL;
      v68 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL);
      if ( (char *)v68 == (char *)sub_1800BBEE0 )
      {
        if ( _InterlockedExchangeAdd(v67 + 21, 0xFFFFFFFF) != 1 )
          goto LABEL_101;
        v100 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v67 + 32LL);
        if ( v100 == sub_1800B9F10 )
        {
          sub_18011E94C(v67 + 36);
          sub_18011E94C(v67 + 26);
          v101 = *((_QWORD *)v67 + 12);
          if ( v101 )
          {
            *((_QWORD *)v67 + 12) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
          }
          sub_180008184((__int64 *)v67 + 11);
          *((_DWORD *)v67 + 21) = -1073741823;
          sub_18011E94C(v67 + 8);
          v102 = (void *)*((_QWORD *)v67 + 1);
          if ( v102 )
          {
            CoTaskMemFree(v102);
            *((_QWORD *)v67 + 1) = 0LL;
          }
          *((_QWORD *)v67 + 2) = 0LL;
          *((_QWORD *)v67 + 3) = 0LL;
          operator delete((void *)v67);
        }
        else
        {
          v100((__int64)v67, 1);
        }
        v67 = (volatile signed __int32 *)qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_101;
        v68 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      v68(v67);
    }
LABEL_101:
    v114 = ++v45;
    if ( v45 >= v125 )
      return 0LL;
  }
  v112 = 349LL;
LABEL_281:
  sub_1800E45D0(
    retaddr,
    v112,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (unsigned int)v51);
  sub_180140CD0(&v123);
  return (unsigned int)v51;
}
