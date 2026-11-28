/*
 * XREFs of sub_1800788E0 @ 0x1800788E0
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 * Callees:
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800788E0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, volatile signed __int32 **))
{
  __int64 v2; // r14
  void (__fastcall *v5)(__int64); // rbx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(); // rdi
  int v8; // eax
  int v9; // r12d
  __int64 v10; // rsi
  __int64 v11; // r12
  __int64 (__fastcall *v12)(__int64, __int64); // rdi
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64, __int64); // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rsi
  __int64 v18; // r12
  volatile signed __int32 *v19; // rsi
  __int64 (__fastcall *v20)(volatile signed __int32 *, __int64, _QWORD, _QWORD); // rdi
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64, __int64); // rdi
  int v23; // eax
  __int64 v24; // rsi
  int v25; // eax
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rsi
  volatile signed __int32 *v29; // rcx
  void (__fastcall *v30)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v31; // rdi
  __int64 (__fastcall *v32)(); // rsi
  __int64 (__fastcall *v33)(); // rdi
  __int64 (__fastcall *v34)(); // rdi
  __int64 v35; // rax
  __int64 (__fastcall *v36)(__int64); // rbx
  _QWORD *v38; // rsi
  __int64 (__fastcall *v39)(); // rdi
  __int64 v40; // r12
  __int64 v41; // rax
  __int64 (__fastcall *v42)(__int64, __int64); // rdi
  int v43; // eax
  int v44; // eax
  __int64 v45; // rax
  __int64 (__fastcall *v46)(__int64, __int64); // rdi
  int v47; // eax
  __int64 v48; // rsi
  int v49; // eax
  __int64 v50; // rsi
  void (__fastcall *v51)(volatile signed __int32 *, __int64); // rsi
  __int64 (__fastcall *v52)(); // rdi
  __int64 v53; // rsi
  HTHUMBNAIL *v54; // rsi
  __int64 v55; // r15
  unsigned __int64 v56; // rdi
  void *v57; // rcx
  __int64 v58; // rsi
  __int64 v59; // rsi
  __int64 v60; // rdx
  __int64 (__fastcall *v61)(); // rbx
  __int64 v62; // rcx
  __int64 (__fastcall *v63)(); // rsi
  __int64 v64; // rdi
  __int64 v65; // r15
  __int64 v66; // r15
  void *v67; // rdi
  _QWORD *v68; // rbx
  void (__fastcall *v69)(_QWORD, void *); // rsi
  __int64 v70; // rdx
  _QWORD *v71; // rdx
  void *v72; // r15
  _QWORD *v73; // rsi
  __int64 v74; // rdx
  _QWORD *v75; // rdx
  void *v76; // r15
  _QWORD *v77; // rdi
  __int64 v78; // rdx
  _QWORD *v79; // rdx
  __int64 v80; // [rsp+20h] [rbp-79h]
  volatile signed __int32 *v81; // [rsp+20h] [rbp-79h]
  volatile signed __int32 *v82; // [rsp+20h] [rbp-79h]
  void (__fastcall *v83)(_QWORD *, void *); // [rsp+20h] [rbp-79h]
  void (__fastcall *v84)(_QWORD *, void *); // [rsp+20h] [rbp-79h]
  volatile signed __int32 *v85; // [rsp+28h] [rbp-71h] BYREF
  __int64 v86; // [rsp+30h] [rbp-69h] BYREF
  __int64 v87; // [rsp+38h] [rbp-61h] BYREF
  __int64 v88; // [rsp+40h] [rbp-59h] BYREF
  __int64 v89; // [rsp+48h] [rbp-51h] BYREF
  __int64 v90; // [rsp+50h] [rbp-49h]
  __int64 v91; // [rsp+58h] [rbp-41h]
  __int64 v92; // [rsp+60h] [rbp-39h]
  __int64 v93; // [rsp+68h] [rbp-31h]
  __int64 v94; // [rsp+70h] [rbp-29h]
  int v95; // [rsp+78h] [rbp-21h] BYREF
  __int64 v96; // [rsp+7Ch] [rbp-1Dh]
  __int64 v97; // [rsp+84h] [rbp-15h]
  __int64 v98; // [rsp+8Ch] [rbp-Dh]
  __int64 v99; // [rsp+94h] [rbp-5h]
  int v100; // [rsp+9Ch] [rbp+3h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v2 = a1 - 16;
  v92 = a1 - 16;
  if ( a1 != 16 )
  {
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v5 == (char *)sub_180096DC0 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 572));
    else
      v5(v2);
  }
  v6 = *(_QWORD *)(v2 + 440);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v93 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v94 = 0LL;
  if ( v6 )
  {
    v7 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 24LL);
    if ( v7 == sub_18007D060 )
    {
      if ( ++*(_DWORD *)(v6 + 116) == 1 )
      {
        v58 = *(_QWORD *)(v6 + 16);
        if ( v58 )
        {
          if ( *(_QWORD *)(v6 + 24) )
          {
            v95 = 0;
            v96 = 0LL;
            v97 = 0LL;
            v98 = 0LL;
            v99 = 0LL;
            v100 = 0;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v58 + 40LL))(v58, &v95);
            v59 = *(_QWORD *)(v6 + 24);
            *(double *)(v6 + 120) = (double)SHIDWORD(v99) / (double)SHIDWORD(v98);
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v59 + 72LL))(v59, v60, 0LL);
          }
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __int128 *))v7)(v6, &xmmword_1805EE448);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v85 = 0LL;
  if ( a2 )
  {
    v8 = (**a2)(a2, &unk_1805EECC0, &v85);
  }
  else
  {
    v38 = *(_QWORD **)(a1 + 416);
    v39 = *(__int64 (__fastcall **)())(*v38 + 56LL);
    if ( v39 == sub_1800997D0 )
    {
      v40 = v38[2];
      if ( v40 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v40 + 8LL))(v38[2]);
      v85 = (volatile signed __int32 *)v38[2];
      goto LABEL_15;
    }
    v8 = ((__int64 (__fastcall *)(_QWORD, volatile signed __int32 **))v39)(*(_QWORD *)(a1 + 416), &v85);
  }
  v9 = v8;
  if ( v8 < 0 )
  {
LABEL_49:
    v28 = (__int64)v85;
    goto LABEL_50;
  }
LABEL_15:
  if ( v2 )
    v10 = a1 + 8;
  else
    v10 = 0LL;
  v11 = *(_QWORD *)(a1 + 432);
  v80 = v11;
  v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL);
  if ( v12 == sub_180079F20 )
  {
    v13 = *(_QWORD *)v10;
    v87 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, __int64))(v13 + 24);
    if ( v14 == sub_1800762C0 )
      v15 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v10 + 112))(
              *(_QWORD *)(v10 + 112),
              &unk_1805EE438,
              &v87);
    else
      v15 = v14(v10, (__int64)&v87);
    v9 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0(retaddr, 184LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v15);
      sub_1800CA7D0(&v87);
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v80 + 144) + 136LL))(*(_QWORD *)(v80 + 144), v87);
      v9 = v16;
      if ( v16 < 0 )
        sub_1800E45D0(
          retaddr,
          185LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v16);
      v17 = v87;
      if ( v87 )
      {
        v87 = 0LL;
LABEL_25:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
  }
  else if ( v12 == sub_18011DDB0 )
  {
    v41 = *(_QWORD *)v10;
    v88 = 0LL;
    v42 = *(__int64 (__fastcall **)(__int64, __int64))(v41 + 24);
    if ( v42 == sub_1800762C0 )
      v43 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v10 + 112))(
              *(_QWORD *)(v10 + 112),
              &unk_1805EE438,
              &v88);
    else
      v43 = v42(v10, (__int64)&v88);
    v9 = v43;
    if ( v43 < 0 )
    {
      sub_1800E45D0(retaddr, 54LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v43);
      sub_1800CA7D0(&v88);
    }
    else
    {
      v44 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v80 + 8) + 136LL))(*(_QWORD *)(v80 + 8), v88);
      v9 = v44;
      if ( v44 < 0 )
        sub_1800E45D0(retaddr, 55LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v44);
      v17 = v88;
      if ( v88 )
      {
        v88 = 0LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    v9 = v12(v11, v10);
  }
  if ( v9 < 0 )
    goto LABEL_49;
  if ( v2 )
    v18 = a1 + 8;
  else
    v18 = 0LL;
  v19 = v85;
  v81 = v85;
  v20 = *(__int64 (__fastcall **)(volatile signed __int32 *, __int64, _QWORD, _QWORD))(*(_QWORD *)v85 + 24LL);
  if ( (char *)v20 == (char *)sub_18007C0A0 )
  {
    v21 = *(_QWORD *)v18;
    v86 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, __int64))(v21 + 24);
    if ( v22 == sub_1800762C0 )
    {
      v23 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v18 + 112))(
              *(_QWORD *)(v18 + 112),
              &unk_1805EE438,
              &v86);
      v19 = v81;
    }
    else
    {
      v23 = v22(v18, (__int64)&v86);
    }
    v9 = v23;
    if ( v23 < 0 )
    {
      sub_1800E45D0(retaddr, 165LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v23);
      sub_1800CA7D0(&v86);
    }
    else
    {
      v24 = *((_QWORD *)v19 + 18);
      v90 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 128LL))(v24, v86, 0LL, 0LL);
      v9 = v25;
      if ( v25 < 0 )
        sub_1800E45D0(
          retaddr,
          178LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v25);
      v26 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v27 = v86;
      if ( v86 )
      {
        v86 = 0LL;
LABEL_39:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
  }
  else if ( (char *)v20 == (char *)sub_18011DCA0 )
  {
    v45 = *(_QWORD *)v18;
    v89 = 0LL;
    v46 = *(__int64 (__fastcall **)(__int64, __int64))(v45 + 24);
    if ( v46 == sub_1800762C0 )
    {
      v47 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v18 + 112))(
              *(_QWORD *)(v18 + 112),
              &unk_1805EE438,
              &v89);
      v19 = v81;
    }
    else
    {
      v47 = v46(v18, (__int64)&v89);
    }
    v9 = v47;
    if ( v47 < 0 )
    {
      sub_1800E45D0(retaddr, 41LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v47);
      sub_1800CA7D0(&v89);
    }
    else
    {
      v48 = *((_QWORD *)v19 + 1);
      v91 = 0LL;
      v49 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v48 + 128LL))(v48, v89, 0LL, 0LL);
      v9 = v49;
      if ( v49 < 0 )
        sub_1800E45D0(retaddr, 48LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v49);
      v50 = v91;
      if ( v91 )
      {
        v91 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v27 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        goto LABEL_39;
      }
    }
  }
  else
  {
    v9 = v20(v85, v18, 0LL, 0LL);
  }
  if ( v9 < 0 )
    goto LABEL_49;
  v28 = (__int64)v85;
  if ( *(volatile signed __int32 **)(a1 + 432) == v85 )
    goto LABEL_50;
  v29 = v85;
  v82 = v85;
  if ( v85 )
  {
    v30 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 8LL);
    if ( (char *)v30 == (char *)sub_180096DC0 )
    {
      _InterlockedIncrement(v85 + 143);
    }
    else
    {
      v30(v85);
      v29 = v82;
    }
    v28 = (__int64)v85;
  }
  v31 = *(volatile signed __int32 **)(a1 + 432);
  *(_QWORD *)(a1 + 432) = v29;
  if ( !v31 )
    goto LABEL_50;
  v32 = *(__int64 (__fastcall **)())(*(_QWORD *)v31 + 16LL);
  if ( (char *)v32 != (char *)sub_180096DE0 )
  {
    if ( v32 == sub_18011DF00 )
    {
      if ( _InterlockedExchangeAdd(v31 + 5, 0xFFFFFFFF) != 1 )
        goto LABEL_49;
      v51 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v31 + 40LL);
      if ( (char *)v51 == (char *)sub_18011DF80 )
        sub_18011DF80(v31, 1LL);
      else
        v51(v31, 1LL);
      if ( !qword_18075FC18 )
        goto LABEL_49;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      v28 = (__int64)v85;
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *))v32)(v31);
      v28 = (__int64)v85;
    }
    goto LABEL_50;
  }
  if ( _InterlockedExchangeAdd(v31 + 143, 0xFFFFFFFF) != 1 )
    goto LABEL_49;
  v63 = *(__int64 (__fastcall **)())(*(_QWORD *)v31 + 56LL);
  if ( v63 == sub_18009BF80 )
    goto LABEL_115;
  if ( v63 == sub_1800FEB80 )
  {
    v65 = *((_QWORD *)v31 + 72);
    if ( v65 )
    {
      *((_QWORD *)v31 + 72) = 0LL;
LABEL_126:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
    }
  }
  else
  {
    if ( v63 != sub_1800FF2B0 )
    {
      if ( (char *)v63 == (char *)sub_18012BA00 )
        sub_18012BA00(v31, 1LL);
      else
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v63)(v31, 1LL);
      goto LABEL_116;
    }
    v72 = (void *)*((_QWORD *)v31 + 74);
    *(_QWORD *)v31 = off_1805F9E80;
    *((_QWORD *)v31 + 2) = off_1805F9D98;
    *((_QWORD *)v31 + 3) = off_1805EE928;
    if ( v72 )
    {
      v73 = (_QWORD *)*((_QWORD *)v31 + 55);
      v83 = *(void (__fastcall **)(_QWORD *, void *))(*v73 + 120LL);
      if ( (char *)v83 == (char *)&sub_18007CFB0 )
      {
        v74 = v73[11];
        if ( v74 == v73[13] && (int)sub_180123E40(v73 + 10, v74 + 1) < 0 )
        {
          DwmUnregisterThumbnail(v72);
        }
        else
        {
          v75 = (_QWORD *)(v73[10] + 8 * v73[11]++);
          if ( v75 )
            *v75 = v72;
        }
      }
      else
      {
        v83(v73, v72);
      }
      *((_QWORD *)v31 + 74) = 0LL;
    }
    v65 = *((_QWORD *)v31 + 76);
    if ( v65 )
    {
      *((_QWORD *)v31 + 76) = 0LL;
      goto LABEL_126;
    }
  }
LABEL_115:
  *((_DWORD *)v31 + 143) = -1073741823;
  sub_180077060(v31);
  operator delete((void *)v31);
LABEL_116:
  if ( !qword_18075FC18 )
    goto LABEL_49;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  v28 = (__int64)v85;
LABEL_50:
  if ( !v28 )
    goto LABEL_53;
  v85 = 0LL;
  v33 = *(__int64 (__fastcall **)())(*(_QWORD *)v28 + 16LL);
  if ( (char *)v33 == (char *)sub_180096DE0 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 572), 0xFFFFFFFF) != 1 )
      goto LABEL_53;
    v52 = *(__int64 (__fastcall **)())(*(_QWORD *)v28 + 56LL);
    if ( v52 == sub_18009BF80 )
      goto LABEL_110;
    if ( v52 == sub_1800FEB80 )
    {
      v66 = *(_QWORD *)(v28 + 576);
      if ( !v66 )
      {
LABEL_110:
        *(_DWORD *)(v28 + 572) = -1073741823;
        sub_180077060((_QWORD *)v28);
        operator delete((void *)v28);
        goto LABEL_111;
      }
      *(_QWORD *)(v28 + 576) = 0LL;
LABEL_130:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      goto LABEL_110;
    }
    if ( v52 == sub_1800FF2B0 )
    {
      v76 = *(void **)(v28 + 592);
      *(_QWORD *)v28 = off_1805F9E80;
      *(_QWORD *)(v28 + 16) = off_1805F9D98;
      *(_QWORD *)(v28 + 24) = off_1805EE928;
      if ( v76 )
      {
        v77 = *(_QWORD **)(v28 + 440);
        v84 = *(void (__fastcall **)(_QWORD *, void *))(*v77 + 120LL);
        if ( (char *)v84 == (char *)&sub_18007CFB0 )
        {
          v78 = v77[11];
          if ( v78 == v77[13] && (int)sub_180123E40(v77 + 10, v78 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v76);
          }
          else
          {
            v79 = (_QWORD *)(v77[10] + 8 * v77[11]++);
            if ( v79 )
              *v79 = v76;
          }
        }
        else
        {
          v84(v77, v76);
        }
        *(_QWORD *)(v28 + 592) = 0LL;
      }
      v66 = *(_QWORD *)(v28 + 608);
      if ( !v66 )
        goto LABEL_110;
      *(_QWORD *)(v28 + 608) = 0LL;
      goto LABEL_130;
    }
    if ( (char *)v52 == (char *)sub_18012BA00 )
    {
      sub_18012BA00(v28, 1LL);
      goto LABEL_111;
    }
LABEL_192:
    ((void (__fastcall *)(__int64, __int64))v52)(v28, 1LL);
    goto LABEL_111;
  }
  if ( v33 != sub_18011DF00 )
    goto LABEL_113;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 20), 0xFFFFFFFF) != 1 )
    goto LABEL_53;
  v52 = *(__int64 (__fastcall **)())(*(_QWORD *)v28 + 40LL);
  if ( (char *)v52 != (char *)sub_18011DF80 )
    goto LABEL_192;
  sub_18011DF80(v28, 1LL);
LABEL_111:
  v28 = qword_18075FC18;
  if ( !qword_18075FC18 )
    goto LABEL_53;
  v33 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_113:
  ((void (__fastcall *)(__int64))v33)(v28);
LABEL_53:
  if ( v6 )
  {
    v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 32LL);
    if ( v34 == sub_18007C380
      && (v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 40LL), --*(_DWORD *)(v6 + 116), v34 == sub_18007CE00) )
    {
      if ( !*(_DWORD *)(v6 + 116) )
      {
        v53 = *(_QWORD *)(v6 + 16);
        if ( v53 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v53 + 24LL))(*(_QWORD *)(v6 + 16));
          *(_OWORD *)(v6 + 128) = xmmword_1805EE448;
          v54 = *(HTHUMBNAIL **)(v6 + 80);
          v55 = 0LL;
          v56 = (unsigned __int64)(8LL * *(_QWORD *)(v6 + 88) + 7) >> 3;
          if ( v54 > &v54[*(_QWORD *)(v6 + 88)] )
            v56 = 0LL;
          if ( v56 )
          {
            do
            {
              DwmUnregisterThumbnail(*v54);
              ++v55;
              ++v54;
            }
            while ( v55 != v56 );
          }
          v57 = *(void **)(v6 + 80);
          if ( v57 )
          {
            CoTaskMemFree(v57);
            *(_QWORD *)(v6 + 80) = 0LL;
          }
          *(_QWORD *)(v6 + 88) = 0LL;
          *(_QWORD *)(v6 + 104) = 0LL;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, _QWORD))v34)(v6, 0LL);
    }
    v93 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v35 = *(_QWORD *)v2;
  v92 = 0LL;
  v36 = *(__int64 (__fastcall **)(__int64))(v35 + 16);
  if ( v36 != sub_180096DE0 )
  {
    v62 = v2;
    goto LABEL_108;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 572), 0xFFFFFFFF) == 1 )
  {
    v61 = *(__int64 (__fastcall **)())(*(_QWORD *)v2 + 56LL);
    if ( v61 == sub_18009BF80 )
      goto LABEL_105;
    if ( v61 == sub_1800FEB80 )
    {
      v64 = *(_QWORD *)(v2 + 576);
      if ( !v64 )
        goto LABEL_105;
      *(_QWORD *)(v2 + 576) = 0LL;
    }
    else
    {
      if ( v61 != sub_1800FF2B0 )
      {
        if ( (char *)v61 == (char *)sub_18012BA00 )
          sub_18012BA00(v2, 1LL);
        else
          ((void (__fastcall *)(__int64, __int64))v61)(v2, 1LL);
        goto LABEL_106;
      }
      v67 = *(void **)(v2 + 592);
      *(_QWORD *)v2 = off_1805F9E80;
      *(_QWORD *)(v2 + 16) = off_1805F9D98;
      *(_QWORD *)(v2 + 24) = off_1805EE928;
      if ( v67 )
      {
        v68 = *(_QWORD **)(v2 + 440);
        v69 = *(void (__fastcall **)(_QWORD, void *))(*v68 + 120LL);
        if ( (char *)v69 == (char *)&sub_18007CFB0 )
        {
          v70 = v68[11];
          if ( v70 == v68[13] && (int)sub_180123E40(v68 + 10, v70 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v67);
          }
          else
          {
            v71 = (_QWORD *)(v68[10] + 8 * v68[11]++);
            if ( v71 )
              *v71 = v67;
          }
        }
        else
        {
          v69(*(_QWORD *)(v2 + 440), v67);
        }
        *(_QWORD *)(v2 + 592) = 0LL;
      }
      v64 = *(_QWORD *)(v2 + 608);
      if ( !v64 )
      {
LABEL_105:
        *(_DWORD *)(v2 + 572) = -1073741823;
        sub_180077060((_QWORD *)v2);
        operator delete((void *)v2);
LABEL_106:
        if ( !qword_18075FC18 )
          return (unsigned int)v9;
        v36 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v62 = qword_18075FC18;
LABEL_108:
        v36(v62);
        return (unsigned int)v9;
      }
      *(_QWORD *)(v2 + 608) = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    goto LABEL_105;
  }
  return (unsigned int)v9;
}
