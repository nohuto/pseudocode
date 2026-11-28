/*
 * XREFs of sub_180074FD0 @ 0x180074FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002B0F0 @ 0x18002B0F0 (sub_18002B0F0.c)
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_1800385E0 @ 0x1800385E0 (sub_1800385E0.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18008E170 @ 0x18008E170 (sub_18008E170.c)
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     sub_18014A504 @ 0x18014A504 (sub_18014A504.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180074FD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v6)(__int64); // rbx
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi
  _QWORD *v9; // rbx
  _QWORD *(__fastcall *v10)(__int64, __int64 *); // rdi
  __int64 v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 *v15; // r15
  __int64 (__fastcall *v16)(); // rbx
  volatile signed __int32 *v17; // r14
  void (__fastcall *v18)(__int64 *); // rbx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(); // rdi
  int v21; // eax
  int v22; // r12d
  __int64 *v23; // rsi
  __int64 v24; // r12
  __int64 (__fastcall *v25)(__int64, __int64 *); // rdi
  __int64 v26; // rax
  __int64 (__fastcall *v27)(); // rdi
  int v28; // eax
  int v29; // eax
  __int64 v30; // rsi
  __int64 *v31; // r12
  volatile signed __int32 *v32; // rsi
  __int64 (__fastcall *v33)(volatile signed __int32 *, __int64 *, _QWORD, _QWORD); // rdi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(); // rdi
  int v36; // eax
  __int64 v37; // rsi
  int v38; // eax
  __int64 v39; // rsi
  __int64 v40; // rsi
  __int64 v41; // rsi
  volatile signed __int32 *v42; // rcx
  void (__fastcall *v43)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v44; // rdi
  __int64 (__fastcall *v45)(); // rsi
  __int64 (__fastcall *v46)(); // rdi
  __int64 (__fastcall *v47)(); // rdi
  __int64 v48; // rax
  void (__fastcall *v49)(volatile signed __int32 *); // rbx
  _QWORD *v51; // rsi
  __int64 (__fastcall *v52)(); // rdi
  __int64 v53; // r12
  __int64 v54; // rax
  __int64 (__fastcall *v55)(); // rdi
  int v56; // eax
  int v57; // eax
  __int64 v58; // rax
  __int64 (__fastcall *v59)(); // rdi
  int v60; // eax
  __int64 v61; // rsi
  int v62; // eax
  __int64 v63; // rsi
  void (__fastcall *v64)(volatile signed __int32 *, __int64); // rsi
  __int64 (__fastcall *v65)(); // rdi
  __int64 (__fastcall *v66)(); // rdi
  __int64 v67; // rsi
  HTHUMBNAIL *v68; // rsi
  __int64 v69; // r15
  unsigned __int64 v70; // rdi
  void *v71; // rcx
  __int64 v72; // rsi
  __int64 v73; // rsi
  __int64 v74; // rdx
  __int64 (__fastcall *v75)(); // rbx
  __int64 (__fastcall *v76)(); // rsi
  __int64 v77; // rdi
  __int64 v78; // r15
  __int64 v79; // r15
  void *v80; // rdi
  _QWORD *v81; // rbx
  void (__fastcall *v82)(_QWORD, void *); // rsi
  __int64 v83; // rdx
  _QWORD *v84; // rdx
  void *v85; // r15
  _QWORD *v86; // rsi
  __int64 v87; // rdx
  _QWORD *v88; // rdx
  void *v89; // r15
  _QWORD *v90; // rdi
  __int64 v91; // rdx
  _QWORD *v92; // rdx
  __int64 v93; // rax
  volatile signed __int32 *v94; // rdi
  __int64 (__fastcall *v95)(volatile signed __int32 *); // r14
  __int64 (__fastcall *v96)(); // r14
  __int64 v97; // [rsp+20h] [rbp-79h]
  volatile signed __int32 *v98; // [rsp+20h] [rbp-79h]
  volatile signed __int32 *v99; // [rsp+20h] [rbp-79h]
  void (__fastcall *v100)(_QWORD *, void *); // [rsp+20h] [rbp-79h]
  void (__fastcall *v101)(_QWORD *, void *); // [rsp+20h] [rbp-79h]
  volatile signed __int32 *v102; // [rsp+28h] [rbp-71h] BYREF
  __int64 v103; // [rsp+30h] [rbp-69h] BYREF
  __int64 v104; // [rsp+38h] [rbp-61h] BYREF
  __int64 v105; // [rsp+40h] [rbp-59h] BYREF
  __int64 v106; // [rsp+48h] [rbp-51h] BYREF
  __int64 v107; // [rsp+50h] [rbp-49h] BYREF
  __int64 v108; // [rsp+58h] [rbp-41h] BYREF
  __int64 v109; // [rsp+60h] [rbp-39h]
  __int64 v110; // [rsp+68h] [rbp-31h]
  __int64 v111; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v112; // [rsp+78h] [rbp-21h]
  __int64 v113; // [rsp+80h] [rbp-19h]
  __int64 v114; // [rsp+88h] [rbp-11h]
  int v115; // [rsp+90h] [rbp-9h] BYREF
  __int64 v116; // [rsp+94h] [rbp-5h]
  __int64 v117; // [rsp+9Ch] [rbp+3h]
  __int64 v118; // [rsp+A4h] [rbp+Bh]
  __int64 v119; // [rsp+ACh] [rbp+13h]
  int v120; // [rsp+B4h] [rbp+1Bh]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( *(_QWORD *)(a1 + 72) != a2 )
  {
    if ( a2 )
    {
      v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
      if ( (char *)v6 == (char *)sub_180141DA0 )
      {
        sub_180141DA0(a2);
      }
      else if ( (char *)v6 == (char *)sub_180145D10 )
      {
        sub_180145D10(a2);
      }
      else
      {
        v6(a2);
      }
    }
    v7 = *(volatile signed __int32 **)(a1 + 72);
    *(_QWORD *)(a1 + 72) = a2;
    if ( v7 )
    {
      v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
      if ( (char *)v8 == (char *)sub_1800964C0 )
      {
        if ( _InterlockedExchangeAdd(v7 + 57, 0xFFFFFFFF) != 1 )
          goto LABEL_9;
        v66 = *(__int64 (__fastcall **)())(*(_QWORD *)v7 + 656LL);
        if ( v66 == sub_1800884E0 )
        {
          v93 = *((_QWORD *)v7 + 81);
          if ( v93 )
            *(_QWORD *)(v93 + 16) = 0LL;
          v94 = (volatile signed __int32 *)*((_QWORD *)v7 + 81);
          if ( v94 )
          {
            *((_QWORD *)v7 + 81) = 0LL;
            v95 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 16LL);
            if ( v95 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v94 + 3, 0xFFFFFFFF) == 1 )
              {
                v96 = *(__int64 (__fastcall **)())(*(_QWORD *)v94 + 32LL);
                if ( v96 == sub_180096360 || v96 == sub_180145FA0 || v96 == sub_18008B370 )
                {
                  *((_DWORD *)v94 + 3) = -1073741823;
                  operator delete((void *)v94);
                }
                else if ( (char *)v96 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v94, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v96)(v94, 1LL);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v95(v94);
            }
          }
          sub_180008184((__int64 *)v7 + 76);
          sub_180008184((__int64 *)v7 + 75);
          sub_18014A504(v7 + 148);
          sub_18014A504(v7 + 146);
          sub_180115B30(v7 + 144);
          sub_180008184((__int64 *)v7 + 71);
          sub_180008184((__int64 *)v7 + 70);
          sub_18012DECC(v7 + 138);
          *((_DWORD *)v7 + 57) = -1073741823;
          sub_180065CE0((__int64)v7);
          operator delete((void *)v7);
          goto LABEL_214;
        }
      }
      else
      {
        if ( (char *)v8 != (char *)sub_180090870 )
        {
          if ( (char *)v8 == (char *)sub_180090EF0 )
          {
            sub_180090EF0(v7);
          }
          else if ( (char *)v8 == (char *)sub_180090BC0 )
          {
            sub_180090BC0(v7);
          }
          else if ( v8 == sub_18002B0F0 )
          {
            sub_18002B0F0(v7);
          }
          else if ( (char *)v8 == (char *)sub_180090A10 )
          {
            sub_180090A10(v7);
          }
          else if ( v8 == sub_1800359B0 )
          {
            sub_1800359B0(v7);
          }
          else
          {
            v8(v7);
          }
          goto LABEL_9;
        }
        if ( _InterlockedExchangeAdd(v7 + 61, 0xFFFFFFFF) != 1 )
          goto LABEL_9;
        v66 = *(__int64 (__fastcall **)())(*(_QWORD *)v7 + 648LL);
        if ( (char *)v66 == (char *)sub_180090150 )
        {
          sub_180090150(v7, 1LL, a3, a4);
          goto LABEL_214;
        }
      }
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v66)(v7, 1LL);
LABEL_214:
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
LABEL_9:
  if ( !*(_QWORD *)(a1 + 80) )
    return 0LL;
  v9 = *(_QWORD **)(a1 + 72);
  v104 = 0LL;
  if ( v9 )
  {
    v10 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*v9 + 40LL);
    if ( v10 == sub_180074F80 )
    {
      v11 = v9[10];
      v106 = v11;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v12 = &v106;
    }
    else
    {
      if ( (char *)v10 == (char *)sub_18008E170 )
      {
        v12 = (__int64 *)sub_18008E170(v9, &v106);
      }
      else if ( v10 == sub_1800385E0 )
      {
        v12 = sub_1800385E0((__int64)v9, &v106);
      }
      else
      {
        v12 = v10((__int64)v9, &v106);
      }
      v13 = 0LL;
      if ( &v111 == v12 )
      {
LABEL_16:
        v14 = v106;
        v111 = 0LL;
        v104 = v13;
        if ( v106 )
        {
          v106 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_18;
      }
    }
    v13 = *v12;
    *v12 = 0LL;
    goto LABEL_16;
  }
LABEL_18:
  v15 = *(__int64 **)(a1 + 80);
  v16 = *(__int64 (__fastcall **)())(*v15 + 184);
  if ( v16 != sub_1800788E0 )
  {
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))v16)(*(_QWORD *)(a1 + 80), v104);
    goto LABEL_78;
  }
  v17 = (volatile signed __int32 *)(v15 - 2);
  v112 = v15 - 2;
  if ( v15 != (__int64 *)16 )
  {
    v18 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)v17 + 8LL);
    if ( (char *)v18 == (char *)sub_180096DC0 )
      _InterlockedIncrement(v17 + 143);
    else
      v18(v15 - 2);
  }
  v19 = *((_QWORD *)v17 + 55);
  if ( v19 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 8LL))(*((_QWORD *)v17 + 55));
  v113 = v19;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
  v114 = 0LL;
  if ( v19 )
  {
    v20 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 24LL);
    if ( v20 == sub_18007D060 )
    {
      if ( ++*(_DWORD *)(v19 + 116) == 1 )
      {
        v72 = *(_QWORD *)(v19 + 16);
        if ( v72 )
        {
          if ( *(_QWORD *)(v19 + 24) )
          {
            v115 = 0;
            v116 = 0LL;
            v117 = 0LL;
            v118 = 0LL;
            v119 = 0LL;
            v120 = 0;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v72 + 40LL))(v72, &v115);
            v73 = *(_QWORD *)(v19 + 24);
            *(double *)(v19 + 120) = (double)SHIDWORD(v119) / (double)SHIDWORD(v118);
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v73 + 72LL))(v73, v74, 0LL);
          }
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __int128 *))v20)(v19, &xmmword_1805EE448);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v102 = 0LL;
  if ( v104 )
  {
    v21 = (**(__int64 (__fastcall ***)(__int64, void *, volatile signed __int32 **))v104)(v104, &unk_1805EECC0, &v102);
  }
  else
  {
    v51 = (_QWORD *)v15[52];
    v52 = *(__int64 (__fastcall **)())(*v51 + 56LL);
    if ( v52 == sub_1800997D0 )
    {
      v53 = v51[2];
      if ( v53 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v53 + 8LL))(v51[2]);
      v102 = (volatile signed __int32 *)v51[2];
      goto LABEL_33;
    }
    v21 = ((__int64 (__fastcall *)(__int64, volatile signed __int32 **))v52)(v15[52], &v102);
  }
  v22 = v21;
  if ( v21 < 0 )
  {
LABEL_147:
    v41 = (__int64)v102;
    goto LABEL_68;
  }
LABEL_33:
  if ( v15 == (__int64 *)16 )
    v23 = 0LL;
  else
    v23 = v15 + 1;
  v24 = v15[54];
  v97 = v24;
  v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 32LL);
  if ( (char *)v25 == (char *)sub_180079F20 )
  {
    v26 = *v23;
    v108 = 0LL;
    v27 = *(__int64 (__fastcall **)())(v26 + 24);
    if ( v27 == sub_1800762C0 )
      v28 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v23[14])(v23[14], &unk_1805EE438, &v108);
    else
      v28 = ((__int64 (__fastcall *)(__int64 *, __int64 *))v27)(v23, &v108);
    v22 = v28;
    if ( v28 < 0 )
    {
      sub_1800E45D0(retaddr, 184LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v28);
      sub_1800CA7D0(&v108);
    }
    else
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v97 + 144) + 136LL))(
              *(_QWORD *)(v97 + 144),
              v108);
      v22 = v29;
      if ( v29 < 0 )
        sub_1800E45D0(
          retaddr,
          185LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v29);
      v30 = v108;
      if ( v108 )
      {
        v108 = 0LL;
LABEL_43:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
  }
  else if ( (char *)v25 == (char *)sub_18011DDB0 )
  {
    v54 = *v23;
    v107 = 0LL;
    v55 = *(__int64 (__fastcall **)())(v54 + 24);
    if ( v55 == sub_1800762C0 )
      v56 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v23[14])(v23[14], &unk_1805EE438, &v107);
    else
      v56 = ((__int64 (__fastcall *)(__int64 *, __int64 *))v55)(v23, &v107);
    v22 = v56;
    if ( v56 < 0 )
    {
      sub_1800E45D0(retaddr, 54LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v56);
      sub_1800CA7D0(&v107);
    }
    else
    {
      v57 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v97 + 8) + 136LL))(*(_QWORD *)(v97 + 8), v107);
      v22 = v57;
      if ( v57 < 0 )
        sub_1800E45D0(retaddr, 55LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v57);
      v30 = v107;
      if ( v107 )
      {
        v107 = 0LL;
        goto LABEL_43;
      }
    }
  }
  else
  {
    v22 = v25(v24, v23);
  }
  if ( v22 < 0 )
    goto LABEL_147;
  if ( v15 == (__int64 *)16 )
    v31 = 0LL;
  else
    v31 = v15 + 1;
  v32 = v102;
  v98 = v102;
  v33 = *(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v102 + 24LL);
  if ( (char *)v33 == (char *)sub_18007C0A0 )
  {
    v34 = *v31;
    v105 = 0LL;
    v35 = *(__int64 (__fastcall **)())(v34 + 24);
    if ( v35 == sub_1800762C0 )
    {
      v36 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v31[14])(v31[14], &unk_1805EE438, &v105);
      v32 = v98;
    }
    else
    {
      v36 = ((__int64 (__fastcall *)(__int64 *, __int64 *))v35)(v31, &v105);
    }
    v22 = v36;
    if ( v36 < 0 )
    {
      sub_1800E45D0(retaddr, 165LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v36);
      sub_1800CA7D0(&v105);
    }
    else
    {
      v37 = *((_QWORD *)v32 + 18);
      v109 = 0LL;
      v38 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 128LL))(v37, v105, 0LL, 0LL);
      v22 = v38;
      if ( v38 < 0 )
        sub_1800E45D0(
          retaddr,
          178LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v38);
      v39 = v109;
      if ( v109 )
      {
        v109 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v40 = v105;
      if ( v105 )
      {
        v105 = 0LL;
LABEL_57:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
    }
  }
  else if ( (char *)v33 == (char *)sub_18011DCA0 )
  {
    v58 = *v31;
    v103 = 0LL;
    v59 = *(__int64 (__fastcall **)())(v58 + 24);
    if ( v59 == sub_1800762C0 )
    {
      v60 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v31[14])(v31[14], &unk_1805EE438, &v103);
      v32 = v98;
    }
    else
    {
      v60 = ((__int64 (__fastcall *)(__int64 *, __int64 *))v59)(v31, &v103);
    }
    v22 = v60;
    if ( v60 < 0 )
    {
      sub_1800E45D0(retaddr, 41LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v60);
      sub_1800CA7D0(&v103);
    }
    else
    {
      v61 = *((_QWORD *)v32 + 1);
      v110 = 0LL;
      v62 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v61 + 128LL))(v61, v103, 0LL, 0LL);
      v22 = v62;
      if ( v62 < 0 )
        sub_1800E45D0(retaddr, 48LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v62);
      v63 = v110;
      if ( v110 )
      {
        v110 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
      }
      v40 = v103;
      if ( v103 )
      {
        v103 = 0LL;
        goto LABEL_57;
      }
    }
  }
  else
  {
    v22 = v33(v102, v31, 0LL, 0LL);
  }
  if ( v22 < 0 )
    goto LABEL_147;
  v41 = (__int64)v102;
  if ( (volatile signed __int32 *)v15[54] != v102 )
  {
    v42 = v102;
    v99 = v102;
    if ( v102 )
    {
      v43 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v102 + 8LL);
      if ( (char *)v43 == (char *)sub_180096DC0 )
      {
        _InterlockedIncrement(v102 + 143);
      }
      else
      {
        v43(v102);
        v42 = v99;
      }
      v41 = (__int64)v102;
    }
    v44 = (volatile signed __int32 *)v15[54];
    v15[54] = (__int64)v42;
    if ( v44 )
    {
      v45 = *(__int64 (__fastcall **)())(*(_QWORD *)v44 + 16LL);
      if ( (char *)v45 == (char *)sub_180096DE0 )
      {
        if ( _InterlockedExchangeAdd(v44 + 143, 0xFFFFFFFF) != 1 )
        {
LABEL_67:
          v41 = (__int64)v102;
          goto LABEL_68;
        }
        v76 = *(__int64 (__fastcall **)())(*(_QWORD *)v44 + 56LL);
        if ( v76 == sub_18009BF80 )
          goto LABEL_144;
        if ( v76 == sub_1800FEB80 )
        {
          v78 = *((_QWORD *)v44 + 72);
          if ( v78 )
          {
            *((_QWORD *)v44 + 72) = 0LL;
LABEL_164:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
          }
        }
        else
        {
          if ( v76 != sub_1800FF2B0 )
          {
            if ( (char *)v76 == (char *)sub_18012BA00 )
              sub_18012BA00(v44, 1LL);
            else
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v76)(v44, 1LL);
            goto LABEL_145;
          }
          v85 = (void *)*((_QWORD *)v44 + 74);
          *(_QWORD *)v44 = off_1805F9E80;
          *((_QWORD *)v44 + 2) = off_1805F9D98;
          *((_QWORD *)v44 + 3) = off_1805EE928;
          if ( v85 )
          {
            v86 = (_QWORD *)*((_QWORD *)v44 + 55);
            v100 = *(void (__fastcall **)(_QWORD *, void *))(*v86 + 120LL);
            if ( (char *)v100 == (char *)&sub_18007CFB0 )
            {
              v87 = v86[11];
              if ( v87 == v86[13] && (int)sub_180123E40(v86 + 10, v87 + 1) < 0 )
              {
                DwmUnregisterThumbnail(v85);
              }
              else
              {
                v88 = (_QWORD *)(v86[10] + 8 * v86[11]++);
                if ( v88 )
                  *v88 = v85;
              }
            }
            else
            {
              v100(v86, v85);
            }
            *((_QWORD *)v44 + 74) = 0LL;
          }
          v78 = *((_QWORD *)v44 + 76);
          if ( v78 )
          {
            *((_QWORD *)v44 + 76) = 0LL;
            goto LABEL_164;
          }
        }
LABEL_144:
        *((_DWORD *)v44 + 143) = -1073741823;
        sub_180077060(v44);
        operator delete((void *)v44);
LABEL_145:
        if ( !qword_18075FC18 )
          goto LABEL_67;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_147;
      }
      if ( v45 == sub_18011DF00 )
      {
        if ( _InterlockedExchangeAdd(v44 + 5, 0xFFFFFFFF) != 1 )
          goto LABEL_67;
        v64 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v44 + 40LL);
        if ( (char *)v64 == (char *)sub_18011DF80 )
          sub_18011DF80(v44, 1LL);
        else
          v64(v44, 1LL);
        if ( !qword_18075FC18 )
          goto LABEL_67;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        v41 = (__int64)v102;
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *))v45)(v44);
        v41 = (__int64)v102;
      }
    }
  }
LABEL_68:
  if ( !v41 )
    goto LABEL_71;
  v102 = 0LL;
  v46 = *(__int64 (__fastcall **)())(*(_QWORD *)v41 + 16LL);
  if ( (char *)v46 == (char *)sub_180096DE0 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 572), 0xFFFFFFFF) != 1 )
      goto LABEL_71;
    v65 = *(__int64 (__fastcall **)())(*(_QWORD *)v41 + 56LL);
    if ( v65 == sub_18009BF80 )
      goto LABEL_139;
    if ( v65 == sub_1800FEB80 )
    {
      v79 = *(_QWORD *)(v41 + 576);
      if ( !v79 )
      {
LABEL_139:
        *(_DWORD *)(v41 + 572) = -1073741823;
        sub_180077060(v41);
        operator delete((void *)v41);
        goto LABEL_140;
      }
      *(_QWORD *)(v41 + 576) = 0LL;
LABEL_168:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
      goto LABEL_139;
    }
    if ( v65 == sub_1800FF2B0 )
    {
      v89 = *(void **)(v41 + 592);
      *(_QWORD *)v41 = off_1805F9E80;
      *(_QWORD *)(v41 + 16) = off_1805F9D98;
      *(_QWORD *)(v41 + 24) = off_1805EE928;
      if ( v89 )
      {
        v90 = *(_QWORD **)(v41 + 440);
        v101 = *(void (__fastcall **)(_QWORD *, void *))(*v90 + 120LL);
        if ( (char *)v101 == (char *)&sub_18007CFB0 )
        {
          v91 = v90[11];
          if ( v91 == v90[13] && (int)sub_180123E40(v90 + 10, v91 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v89);
          }
          else
          {
            v92 = (_QWORD *)(v90[10] + 8 * v90[11]++);
            if ( v92 )
              *v92 = v89;
          }
        }
        else
        {
          v101(v90, v89);
        }
        *(_QWORD *)(v41 + 592) = 0LL;
      }
      v79 = *(_QWORD *)(v41 + 608);
      if ( !v79 )
        goto LABEL_139;
      *(_QWORD *)(v41 + 608) = 0LL;
      goto LABEL_168;
    }
    if ( (char *)v65 == (char *)sub_18012BA00 )
    {
      sub_18012BA00(v41, 1LL);
      goto LABEL_140;
    }
LABEL_257:
    ((void (__fastcall *)(__int64, __int64))v65)(v41, 1LL);
    goto LABEL_140;
  }
  if ( v46 != sub_18011DF00 )
    goto LABEL_142;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 20), 0xFFFFFFFF) != 1 )
    goto LABEL_71;
  v65 = *(__int64 (__fastcall **)())(*(_QWORD *)v41 + 40LL);
  if ( (char *)v65 != (char *)sub_18011DF80 )
    goto LABEL_257;
  sub_18011DF80(v41, 1LL);
LABEL_140:
  v41 = qword_18075FC18;
  if ( !qword_18075FC18 )
    goto LABEL_71;
  v46 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_142:
  ((void (__fastcall *)(__int64))v46)(v41);
LABEL_71:
  if ( v19 )
  {
    v47 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 32LL);
    if ( v47 == sub_18007C380
      && (v47 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 40LL), --*(_DWORD *)(v19 + 116), v47 == sub_18007CE00) )
    {
      if ( !*(_DWORD *)(v19 + 116) )
      {
        v67 = *(_QWORD *)(v19 + 16);
        if ( v67 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v67 + 24LL))(*(_QWORD *)(v19 + 16));
          *(_OWORD *)(v19 + 128) = xmmword_1805EE448;
          v68 = *(HTHUMBNAIL **)(v19 + 80);
          v69 = 0LL;
          v70 = (unsigned __int64)(8LL * *(_QWORD *)(v19 + 88) + 7) >> 3;
          if ( v68 > &v68[*(_QWORD *)(v19 + 88)] )
            v70 = 0LL;
          if ( v70 )
          {
            do
            {
              DwmUnregisterThumbnail(*v68);
              ++v69;
              ++v68;
            }
            while ( v69 != v70 );
          }
          v71 = *(void **)(v19 + 80);
          if ( v71 )
          {
            CoTaskMemFree(v71);
            *(_QWORD *)(v19 + 80) = 0LL;
          }
          *(_QWORD *)(v19 + 88) = 0LL;
          *(_QWORD *)(v19 + 104) = 0LL;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, _QWORD))v47)(v19, 0LL);
    }
    v113 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v48 = *(_QWORD *)v17;
  v112 = 0LL;
  v49 = *(void (__fastcall **)(volatile signed __int32 *))(v48 + 16);
  if ( (char *)v49 != (char *)sub_180096DE0 )
  {
    v49(v17);
    goto LABEL_78;
  }
  if ( _InterlockedExchangeAdd(v17 + 143, 0xFFFFFFFF) != 1 )
    goto LABEL_78;
  v75 = *(__int64 (__fastcall **)())(*(_QWORD *)v17 + 56LL);
  if ( v75 == sub_18009BF80 )
    goto LABEL_135;
  if ( v75 == sub_1800FEB80 )
  {
    v77 = *((_QWORD *)v17 + 72);
    if ( !v77 )
    {
LABEL_135:
      *((_DWORD *)v17 + 143) = -1073741823;
      sub_180077060(v17);
      operator delete((void *)v17);
      goto LABEL_136;
    }
    *((_QWORD *)v17 + 72) = 0LL;
LABEL_154:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
    goto LABEL_135;
  }
  if ( v75 == sub_1800FF2B0 )
  {
    v80 = (void *)*((_QWORD *)v17 + 74);
    *(_QWORD *)v17 = off_1805F9E80;
    *((_QWORD *)v17 + 2) = off_1805F9D98;
    *((_QWORD *)v17 + 3) = off_1805EE928;
    if ( v80 )
    {
      v81 = (_QWORD *)*((_QWORD *)v17 + 55);
      v82 = *(void (__fastcall **)(_QWORD, void *))(*v81 + 120LL);
      if ( (char *)v82 == (char *)&sub_18007CFB0 )
      {
        v83 = v81[11];
        if ( v83 == v81[13] && (int)sub_180123E40(v81 + 10, v83 + 1) < 0 )
        {
          DwmUnregisterThumbnail(v80);
        }
        else
        {
          v84 = (_QWORD *)(v81[10] + 8 * v81[11]++);
          if ( v84 )
            *v84 = v80;
        }
      }
      else
      {
        v82(*((_QWORD *)v17 + 55), v80);
      }
      *((_QWORD *)v17 + 74) = 0LL;
    }
    v77 = *((_QWORD *)v17 + 76);
    if ( !v77 )
      goto LABEL_135;
    *((_QWORD *)v17 + 76) = 0LL;
    goto LABEL_154;
  }
  if ( (char *)v75 == (char *)sub_18012BA00 )
    sub_18012BA00(v17, 1LL);
  else
    ((void (__fastcall *)(volatile signed __int32 *, __int64))v75)(v17, 1LL);
LABEL_136:
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
LABEL_78:
  if ( v22 >= 0 )
  {
    if ( v104 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 29LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v22);
  sub_180008184(&v104);
  return (unsigned int)v22;
}
