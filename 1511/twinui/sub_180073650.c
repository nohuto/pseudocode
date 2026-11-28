/*
 * XREFs of sub_180073650 @ 0x180073650
 * Callers:
 *     sub_18002B3CC @ 0x18002B3CC (sub_18002B3CC.c)
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_18008DC24 @ 0x18008DC24 (sub_18008DC24.c)
 *     sub_18008FDD0 @ 0x18008FDD0 (sub_18008FDD0.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002ACB0 @ 0x18002ACB0 (sub_18002ACB0.c)
 *     sub_18002B0F0 @ 0x18002B0F0 (sub_18002B0F0.c)
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_180037840 @ 0x180037840 (sub_180037840.c)
 *     sub_1800385E0 @ 0x1800385E0 (sub_1800385E0.c)
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     sub_180060F30 @ 0x180060F30 (sub_180060F30.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18006B150 @ 0x18006B150 (sub_18006B150.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_18008E170 @ 0x18008E170 (sub_18008E170.c)
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_18011F3A0 @ 0x18011F3A0 (sub_18011F3A0.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180141DC0 @ 0x180141DC0 (sub_180141DC0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     sub_180145F80 @ 0x180145F80 (sub_180145F80.c)
 *     sub_18014A504 @ 0x18014A504 (sub_18014A504.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180073650(_QWORD *a1, volatile signed __int32 *a2)
{
  __int64 v2; // rax
  int v3; // r13d
  __int64 v4; // r14
  _QWORD *(__fastcall *v6)(__int64, __int64 (__fastcall ****)()); // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  _QWORD *(__fastcall *v9)(__int64, __int64 (__fastcall ****)()); // rdi
  __int64 (__fastcall ****v10)(); // rax
  __int64 (__fastcall ***v11)(); // rdi
  __int64 (*v12)(); // rbx
  unsigned int v13; // eax
  int v14; // eax
  char v15; // si
  volatile signed __int32 *v16; // rdi
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rbx
  unsigned __int64 v18; // r12
  __int64 (__fastcall *v19)(); // rbx
  void (__fastcall *v20)(__int64); // rbx
  __int64 v21; // r8
  __int64 v22; // r9
  volatile signed __int32 *v23; // rbx
  __int64 (__fastcall *v24)(volatile signed __int32 *); // rdi
  _QWORD *v25; // rbx
  __int64 (__fastcall *v26)(); // rdi
  __int64 v27; // rdi
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 *v31; // rsi
  __int64 (__fastcall *v32)(); // rbx
  volatile signed __int32 *v33; // r12
  void (__fastcall *v34)(__int64 *); // rbx
  __int64 *v35; // rbx
  __int64 (__fastcall *v36)(); // rdi
  int v37; // eax
  __int64 *v38; // r13
  _QWORD **v39; // rsi
  __int64 (__fastcall *v40)(_QWORD **, __int64 *); // rdi
  __int64 v41; // rax
  __int64 (__fastcall *v42)(); // rdi
  int v43; // eax
  int v44; // eax
  __int64 v45; // rsi
  char *v46; // r13
  volatile signed __int32 *v47; // rsi
  __int64 (__fastcall *v48)(volatile signed __int32 *, char *, _QWORD, _QWORD); // rdi
  __int64 v49; // rax
  __int64 (__fastcall *v50)(); // rdi
  int v51; // eax
  __int64 v52; // rsi
  int v53; // eax
  __int64 v54; // rsi
  __int64 v55; // rsi
  _QWORD *v56; // rcx
  __int64 v57; // rsi
  volatile signed __int32 *v58; // rdx
  void (__fastcall *v59)(volatile signed __int32 *); // rdi
  __int64 v60; // rdi
  __int64 (__fastcall *v61)(); // rsi
  __int64 (__fastcall *v62)(); // rdi
  __int64 (__fastcall *v63)(); // rdi
  double v64; // rax
  __int64 v65; // rax
  __int64 (__fastcall *v66)(__int64); // rbx
  __int64 (__fastcall *v67)(); // rbx
  __int64 (__fastcall *v68)(__int64); // rbx
  __int64 v69; // rax
  int v70; // edi
  __int64 v71; // r8
  char *v72; // rax
  __int64 (__fastcall *v73)(__int64); // rbx
  _QWORD *v74; // rbx
  __int64 (__fastcall *v75)(__int64); // rdi
  __int64 v76; // rax
  _QWORD *v78; // r13
  __int64 (__fastcall *v79)(); // rdi
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 (__fastcall *v82)(); // rdi
  int v83; // eax
  int v84; // eax
  __int64 v85; // rax
  __int64 (__fastcall *v86)(); // rdi
  int v87; // eax
  __int64 v88; // rsi
  int v89; // eax
  __int64 v90; // rsi
  __int64 (__fastcall *v91)(); // rsi
  __int64 (__fastcall *v92)(); // rdi
  __int64 v93; // rax
  __int64 v94; // rdx
  unsigned __int64 v95; // r12
  unsigned __int64 v96; // rsi
  unsigned __int64 v97; // r12
  unsigned __int64 v98; // r8
  volatile signed __int32 **v99; // rcx
  __int64 (__fastcall *v100)(); // rdi
  __int64 v101; // r13
  __int64 v102; // rsi
  __int64 v103; // rdx
  __int64 v104; // rsi
  HTHUMBNAIL *v105; // rsi
  unsigned __int64 v106; // rdi
  void *v107; // rcx
  __int64 v108; // rax
  IRawElementProviderSimple *v109; // rdi
  __int64 (__fastcall *v110)(__int64 (__fastcall ****)(), _DWORD *, __int64 (__fastcall ****)()); // rbx
  int v111; // eax
  IRawElementProviderSimple *v112; // rbx
  ULONG (__stdcall *Release)(IRawElementProviderSimple *); // rdi
  __int64 (__fastcall *v114)(); // rbx
  __int64 v115; // rcx
  void (__fastcall *v116)(__int64); // rdi
  __int64 v117; // rdi
  __int64 v118; // rax
  __int64 v119; // rax
  void *v120; // rdi
  _QWORD *v121; // rbx
  void (__fastcall *v122)(_QWORD, void *); // rsi
  __int64 v123; // rdx
  _QWORD *v124; // rdx
  __int64 i; // r14
  HTHUMBNAIL v126; // r8
  _QWORD *v127; // rsi
  __int64 v128; // rdx
  __int64 v129; // rax
  HTHUMBNAIL v130; // r8
  _QWORD *v131; // rdi
  __int64 v132; // rdx
  _QWORD *v133; // rdx
  __int64 v134; // rax
  __int64 v135; // rax
  volatile signed __int32 *v136; // rsi
  __int64 (__fastcall *v137)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v138)(); // rdi
  int v139; // eax
  __int64 v140; // rdx
  __int64 v141; // rsi
  volatile signed __int32 *v142; // [rsp+20h] [rbp-E0h]
  volatile signed __int32 *v143; // [rsp+20h] [rbp-E0h]
  void (__fastcall *v144)(_QWORD *, HTHUMBNAIL); // [rsp+20h] [rbp-E0h]
  void (__fastcall *v145)(_QWORD *, HTHUMBNAIL); // [rsp+20h] [rbp-E0h]
  char v146[8]; // [rsp+28h] [rbp-D8h] BYREF
  HTHUMBNAIL hThumbnailId; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v148; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v149)(); // [rsp+40h] [rbp-C0h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v151; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v152; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v153; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v154; // [rsp+68h] [rbp-98h] BYREF
  __int64 v155; // [rsp+70h] [rbp-90h] BYREF
  __int64 v156; // [rsp+78h] [rbp-88h] BYREF
  __int64 v157; // [rsp+80h] [rbp-80h]
  __int64 v158; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v159; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v160; // [rsp+98h] [rbp-68h]
  unsigned __int64 v161; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v162; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v163; // [rsp+B0h] [rbp-50h]
  __int64 *v164; // [rsp+B8h] [rbp-48h]
  __int64 v165; // [rsp+C0h] [rbp-40h]
  char v166; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v167[5]; // [rsp+D0h] [rbp-30h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v2 = *a1;
  v3 = 0;
  v4 = (__int64)a1;
  v160 = a1;
  LODWORD(hThumbnailId) = 0;
  v146[0] = 1;
  v6 = *(_QWORD *(__fastcall **)(__int64, __int64 (__fastcall ****)()))(v2 + 384);
  if ( (char *)v6 == (char *)sub_18006A960 )
  {
    v7 = a1[24];
    if ( v7 )
    {
      v149 = (__int64 (__fastcall ***)())a1[24];
      v116 = *(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL);
      if ( (char *)v116 == (char *)sub_180141DC0 )
        sub_180141DC0(v7);
      else
        v116(v7);
      goto LABEL_6;
    }
    v8 = a1[9];
    if ( v8 )
    {
      v9 = *(_QWORD *(__fastcall **)(__int64, __int64 (__fastcall ****)()))(*(_QWORD *)v8 + 384LL);
      if ( (char *)v9 == (char *)sub_18006A960 )
      {
        sub_18006A960(a1[9], &v149);
LABEL_6:
        v10 = &v149;
        goto LABEL_7;
      }
      v9(a1[9], &v149);
      v10 = &v149;
    }
    else
    {
      v149 = off_18075D880;
      (*((void (__fastcall **)(__int64 (__fastcall ***)()))off_18075D880[0] + 1))(off_18075D880);
      v10 = &v149;
    }
  }
  else
  {
    v10 = (__int64 (__fastcall ****)())v6((__int64)a1, &v149);
  }
LABEL_7:
  v11 = *v10;
  v12 = *(__int64 (**)())(*(_QWORD *)a2 + 400LL);
  if ( v12 == sub_18005F150 )
  {
    v13 = sub_18005F150();
  }
  else if ( (char *)v12 == (char *)sub_180145F80 )
  {
    v13 = sub_180145F80(a2);
  }
  else
  {
    v13 = ((__int64 (__fastcall *)(volatile signed __int32 *))v12)(a2);
  }
  v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), _QWORD, volatile signed __int32 *, char *))(*v11)[3])(
          v11,
          v13,
          a2,
          v146);
  if ( v14 < 0 )
  {
    sub_180145174(retaddr, 61LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v14);
    goto LABEL_12;
  }
  if ( v146[0] )
  {
LABEL_12:
    v15 = 1;
    goto LABEL_13;
  }
  v15 = 0;
LABEL_13:
  v16 = (volatile signed __int32 *)v149;
  if ( v149 )
  {
    v149 = 0LL;
    v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL);
    if ( v17 == sub_18002BCF0 )
    {
      sub_18002BCF0(v16);
    }
    else if ( v17 == sub_18002ACB0 )
    {
      sub_18002ACB0(v16);
    }
    else
    {
      v17(v16);
    }
  }
  if ( !v15 )
    return 0LL;
  v18 = 1LL;
  v19 = *(__int64 (__fastcall **)())(*(_QWORD *)a2 + 32LL);
  if ( v19 != sub_180074FD0 )
  {
    v3 = ((__int64 (__fastcall *)(volatile signed __int32 *, __int64))v19)(a2, v4);
    goto LABEL_100;
  }
  if ( *((_QWORD *)a2 + 9) != v4 )
  {
    v20 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v20 == (char *)sub_180141DA0 )
    {
      sub_180141DA0(v4);
    }
    else if ( (char *)v20 == (char *)sub_180145D10 )
    {
      sub_180145D10(v4);
    }
    else
    {
      v20(v4);
    }
    v23 = (volatile signed __int32 *)*((_QWORD *)a2 + 9);
    *((_QWORD *)a2 + 9) = v4;
    if ( v23 )
    {
      v24 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL);
      if ( (char *)v24 == (char *)sub_1800964C0 )
      {
        if ( _InterlockedExchangeAdd(v23 + 57, 0xFFFFFFFF) != 1 )
          goto LABEL_26;
        v100 = *(__int64 (__fastcall **)())(*(_QWORD *)v23 + 656LL);
        if ( v100 == sub_1800884E0 )
        {
          v135 = *((_QWORD *)v23 + 81);
          if ( v135 )
            *(_QWORD *)(v135 + 16) = 0LL;
          v136 = (volatile signed __int32 *)*((_QWORD *)v23 + 81);
          if ( !v136 )
            goto LABEL_290;
          *((_QWORD *)v23 + 81) = 0LL;
          v137 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v136 + 16LL);
          if ( v137 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v136 + 3, 0xFFFFFFFF) != 1 )
              goto LABEL_290;
            v138 = *(__int64 (__fastcall **)())(*(_QWORD *)v136 + 32LL);
            if ( v138 == sub_180096360 || v138 == sub_180145FA0 || v138 == sub_18008B370 )
            {
              *((_DWORD *)v136 + 3) = -1073741823;
              operator delete((void *)v136);
            }
            else if ( (char *)v138 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v136, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v138)(v136, 1LL);
            }
            v136 = (volatile signed __int32 *)qword_18075FC18;
            if ( !qword_18075FC18 )
              goto LABEL_290;
            v137 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
          }
          v137(v136);
LABEL_290:
          sub_180008184((__int64 *)v23 + 76);
          sub_180008184((__int64 *)v23 + 75);
          sub_18014A504(v23 + 148);
          sub_18014A504(v23 + 146);
          sub_180115B30(v23 + 144);
          sub_180008184((__int64 *)v23 + 71);
          sub_180008184((__int64 *)v23 + 70);
          sub_18012DECC(v23 + 138);
          *((_DWORD *)v23 + 57) = -1073741823;
          sub_180065CE0((__int64)v23);
          operator delete((void *)v23);
          goto LABEL_291;
        }
      }
      else
      {
        if ( (char *)v24 != (char *)sub_180090870 )
        {
          if ( (char *)v24 == (char *)sub_180090EF0 )
          {
            sub_180090EF0(v23);
          }
          else if ( (char *)v24 == (char *)sub_180090BC0 )
          {
            sub_180090BC0(v23);
          }
          else if ( v24 == sub_18002B0F0 )
          {
            sub_18002B0F0(v23);
          }
          else if ( (char *)v24 == (char *)sub_180090A10 )
          {
            sub_180090A10(v23);
          }
          else if ( v24 == sub_1800359B0 )
          {
            sub_1800359B0(v23);
          }
          else
          {
            v24(v23);
          }
          goto LABEL_26;
        }
        if ( _InterlockedExchangeAdd(v23 + 61, 0xFFFFFFFF) != 1 )
          goto LABEL_26;
        v100 = *(__int64 (__fastcall **)())(*(_QWORD *)v23 + 648LL);
        if ( (char *)v100 == (char *)sub_180090150 )
        {
          sub_180090150(v23, 1LL, v21, v22);
          goto LABEL_291;
        }
      }
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v100)(v23, 1LL);
LABEL_291:
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
LABEL_26:
  if ( !*((_QWORD *)a2 + 10) )
    goto LABEL_100;
  v25 = (_QWORD *)*((_QWORD *)a2 + 9);
  v151 = 0LL;
  if ( v25 )
  {
    v26 = *(__int64 (__fastcall **)())(*v25 + 40LL);
    if ( v26 == sub_180074F80 )
    {
      v27 = v25[10];
      v154 = v27;
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
      v28 = &v154;
    }
    else
    {
      if ( (char *)v26 == (char *)sub_18008E170 )
      {
        v28 = (__int64 *)sub_18008E170(v25, &v154);
      }
      else if ( (char *)v26 == (char *)sub_1800385E0 )
      {
        v28 = sub_1800385E0((__int64)v25, &v154);
      }
      else
      {
        v28 = (__int64 *)((__int64 (__fastcall *)(_QWORD *, __int64 *))v26)(v25, &v154);
      }
      v29 = 0LL;
      if ( &v162 == v28 )
      {
LABEL_33:
        v30 = v154;
        v162 = 0LL;
        v151 = v29;
        if ( v154 )
        {
          v154 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        goto LABEL_35;
      }
    }
    v29 = *v28;
    *v28 = 0LL;
    goto LABEL_33;
  }
LABEL_35:
  v31 = (__int64 *)*((_QWORD *)a2 + 10);
  hThumbnailId = v31;
  v32 = *(__int64 (__fastcall **)())(*v31 + 184);
  if ( v32 == sub_1800788E0 )
  {
    v33 = (volatile signed __int32 *)(v31 - 2);
    v163 = v31 - 2;
    if ( v31 != (__int64 *)16 )
    {
      v34 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)v33 + 8LL);
      if ( (char *)v34 == (char *)sub_180096DC0 )
        _InterlockedIncrement(v33 + 143);
      else
        v34(v31 - 2);
    }
    v35 = (__int64 *)*((_QWORD *)v33 + 55);
    if ( v35 )
      (*(void (__fastcall **)(_QWORD))(*v35 + 8))(*((_QWORD *)v33 + 55));
    v164 = v35;
    if ( v35 )
      (*(void (__fastcall **)(__int64 *))(*v35 + 8))(v35);
    v165 = 0LL;
    if ( v35 )
    {
      v36 = *(__int64 (__fastcall **)())(*v35 + 24);
      if ( v36 == sub_18007D060 )
      {
        if ( ++*((_DWORD *)v35 + 29) == 1 )
        {
          v101 = v35[2];
          if ( v101 )
          {
            if ( v35[3] )
            {
              memset(v167, 0, sizeof(v167));
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v101 + 40LL))(v101, v167);
              v102 = v35[3];
              *((double *)v35 + 15) = (double)SLODWORD(v167[4]) / (double)SLODWORD(v167[3]);
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v102 + 72LL))(v102, v103, 0LL);
              v31 = (__int64 *)hThumbnailId;
            }
          }
        }
      }
      else
      {
        ((void (__fastcall *)(__int64 *, __int128 *))v36)(v35, &xmmword_1805EE448);
      }
      (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
    }
    v148 = 0LL;
    if ( v151 )
    {
      v37 = (**(__int64 (__fastcall ***)(__int64, void *, volatile signed __int32 **))v151)(v151, &unk_1805EECC0, &v148);
      v31 = (__int64 *)hThumbnailId;
    }
    else
    {
      v78 = (_QWORD *)v31[52];
      v79 = *(__int64 (__fastcall **)())(*v78 + 56LL);
      if ( v79 == sub_1800997D0 )
      {
        v80 = v78[2];
        if ( v80 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 8LL))(v80);
        v148 = (volatile signed __int32 *)v78[2];
        goto LABEL_50;
      }
      v37 = ((__int64 (__fastcall *)(__int64, volatile signed __int32 **))v79)(v31[52], &v148);
    }
    v3 = v37;
    if ( v37 < 0 )
      goto LABEL_84;
LABEL_50:
    if ( v33 )
      v38 = v31 + 1;
    else
      v38 = 0LL;
    v39 = (_QWORD **)v31[54];
    v40 = (__int64 (__fastcall *)(_QWORD **, __int64 *))(*v39)[4];
    if ( (char *)v40 == (char *)sub_180079F20 )
    {
      v41 = *v38;
      v156 = 0LL;
      v42 = *(__int64 (__fastcall **)())(v41 + 24);
      if ( v42 == sub_1800762C0 )
        v43 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v38[14])(v38[14], &unk_1805EE438, &v156);
      else
        v43 = ((__int64 (__fastcall *)(__int64 *, __int64 *))v42)(v38, &v156);
      v3 = v43;
      if ( v43 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          184LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v43);
        sub_1800CA7D0(&v156);
      }
      else
      {
        v44 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v39[18] + 136LL))(v39[18], v156);
        v3 = v44;
        if ( v44 < 0 )
          sub_1800E45D0(
            retaddr,
            185LL,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (unsigned int)v44);
        v45 = v156;
        if ( v156 )
        {
          v156 = 0LL;
LABEL_60:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
      }
    }
    else if ( (char *)v40 == (char *)sub_18011DDB0 )
    {
      v81 = *v38;
      v153 = 0LL;
      v82 = *(__int64 (__fastcall **)())(v81 + 24);
      if ( v82 == sub_1800762C0 )
        v83 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v38[14])(v38[14], &unk_1805EE438, &v153);
      else
        v83 = ((__int64 (__fastcall *)(__int64 *, __int64 *))v82)(v38, &v153);
      v3 = v83;
      if ( v83 < 0 )
      {
        sub_1800E45D0(retaddr, 54LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v83);
        sub_1800CA7D0(&v153);
      }
      else
      {
        v84 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v39[1] + 136LL))(v39[1], v153);
        v3 = v84;
        if ( v84 < 0 )
          sub_1800E45D0(
            retaddr,
            55LL,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (unsigned int)v84);
        v45 = v153;
        if ( v153 )
        {
          v153 = 0LL;
          goto LABEL_60;
        }
      }
    }
    else
    {
      v3 = v40(v39, v38);
    }
    if ( v3 < 0 )
      goto LABEL_84;
    if ( v33 )
      v46 = (char *)hThumbnailId + 8;
    else
      v46 = 0LL;
    v47 = v148;
    v142 = v148;
    v48 = *(__int64 (__fastcall **)(volatile signed __int32 *, char *, _QWORD, _QWORD))(*(_QWORD *)v148 + 24LL);
    if ( (char *)v48 == (char *)sub_18007C0A0 )
    {
      v49 = *(_QWORD *)v46;
      v155 = 0LL;
      v50 = *(__int64 (__fastcall **)())(v49 + 24);
      if ( v50 == sub_1800762C0 )
      {
        v51 = (***((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v46 + 14))(
                *((_QWORD *)v46 + 14),
                &unk_1805EE438,
                &v155);
        v47 = v142;
      }
      else
      {
        v51 = ((__int64 (__fastcall *)(char *, __int64 *))v50)(v46, &v155);
      }
      v3 = v51;
      if ( v51 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          165LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v51);
        sub_1800CA7D0(&v155);
      }
      else
      {
        v52 = *((_QWORD *)v47 + 18);
        v158 = 0LL;
        v53 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v52 + 128LL))(
                v52,
                v155,
                0LL,
                0LL);
        v3 = v53;
        if ( v53 < 0 )
          sub_1800E45D0(
            retaddr,
            178LL,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (unsigned int)v53);
        v54 = v158;
        if ( v158 )
        {
          v158 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        }
        v55 = v155;
        if ( v155 )
        {
          v155 = 0LL;
LABEL_74:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
        }
      }
    }
    else if ( (char *)v48 == (char *)sub_18011DCA0 )
    {
      v85 = *(_QWORD *)v46;
      v152 = 0LL;
      v86 = *(__int64 (__fastcall **)())(v85 + 24);
      if ( v86 == sub_1800762C0 )
      {
        v87 = (***((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v46 + 14))(
                *((_QWORD *)v46 + 14),
                &unk_1805EE438,
                &v152);
        v47 = v142;
      }
      else
      {
        v87 = ((__int64 (__fastcall *)(char *, __int64 *))v86)(v46, &v152);
      }
      v3 = v87;
      if ( v87 < 0 )
      {
        sub_1800E45D0(retaddr, 41LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v87);
        sub_1800CA7D0(&v152);
      }
      else
      {
        v88 = *((_QWORD *)v47 + 1);
        v157 = 0LL;
        v89 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v88 + 128LL))(
                v88,
                v152,
                0LL,
                0LL);
        v3 = v89;
        if ( v89 < 0 )
          sub_1800E45D0(
            retaddr,
            48LL,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (unsigned int)v89);
        v90 = v157;
        if ( v157 )
        {
          v157 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
        }
        v55 = v152;
        if ( v152 )
        {
          v152 = 0LL;
          goto LABEL_74;
        }
      }
    }
    else
    {
      v3 = v48(v148, v46, 0LL, 0LL);
    }
    if ( v3 >= 0 )
    {
      v56 = hThumbnailId;
      v57 = (__int64)v148;
      if ( *((volatile signed __int32 **)hThumbnailId + 54) == v148 )
        goto LABEL_85;
      v58 = v148;
      v143 = v148;
      if ( v148 )
      {
        v59 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v148 + 8LL);
        if ( (char *)v59 == (char *)sub_180096DC0 )
        {
          _InterlockedIncrement(v148 + 143);
        }
        else
        {
          v59(v148);
          v56 = hThumbnailId;
          v58 = v143;
        }
        v57 = (__int64)v148;
      }
      v60 = v56[54];
      v56[54] = v58;
      if ( !v60 )
      {
LABEL_85:
        if ( !v57 )
          goto LABEL_88;
        v148 = 0LL;
        v62 = *(__int64 (__fastcall **)())(*(_QWORD *)v57 + 16LL);
        if ( (char *)v62 == (char *)sub_180096DE0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 572), 0xFFFFFFFF) != 1 )
            goto LABEL_88;
          v92 = *(__int64 (__fastcall **)())(*(_QWORD *)v57 + 56LL);
          if ( v92 == sub_18009BF80 )
            goto LABEL_215;
          if ( v92 == sub_1800FEB80 )
          {
            v119 = *(_QWORD *)(v57 + 576);
            if ( v119 )
            {
              *(_QWORD *)(v57 + 576) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v119 + 16LL))(v119);
            }
LABEL_215:
            *(_DWORD *)(v57 + 572) = -1073741823;
            sub_180077060(v57);
            operator delete((void *)v57);
            goto LABEL_216;
          }
          if ( v92 == sub_1800FF2B0 )
          {
            v130 = *(HTHUMBNAIL *)(v57 + 592);
            *(_QWORD *)v57 = off_1805F9E80;
            *(_QWORD *)(v57 + 16) = off_1805F9D98;
            *(_QWORD *)(v57 + 24) = off_1805EE928;
            hThumbnailId = v130;
            if ( !v130 )
              goto LABEL_277;
            v131 = *(_QWORD **)(v57 + 440);
            v145 = *(void (__fastcall **)(_QWORD *, HTHUMBNAIL))(*v131 + 120LL);
            if ( (char *)v145 == (char *)&sub_18007CFB0 )
            {
              v132 = v131[11];
              if ( v132 != v131[13] )
                goto LABEL_274;
              if ( (int)sub_180123E40(v131 + 10, v132 + 1) >= 0 )
              {
                v130 = hThumbnailId;
LABEL_274:
                v133 = (_QWORD *)(v131[10] + 8 * v131[11]++);
                if ( v133 )
                  *v133 = v130;
                goto LABEL_276;
              }
              DwmUnregisterThumbnail(hThumbnailId);
            }
            else
            {
              v145(v131, hThumbnailId);
            }
LABEL_276:
            *(_QWORD *)(v57 + 592) = 0LL;
LABEL_277:
            v134 = *(_QWORD *)(v57 + 608);
            if ( v134 )
            {
              *(_QWORD *)(v57 + 608) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v134 + 16LL))(v134);
            }
            goto LABEL_215;
          }
          if ( (char *)v92 == (char *)sub_18012BA00 )
          {
            sub_18012BA00(v57, 1LL);
            goto LABEL_216;
          }
        }
        else
        {
          if ( v62 != sub_18011DF00 )
            goto LABEL_218;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 20), 0xFFFFFFFF) != 1 )
            goto LABEL_88;
          v92 = *(__int64 (__fastcall **)())(*(_QWORD *)v57 + 40LL);
          if ( (char *)v92 == (char *)sub_18011DF80 )
          {
            sub_18011DF80(v57, 1LL);
LABEL_216:
            v57 = qword_18075FC18;
            if ( !qword_18075FC18 )
              goto LABEL_88;
            v62 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_218:
            ((void (__fastcall *)(__int64))v62)(v57);
LABEL_88:
            if ( v35 )
            {
              v63 = *(__int64 (__fastcall **)())(*v35 + 32);
              if ( v63 == sub_18007C380
                && (v63 = *(__int64 (__fastcall **)())(*v35 + 40), --*((_DWORD *)v35 + 29), v63 == sub_18007CE00) )
              {
                if ( !*((_DWORD *)v35 + 29) )
                {
                  v104 = v35[2];
                  if ( v104 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 24LL))(v35[2]);
                    *((_OWORD *)v35 + 8) = xmmword_1805EE448;
                    v105 = (HTHUMBNAIL *)v35[10];
                    v106 = (unsigned __int64)(8 * v35[11] + 7) >> 3;
                    if ( v105 > &v105[v35[11]] )
                      v106 = 0LL;
                    if ( v106 )
                    {
                      for ( i = 0LL; i != v106; ++i )
                        DwmUnregisterThumbnail(*v105++);
                      v4 = (__int64)v160;
                    }
                    v107 = (void *)v35[10];
                    if ( v107 )
                    {
                      CoTaskMemFree(v107);
                      v35[10] = 0LL;
                    }
                    v35[11] = 0LL;
                    v35[13] = 0LL;
                  }
                }
              }
              else
              {
                ((void (__fastcall *)(__int64 *, _QWORD))v63)(v35, 0LL);
              }
              v64 = *(double *)v35;
              v164 = 0LL;
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)&v64 + 16LL))(v35);
            }
            v65 = *(_QWORD *)v33;
            v163 = 0LL;
            v66 = *(__int64 (__fastcall **)(__int64))(v65 + 16);
            if ( v66 != sub_180096DE0 )
            {
              v115 = (__int64)v33;
              goto LABEL_205;
            }
            if ( _InterlockedExchangeAdd(v33 + 143, 0xFFFFFFFF) != 1 )
            {
LABEL_95:
              v18 = 1LL;
              goto LABEL_96;
            }
            v114 = *(__int64 (__fastcall **)())(*(_QWORD *)v33 + 56LL);
            if ( v114 == sub_18009BF80 )
              goto LABEL_202;
            if ( v114 == sub_1800FEB80 )
            {
              v117 = *((_QWORD *)v33 + 72);
              if ( v117 )
              {
                *((_QWORD *)v33 + 72) = 0LL;
LABEL_227:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v117 + 16LL))(v117);
              }
            }
            else
            {
              if ( v114 != sub_1800FF2B0 )
              {
                if ( (char *)v114 == (char *)sub_18012BA00 )
                  sub_18012BA00(v33, 1LL);
                else
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v114)(v33, 1LL);
                goto LABEL_203;
              }
              v120 = (void *)*((_QWORD *)v33 + 74);
              *(_QWORD *)v33 = off_1805F9E80;
              *((_QWORD *)v33 + 2) = off_1805F9D98;
              *((_QWORD *)v33 + 3) = off_1805EE928;
              if ( v120 )
              {
                v121 = (_QWORD *)*((_QWORD *)v33 + 55);
                v122 = *(void (__fastcall **)(_QWORD, void *))(*v121 + 120LL);
                if ( (char *)v122 == (char *)&sub_18007CFB0 )
                {
                  v123 = v121[11];
                  if ( v123 == v121[13] && (int)sub_180123E40(v121 + 10, v123 + 1) < 0 )
                  {
                    DwmUnregisterThumbnail(v120);
                  }
                  else
                  {
                    v124 = (_QWORD *)(v121[10] + 8 * v121[11]++);
                    if ( v124 )
                      *v124 = v120;
                  }
                }
                else
                {
                  v122(*((_QWORD *)v33 + 55), v120);
                }
                *((_QWORD *)v33 + 74) = 0LL;
              }
              v117 = *((_QWORD *)v33 + 76);
              if ( v117 )
              {
                *((_QWORD *)v33 + 76) = 0LL;
                goto LABEL_227;
              }
            }
LABEL_202:
            *((_DWORD *)v33 + 143) = -1073741823;
            sub_180077060(v33);
            operator delete((void *)v33);
LABEL_203:
            if ( !qword_18075FC18 )
              goto LABEL_95;
            v66 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
            v115 = qword_18075FC18;
LABEL_205:
            v66(v115);
            goto LABEL_95;
          }
        }
        ((void (__fastcall *)(__int64, __int64))v92)(v57, 1LL);
        goto LABEL_216;
      }
      v61 = *(__int64 (__fastcall **)())(*(_QWORD *)v60 + 16LL);
      if ( (char *)v61 == (char *)sub_180096DE0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 572), 0xFFFFFFFF) != 1 )
          goto LABEL_84;
        v91 = *(__int64 (__fastcall **)())(*(_QWORD *)v60 + 56LL);
        if ( v91 == sub_18009BF80 )
          goto LABEL_211;
        if ( v91 == sub_1800FEB80 )
        {
          v118 = *(_QWORD *)(v60 + 576);
          if ( v118 )
          {
            *(_QWORD *)(v60 + 576) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v118 + 16LL))(v118);
          }
LABEL_211:
          *(_DWORD *)(v60 + 572) = -1073741823;
          sub_180077060(v60);
          operator delete((void *)v60);
          goto LABEL_212;
        }
        if ( v91 == sub_1800FF2B0 )
        {
          v126 = *(HTHUMBNAIL *)(v60 + 592);
          *(_QWORD *)v60 = off_1805F9E80;
          *(_QWORD *)(v60 + 16) = off_1805F9D98;
          *(_QWORD *)(v60 + 24) = off_1805EE928;
          hThumbnailId = v126;
          if ( !v126 )
          {
LABEL_266:
            v129 = *(_QWORD *)(v60 + 608);
            if ( v129 )
            {
              *(_QWORD *)(v60 + 608) = 0LL;
              (*(void (__fastcall **)(__int64, volatile signed __int32 *, HTHUMBNAIL))(*(_QWORD *)v129 + 16LL))(
                v129,
                v58,
                v126);
            }
            goto LABEL_211;
          }
          v127 = *(_QWORD **)(v60 + 440);
          v144 = *(void (__fastcall **)(_QWORD *, HTHUMBNAIL))(*v127 + 120LL);
          if ( (char *)v144 == (char *)&sub_18007CFB0 )
          {
            v128 = v127[11];
            if ( v128 != v127[13] )
              goto LABEL_263;
            if ( (int)sub_180123E40(v127 + 10, v128 + 1) >= 0 )
            {
              v126 = hThumbnailId;
LABEL_263:
              v58 = (volatile signed __int32 *)(v127[10] + 8 * v127[11]++);
              if ( v58 )
                *(_QWORD *)v58 = v126;
              goto LABEL_265;
            }
            DwmUnregisterThumbnail(hThumbnailId);
          }
          else
          {
            v144(v127, hThumbnailId);
          }
LABEL_265:
          *(_QWORD *)(v60 + 592) = 0LL;
          goto LABEL_266;
        }
        if ( (char *)v91 == (char *)sub_18012BA00 )
        {
          sub_18012BA00(v60, 1LL);
          goto LABEL_212;
        }
LABEL_336:
        ((void (__fastcall *)(__int64, __int64))v91)(v60, 1LL);
LABEL_212:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_84;
      }
      if ( v61 != sub_18011DF00 )
      {
        ((void (__fastcall *)(__int64))v61)(v60);
        goto LABEL_84;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 20), 0xFFFFFFFF) == 1 )
      {
        v91 = *(__int64 (__fastcall **)())(*(_QWORD *)v60 + 40LL);
        if ( (char *)v91 == (char *)sub_18011DF80 )
        {
          sub_18011DF80(v60, 1LL);
          goto LABEL_212;
        }
        goto LABEL_336;
      }
    }
LABEL_84:
    v57 = (__int64)v148;
    goto LABEL_85;
  }
  v3 = ((__int64 (__fastcall *)(__int64 *, __int64))v32)(v31, v151);
LABEL_96:
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 29LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v3);
    sub_180008184(&v151);
  }
  else
  {
    if ( v151 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v151 + 16LL))(v151);
    v3 = 0;
  }
LABEL_100:
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 63LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v3);
    return (unsigned int)v3;
  }
  v67 = *(__int64 (__fastcall **)())(*(_QWORD *)v4 + 576LL);
  if ( (char *)v67 != (char *)sub_1800671C0 )
  {
    if ( v67 != sub_18008E6A0 )
    {
      if ( (char *)v67 == (char *)sub_180037840 )
        v139 = sub_180037840(v4, (__int64)a2);
      else
        v139 = ((__int64 (__fastcall *)(__int64, volatile signed __int32 *))v67)(v4, a2);
      v70 = v139;
      goto LABEL_114;
    }
    v93 = *(_QWORD *)a2;
    v159 = a2;
    (*(void (__fastcall **)(volatile signed __int32 *))(v93 + 8))(a2);
    sub_180088C00(v4 + 8, v94, &v159, &v161);
    v95 = *(_QWORD *)(v4 + 16);
    v96 = v161;
    v70 = 0;
    if ( v161 >= v95 )
      v97 = v161 + 1;
    else
      v97 = v95 + 1;
    if ( v97 <= *(_QWORD *)(v4 + 32) || (v70 = sub_18011F3A0(v4 + 8, v97), v70 >= 0) )
    {
      v98 = *(_QWORD *)(v4 + 16);
      if ( v96 < v98 )
        memmove(
          (void *)(*(_QWORD *)(v4 + 8) + 8 * v96 + 8),
          (const void *)(*(_QWORD *)(v4 + 8) + 8 * v96),
          8 * (v98 - v96));
      *(_QWORD *)(v4 + 16) = v97;
      v99 = (volatile signed __int32 **)(*(_QWORD *)(v4 + 8) + 8 * v96);
      if ( v99 )
      {
        *v99 = 0LL;
        if ( v99 != &v159 )
        {
          *v99 = a2;
          goto LABEL_114;
        }
      }
    }
LABEL_350:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 16LL))(a2);
    goto LABEL_114;
  }
  v68 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
  if ( v68 == sub_1800642E0 )
  {
    _InterlockedIncrement(a2 + 67);
  }
  else if ( v68 == sub_180141DA0 )
  {
    sub_180141DA0(a2);
  }
  else
  {
    v68((__int64)a2);
  }
  v69 = *(_QWORD *)(v4 + 16);
  v70 = 0;
  if ( v69 )
    v18 = v69 + 1;
  if ( v18 > *(_QWORD *)(v4 + 32) )
  {
    v70 = sub_18011F3A0(v4 + 8, v18);
    if ( v70 < 0 )
      goto LABEL_350;
  }
  v71 = *(_QWORD *)(v4 + 16);
  if ( v71 )
    memmove((void *)(*(_QWORD *)(v4 + 8) + 8LL), *(const void **)(v4 + 8), 8 * v71);
  *(_QWORD *)(v4 + 16) = v18;
  v72 = *(char **)(v4 + 8);
  if ( !v72 )
    goto LABEL_350;
  *(_QWORD *)v72 = 0LL;
  if ( v72 == &v166 )
    goto LABEL_350;
  *(_QWORD *)v72 = a2;
LABEL_114:
  if ( v70 >= 0 )
  {
    if ( UiaClientsAreListening() && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4) )
    {
      v73 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 328LL);
      if ( v73 != sub_18006B150 )
      {
        if ( v73 == sub_180060F30 )
          v76 = sub_180060F30(v4);
        else
          v76 = v73(v4);
LABEL_121:
        if ( !v76 )
          goto LABEL_122;
        v108 = *(_QWORD *)a2;
        pProvider = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(v108 + 168))(a2) )
        {
          v109 = pProvider;
          if ( pProvider )
          {
            pProvider = 0LL;
            ((void (__fastcall *)(IRawElementProviderSimple *))v109->lpVtbl->Release)(v109);
          }
          v110 = *(__int64 (__fastcall **)(__int64 (__fastcall ****)(), _DWORD *, __int64 (__fastcall ****)()))(*(_QWORD *)a2 + 376LL);
          if ( v110 == sub_18006AA40 )
            v111 = sub_18006AA40(
                     (__int64 (__fastcall ****)())a2,
                     &dword_1805EE428,
                     (__int64 (__fastcall ****)())&pProvider);
          else
            v111 = v110((__int64 (__fastcall ****)())a2, &dword_1805EE428, (__int64 (__fastcall ****)())&pProvider);
          if ( v111 < 0 )
          {
            v140 = 68LL;
          }
          else
          {
            v111 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
            if ( v111 >= 0 )
              goto LABEL_198;
            v140 = 70LL;
          }
          sub_180145174(retaddr, v140, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v111);
        }
LABEL_198:
        v112 = pProvider;
        if ( pProvider )
        {
          pProvider = 0LL;
          Release = v112->lpVtbl->Release;
          if ( (char *)Release == (char *)sub_180095A10 )
            sub_180095A10(v112);
          else
            ((void (__fastcall *)(IRawElementProviderSimple *))Release)(v112);
        }
        goto LABEL_122;
      }
      v74 = *(_QWORD **)(v4 + 72);
      if ( v74 )
      {
        v75 = *(__int64 (__fastcall **)(__int64))(*v74 + 328LL);
        if ( v75 == sub_18006B150 )
        {
          v76 = sub_18006B150(*(_QWORD *)(v4 + 72));
        }
        else if ( v75 == sub_180060F30 )
        {
          v76 = v74[57];
        }
        else
        {
          v76 = v75(*(_QWORD *)(v4 + 72));
        }
        goto LABEL_121;
      }
    }
LABEL_122:
    if ( *(_DWORD *)(v4 + 48) < *(_DWORD *)(v4 + 56) && *(_DWORD *)(v4 + 52) < *(_DWORD *)(v4 + 60) )
    {
      v141 = *(_QWORD *)(v4 + 80);
      if ( v141 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v141 + 24LL))(
          *(_QWORD *)(v4 + 80),
          v4 + 48,
          0LL,
          0LL);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 520LL))(v4, 0LL, 0LL);
      if ( *(_DWORD *)(v4 + 88) == 1 )
        sub_1800657A4(v4, (__int64 *)(v4 + 136));
    }
    return 0LL;
  }
  sub_1800E45D0(retaddr, 64LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v70);
  return (unsigned int)v70;
}
