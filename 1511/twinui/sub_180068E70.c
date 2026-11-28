/*
 * XREFs of sub_180068E70 @ 0x180068E70
 * Callers:
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_18008E920 @ 0x18008E920 (sub_18008E920.c)
 *     sub_18008F8C0 @ 0x18008F8C0 (sub_18008F8C0.c)
 *     sub_18008F9F0 @ 0x18008F9F0 (sub_18008F9F0.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_1800904B8 @ 0x1800904B8 (sub_1800904B8.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090C50 @ 0x180090C50 (sub_180090C50.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180146580 @ 0x180146580 (sub_180146580.c)
 *     sub_18014A504 @ 0x18014A504 (sub_18014A504.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180159630 @ 0x180159630 (sub_180159630.c)
 */

_QWORD *__fastcall sub_180068E70(_QWORD *a1, _QWORD *a2, volatile signed __int32 *a3, unsigned int a4, unsigned int a5)
{
  volatile signed __int32 *v5; // r14
  __int64 (__fastcall *v7)(__int64); // rbx
  unsigned __int64 v8; // r13
  __int64 (__fastcall *v9)(_QWORD); // r9
  __int64 (__fastcall *v10)(_QWORD); // rdx
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // rdx
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD); // r9
  volatile signed __int32 *v13; // rbx
  __int64 (__fastcall **v14)(_QWORD, _QWORD, _QWORD); // r8
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v16; // r8
  int v17; // esi
  volatile signed __int32 *v18; // rdi
  __int64 (__fastcall *v19)(volatile signed __int32 *, const IID *, volatile signed __int32 **); // rbx
  __int64 v20; // r8
  int v21; // esi
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(volatile signed __int32 *); // rbx
  __int64 *v24; // rdi
  void (__fastcall *v25)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v26)(int, int, int, int, int); // rbx
  __int64 *v27; // rsi
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  __int64 *v31; // rdi
  __int64 *v32; // rdi
  __int64 (__fastcall *v33)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v34)(); // rbx
  __int64 (__fastcall **v35)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rax
  volatile signed __int32 *v36; // rbx
  __int64 (__fastcall *v37)(volatile signed __int32 *); // rdi
  __int64 (__fastcall **v38)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rdi
  __int64 (__fastcall **v39)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rdi
  void (__fastcall *v40)(volatile signed __int32 *); // rdi
  void (__fastcall *v41)(volatile signed __int32 *); // rbx
  __int64 *v43; // rbx
  __int64 *v44; // rsi
  __int64 *v45; // rdi
  __int64 (__fastcall *v46)(__int64); // rbx
  __int64 (__fastcall *v47)(); // rbx
  __int64 v48; // rax
  volatile signed __int32 *v49; // rbx
  __int64 (__fastcall *v50)(volatile signed __int32 *); // r12
  __int64 v51; // r12
  __int64 v52; // r12
  volatile signed __int32 *v53; // r13
  __int64 (__fastcall **v54)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rdi
  volatile signed __int32 *v55; // rbx
  __int64 (__fastcall *v56)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v57; // rbx
  __int64 (__fastcall *v58)(_QWORD); // rdi
  __int64 v59; // rcx
  __int64 *v60; // rdi
  __int64 *v61; // rbx
  __int64 (__fastcall *v62)(__int64 *, _QWORD, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)); // rbx
  __int64 v64; // rdi
  _QWORD *v65; // rax
  __int64 v66; // rbx
  int v67; // eax
  int v68; // eax
  __int64 v69; // rax
  volatile signed __int32 *v70; // rbx
  __int64 (__fastcall *v71)(volatile signed __int32 *); // r12
  __int64 (__fastcall *v72)(); // rbx
  __int64 v73; // rax
  volatile signed __int32 *v74; // rbx
  __int64 (__fastcall *v75)(volatile signed __int32 *); // r12
  __int64 (__fastcall *v76)(); // rbx
  __int64 v77; // r12
  volatile signed __int32 *v78; // rbx
  __int64 (__fastcall *v79)(volatile signed __int32 *); // r12
  volatile signed __int32 *v80; // rbx
  void (__fastcall *v81)(volatile signed __int32 *); // r12
  __int64 v82; // rax
  __int64 (__fastcall *v83)(_QWORD); // rbx
  __int64 (__fastcall **v84)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rax
  volatile signed __int32 *v85; // rbx
  __int64 (__fastcall *v86)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v87)(); // rdi
  __int64 (__fastcall *v88)(); // r12
  __int64 (__fastcall *v89)(); // r12
  __int64 (__fastcall *v90)(); // r12
  __int64 (__fastcall *v91)(); // r12
  __int64 (__fastcall *v92)(); // rdi
  __int64 (__fastcall *v93)(); // rdi
  void (__fastcall *v94)(volatile signed __int32 *, __int64); // r12
  void (__fastcall *v95)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)); // rdi
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 *v101; // [rsp+40h] [rbp-39h] BYREF
  volatile signed __int32 *v102; // [rsp+48h] [rbp-31h] BYREF
  volatile signed __int32 *v103; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v104; // [rsp+58h] [rbp-21h] BYREF
  char v105; // [rsp+60h] [rbp-19h]
  char v106; // [rsp+61h] [rbp-18h]
  __int64 *v107; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int64 v108; // [rsp+70h] [rbp-9h]
  __int64 *v109; // [rsp+78h] [rbp-1h] BYREF
  char v110[8]; // [rsp+80h] [rbp+7h] BYREF
  char v111[8]; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v112[56]; // [rsp+90h] [rbp+17h] BYREF

  v5 = a3;
  *a2 = 0LL;
  if ( a4 == 7 )
  {
    if ( !a1[2] )
      return a2;
    v64 = *(_QWORD *)a1[1];
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 8LL))(v64);
      v65 = a2;
      v66 = *a2;
      *a2 = v64;
      if ( !v66 )
        goto LABEL_138;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v65 = a2;
LABEL_138:
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v65 + 160LL))(*v65, a5) )
    {
      v96 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD, __int64, unsigned int))(*a1 + 536LL))(
              a1,
              v110,
              0LL,
              5LL,
              a5);
      sub_1800904D8(a2, v96);
      sub_1800905C0(v110);
    }
    return a2;
  }
  if ( a4 == 8 )
  {
    v97 = a1[2];
    if ( v97 )
    {
      sub_180090544(a2, a1[1] + 8 * (v97 - 1));
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a2 + 160LL))(*a2, a5) )
      {
        v98 = (*(__int64 (__fastcall **)(_QWORD *, char *, __int64, __int64, unsigned int))(*a1 + 536LL))(
                a1,
                v111,
                a1[2] - 1LL,
                6LL,
                a5);
        sub_1800904D8(a2, v98);
        sub_1800905C0(v111);
      }
    }
    return a2;
  }
  if ( !a3 )
  {
    v99 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD *, _QWORD, unsigned int))(*(_QWORD *)a1[9] + 272LL))(
            a1[9],
            v112,
            a1,
            a4,
            a5);
    sub_1800904D8(a2, v99);
    sub_1800905C0(v112);
    return a2;
  }
  if ( !a1[2] )
    return a2;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL);
  if ( v7 == sub_1800642E0 )
    _InterlockedIncrement(a3 + 67);
  else
    v7((__int64)a3);
  v8 = 0LL;
  v108 = 0LL;
  v9 = sub_180090BC0;
  v10 = sub_1800906D0;
  if ( !a1[2] )
    goto LABEL_43;
  v11 = sub_180090760;
  v12 = sub_1800FDBD0;
  while ( 1 )
  {
    v13 = *(volatile signed __int32 **)(a1[1] + 8 * v8);
    if ( v13 )
      break;
LABEL_29:
    v108 = ++v8;
    if ( v8 >= a1[2] )
      goto LABEL_42;
  }
  if ( v13 == v5 )
    goto LABEL_31;
  v14 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  v102 = 0LL;
  v103 = 0LL;
  v15 = *v14;
  if ( *v14 == sub_180096730 )
  {
    v102 = 0LL;
    v105 = 0;
    if ( !(unsigned int)sub_180095C50(&iid, &iid) )
    {
      v17 = sub_18011F550(v13 + 50, &iid, &v102);
      if ( v17 < 0 )
        goto LABEL_16;
      v18 = v102;
      goto LABEL_15;
    }
    goto LABEL_58;
  }
  if ( v15 == sub_180090760 )
  {
    v102 = 0LL;
    if ( (unsigned int)sub_180095C50(&iid, &iid) )
    {
LABEL_58:
      v40 = *(void (__fastcall **)(volatile signed __int32 *))(v16 + 8);
      v102 = v13;
      v40(v13);
      v17 = 0;
      goto LABEL_16;
    }
    if ( (unsigned int)sub_180095C50(&iid, &unk_1805EEBA0) )
    {
      v18 = v13 + 50;
      v17 = 0;
      v102 = v13 + 50;
LABEL_15:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
      goto LABEL_16;
    }
    v17 = -2147467262;
  }
  else
  {
    if ( v15 == sub_1800FDBD0 )
      v67 = sub_1800FDBD0(v13, &iid, &v102);
    else
      v67 = ((__int64 (__fastcall *)(volatile signed __int32 *, const IID *, volatile signed __int32 **, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))v15)(
              v13,
              &iid,
              &v102,
              sub_1800FDBD0);
    v17 = v67;
  }
LABEL_16:
  if ( v17 < 0 )
  {
LABEL_28:
    v11 = sub_180090760;
    v12 = sub_1800FDBD0;
    goto LABEL_29;
  }
  a3 = *(volatile signed __int32 **)v5;
  v19 = **(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v5;
  if ( (char *)v19 == (char *)sub_180096730 )
  {
    v103 = 0LL;
    v106 = 0;
    if ( (unsigned int)sub_180095C50(&iid, &iid) )
    {
      v41 = *(void (__fastcall **)(volatile signed __int32 *))(v20 + 8);
      v103 = v5;
      v41(v5);
      v21 = 0;
    }
    else
    {
      v21 = sub_18011F550(v5 + 50, &iid, &v103);
      if ( v21 >= 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 8LL))(v103);
    }
  }
  else
  {
    if ( (char *)v19 == (char *)sub_180064100 )
    {
      v46 = (__int64 (__fastcall *)(__int64))*((_QWORD *)a3 + 1);
      v103 = v5;
      if ( v46 == sub_1800642E0 )
        _InterlockedIncrement(v5 + 67);
      else
        v46((__int64)v5);
      v21 = 0;
      goto LABEL_22;
    }
    if ( (char *)v19 == (char *)sub_180090C50 )
      v68 = sub_180090C50(v5, &iid, &v103);
    else
      v68 = v19(v5, &iid, &v103);
    v21 = v68;
  }
  if ( v21 < 0 )
    goto LABEL_24;
LABEL_22:
  v22 = (__int64)v103;
  v23 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 16LL);
  if ( (char *)v23 == (char *)sub_1800964C0 )
  {
    if ( _InterlockedExchangeAdd(v103 + 57, 0xFFFFFFFF) != 1 )
      goto LABEL_24;
    v47 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 656LL);
    if ( v47 == sub_1800884E0 )
    {
      v69 = *(_QWORD *)(v22 + 648);
      if ( v69 )
        *(_QWORD *)(v69 + 16) = 0LL;
      v70 = *(volatile signed __int32 **)(v22 + 648);
      if ( v70 )
      {
        *(_QWORD *)(v22 + 648) = 0LL;
        v71 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL);
        if ( v71 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v70 + 3, 0xFFFFFFFF) == 1 )
          {
            v88 = *(__int64 (__fastcall **)())(*(_QWORD *)v70 + 32LL);
            if ( v88 == sub_180096360 || v88 == sub_180145FA0 || v88 == sub_18008B370 )
            {
              *((_DWORD *)v70 + 3) = -1073741823;
              operator delete((void *)v70);
            }
            else if ( (char *)v88 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v70, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v88)(v70, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v71(v70);
        }
      }
      sub_180008184((__int64 *)(v22 + 608));
      sub_180008184((__int64 *)(v22 + 600));
      sub_1800905C0(v22 + 592);
      sub_1800905C0(v22 + 584);
      sub_180115B30(v22 + 576);
      sub_180008184((__int64 *)(v22 + 568));
      sub_180008184((__int64 *)(v22 + 560));
      sub_18012DECC(v22 + 552);
      *(_DWORD *)(v22 + 228) = -1073741823;
      sub_180065CE0(v22);
      operator delete((void *)v22);
      goto LABEL_162;
    }
  }
  else
  {
    if ( v23 != sub_180064250 )
    {
      if ( (char *)v23 == (char *)sub_180090BC0 )
      {
        sub_180090BC0(v103);
        goto LABEL_24;
      }
      goto LABEL_164;
    }
    if ( _InterlockedExchangeAdd(v103 + 67, 0xFFFFFFFF) != 1 )
      goto LABEL_24;
    v47 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 656LL);
    if ( (char *)v47 == (char *)sub_18007D2F0 )
    {
      v48 = *(_QWORD *)(v22 + 576);
      if ( v48 )
        *(_QWORD *)(v48 + 16) = 0LL;
      v49 = *(volatile signed __int32 **)(v22 + 576);
      if ( v49 )
      {
        *(_QWORD *)(v22 + 576) = 0LL;
        v50 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL);
        if ( v50 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v49 + 3, 0xFFFFFFFF) == 1 )
          {
            v89 = *(__int64 (__fastcall **)())(*(_QWORD *)v49 + 32LL);
            if ( v89 == sub_180096360 || v89 == sub_180145FA0 || v89 == sub_18008B370 )
            {
              *((_DWORD *)v49 + 3) = -1073741823;
              operator delete((void *)v49);
            }
            else if ( (char *)v89 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v49, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v89)(v49, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v50(v49);
        }
      }
      v51 = *(_QWORD *)(v22 + 568);
      if ( v51 )
      {
        *(_QWORD *)(v22 + 568) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      v52 = *(_QWORD *)(v22 + 560);
      if ( v52 )
      {
        *(_QWORD *)(v22 + 560) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      sub_180008184((__int64 *)(v22 + 552));
      *(_DWORD *)(v22 + 268) = -1073741823;
      sub_18008B720(v22);
      operator delete((void *)v22);
      goto LABEL_162;
    }
  }
  ((void (__fastcall *)(__int64, __int64))v47)(v22, 1LL);
LABEL_162:
  v22 = qword_18075FC18;
  if ( !qword_18075FC18 )
    goto LABEL_24;
  v23 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_164:
  v23((volatile signed __int32 *)v22);
LABEL_24:
  v24 = (__int64 *)v102;
  v25 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v102 + 16LL);
  if ( (char *)v25 == (char *)sub_1800964C0 )
  {
    if ( _InterlockedExchangeAdd(v102 + 57, 0xFFFFFFFF) == 1 )
    {
      v72 = *(__int64 (__fastcall **)())(*v24 + 656);
      if ( v72 == sub_1800884E0 )
      {
        v73 = v24[81];
        if ( v73 )
          *(_QWORD *)(v73 + 16) = 0LL;
        v74 = (volatile signed __int32 *)v24[81];
        if ( v74 )
        {
          v24[81] = 0LL;
          v75 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL);
          if ( v75 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v74 + 3, 0xFFFFFFFF) == 1 )
            {
              v90 = *(__int64 (__fastcall **)())(*(_QWORD *)v74 + 32LL);
              if ( v90 == sub_180096360 || v90 == sub_180145FA0 || v90 == sub_18008B370 )
              {
                *((_DWORD *)v74 + 3) = -1073741823;
                operator delete((void *)v74);
              }
              else if ( (char *)v90 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v74, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v90)(v74, 1LL);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            v75(v74);
          }
        }
        sub_180008184(v24 + 76);
        sub_180008184(v24 + 75);
        sub_1800905C0(v24 + 74);
        sub_1800905C0(v24 + 73);
        sub_180115B30(v24 + 72);
        sub_180008184(v24 + 71);
        sub_180008184(v24 + 70);
        sub_18012DECC(v24 + 69);
        *((_DWORD *)v24 + 57) = -1073741823;
        sub_180065CE0((__int64)v24);
        operator delete(v24);
      }
      else
      {
        ((void (__fastcall *)(__int64 *, __int64))v72)(v24, 1LL);
      }
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  else if ( (char *)v25 == (char *)sub_1800906D0 )
  {
    v53 = v102;
    if ( _InterlockedExchangeAdd(v102 + 53, 0xFFFFFFFF) != 1 )
      goto LABEL_97;
    v76 = *(__int64 (__fastcall **)())(*v24 + 656);
    if ( v76 == sub_180088EE0 )
    {
      v77 = v24[47];
      if ( v77 )
      {
        v24[47] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
      }
      v78 = (volatile signed __int32 *)v24[46];
      if ( v78 )
      {
        v24[46] = 0LL;
        v79 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL);
        if ( v79 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v78 + 3, 0xFFFFFFFF) == 1 )
          {
            v91 = *(__int64 (__fastcall **)())(*(_QWORD *)v78 + 32LL);
            if ( v91 == sub_180096360 || v91 == sub_180145FA0 || v91 == sub_18008B370 )
            {
              *((_DWORD *)v78 + 3) = -1073741823;
              operator delete((void *)v78);
            }
            else if ( (char *)v91 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v78, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v91)(v78, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v79(v78);
        }
      }
      v80 = (volatile signed __int32 *)v24[45];
      if ( v80 )
      {
        v24[45] = 0LL;
        v81 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 16LL);
        if ( (char *)v81 == (char *)sub_1800887E0 )
        {
          if ( _InterlockedExchangeAdd(v80 + 3, 0xFFFFFFFF) == 1 )
          {
            v94 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v80 + 136LL);
            if ( (char *)v94 == (char *)sub_1800998D0 )
              sub_1800998D0(v80, 1LL);
            else
              v94(v80, 1LL);
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v81(v80);
        }
      }
      sub_180008184(v24 + 44);
      *((_DWORD *)v53 + 53) = -1073741823;
      sub_180065CE0((__int64)v24);
      operator delete(v24);
    }
    else
    {
      ((void (__fastcall *)(__int64 *, __int64))v76)(v24, 1LL);
    }
    if ( qword_18075FC18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      v8 = v108;
    }
    else
    {
LABEL_97:
      v8 = v108;
    }
  }
  else if ( (char *)v25 == (char *)sub_180126F50 )
  {
    sub_180126F50(v102);
  }
  else
  {
    v25(v102);
  }
  if ( v21 < 0 || v102 != v103 )
    goto LABEL_28;
LABEL_31:
  v26 = *(__int64 (__fastcall **)(int, int, int, int, int))(*a1 + 536LL);
  if ( v26 != sub_180146440 )
  {
    if ( v26 != sub_18008E7A0 )
    {
      v28 = (__int64 *)v26((int)a1, (int)&v101, v8, a4, a5);
      goto LABEL_36;
    }
    if ( a4 - 3 <= 1 )
    {
      sub_180041F1C((__int64)a1, (__int64)&v101, v8, a4);
      v28 = (__int64 *)&v101;
      goto LABEL_36;
    }
    if ( a4 - 1 <= 1 )
    {
      sub_180159630(a1, &v101, v8, a4);
      v28 = (__int64 *)&v101;
      goto LABEL_36;
    }
    v43 = 0LL;
    v107 = 0LL;
    if ( a4 == 5 )
    {
      if ( v8 < a1[2] - 1LL )
      {
        while ( 1 )
        {
          ++v8;
          v44 = *(__int64 **)(a1[1] + 8 * v8);
          if ( v43 != v44 )
          {
            if ( v44 )
              (*(void (__fastcall **)(__int64 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*v44 + 8))(
                v44,
                v11,
                a3,
                v12);
            v45 = v43;
            v43 = v44;
            v107 = v44;
            if ( v45 )
              (*(void (__fastcall **)(__int64 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*v45 + 16))(
                v45,
                v11,
                a3,
                v12);
          }
          if ( (*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*v43 + 160))(
                 v43,
                 a5,
                 a3,
                 v12) )
          {
            break;
          }
          if ( v8 >= a1[2] - 1LL )
            goto LABEL_126;
        }
        v101 = v43;
        v107 = 0LL;
LABEL_35:
        v28 = (__int64 *)&v101;
        goto LABEL_36;
      }
    }
    else if ( a4 == 6 && v8 )
    {
      while ( 1 )
      {
        --v8;
        sub_180090544(&v107, a1[1] + 8 * v8);
        if ( (*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD))(*v107 + 160))(v107, a5) )
          break;
        if ( !v8 )
          goto LABEL_126;
      }
      sub_1800904B8(&v101, &v107);
      sub_1800905C0(&v107);
      v28 = (__int64 *)&v101;
      goto LABEL_36;
    }
LABEL_126:
    v101 = 0LL;
    sub_1800905C0(&v107);
    v28 = (__int64 *)&v101;
    goto LABEL_36;
  }
  v27 = 0LL;
  v104 = 0LL;
  if ( a4 == 5 )
  {
    if ( v8 >= a1[2] - 1LL )
    {
LABEL_34:
      v101 = 0LL;
      if ( v27 )
      {
        v82 = *v27;
        v104 = 0LL;
        v83 = *(__int64 (__fastcall **)(_QWORD))(v82 + 16);
        if ( v83 == sub_180126F50 )
          sub_180126F50(v27);
        else
          ((void (__fastcall *)(__int64 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))v83)(
            v27,
            v11,
            a3,
            v12);
      }
      goto LABEL_35;
    }
    while ( 1 )
    {
      ++v8;
      sub_180090544(&v104, a1[1] + 8 * v8);
      v27 = v104;
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD))(*v104 + 160))(v104, a5) )
        break;
      if ( v8 >= a1[2] - 1LL )
        goto LABEL_34;
    }
    sub_1800904B8(&v101, &v104);
    sub_1800905C0(&v104);
    v28 = (__int64 *)&v101;
  }
  else
  {
    if ( a4 != 6 || !v8 )
      goto LABEL_34;
    while ( 1 )
    {
      --v8;
      v60 = *(__int64 **)(a1[1] + 8 * v8);
      if ( v27 != v60 )
      {
        if ( v60 )
          (*(void (__fastcall **)(__int64 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*v60 + 8))(
            v60,
            v11,
            a3,
            v12);
        v61 = v27;
        v104 = v60;
        v27 = v60;
        if ( v61 )
          (*(void (__fastcall **)(__int64 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*v61 + 16))(
            v61,
            v11,
            a3,
            v12);
      }
      v62 = *(__int64 (__fastcall **)(__int64 *, _QWORD, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*v27 + 160);
      if ( (char *)v62 == (char *)sub_180146580
         ? sub_180146580(v27, a5, a3, v12)
         : (unsigned __int8)v62(v27, a5, a3, v12) )
      {
        break;
      }
      if ( !v8 )
        goto LABEL_34;
    }
    v101 = v27;
    v28 = (__int64 *)&v101;
    v104 = 0LL;
  }
LABEL_36:
  v29 = 0LL;
  v30 = &v109;
  if ( &v109 != (__int64 **)v28 )
  {
    v29 = *v28;
    *v28 = 0LL;
  }
  v109 = (__int64 *)*a2;
  v31 = v109;
  *a2 = v29;
  if ( v31 )
  {
    v100 = *v31;
    v109 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64 **, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(v100 + 16))(
      v31,
      &v109,
      a3,
      v12);
  }
  v32 = v101;
  if ( v101 )
  {
    v101 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64 **, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*v32 + 16))(
      v32,
      v30,
      a3,
      v12);
  }
LABEL_42:
  v10 = sub_1800906D0;
  v9 = sub_180090BC0;
LABEL_43:
  v33 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
  if ( (char *)v33 == (char *)sub_1800964C0 )
  {
    if ( _InterlockedExchangeAdd(v5 + 57, 0xFFFFFFFF) != 1 )
      return a2;
    v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v5 + 656LL);
    if ( v34 != sub_1800884E0 )
      goto LABEL_302;
    v84 = (__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))*((_QWORD *)v5 + 81);
    if ( v84 )
      v84[2] = 0LL;
    v85 = (volatile signed __int32 *)*((_QWORD *)v5 + 81);
    if ( v85 )
    {
      *((_QWORD *)v5 + 81) = 0LL;
      v86 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 16LL);
      if ( v86 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(v85 + 3, 0xFFFFFFFF) == 1 )
        {
          v87 = *(__int64 (__fastcall **)())(*(_QWORD *)v85 + 32LL);
          if ( v87 == sub_180096360 || v87 == sub_180145FA0 || v87 == sub_18008B370 )
          {
            *((_DWORD *)v85 + 3) = -1073741823;
            operator delete((void *)v85);
          }
          else if ( (char *)v87 == (char *)sub_1800077E0 )
          {
            sub_1800077E0(v85, 1);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v87)(
              v85,
              1LL,
              a3,
              sub_180090BC0);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v86)(
          v85,
          sub_1800906D0,
          a3,
          sub_180090BC0);
      }
    }
    sub_180008184((__int64 *)v5 + 76);
    sub_180008184((__int64 *)v5 + 75);
    sub_18014A504(v5 + 148);
    sub_18014A504(v5 + 146);
    sub_180115B30(v5 + 144);
    sub_180008184((__int64 *)v5 + 71);
    sub_180008184((__int64 *)v5 + 70);
    sub_18012DECC(v5 + 138);
    *((_DWORD *)v5 + 57) = -1073741823;
LABEL_110:
    sub_180065CE0((__int64)v5);
    goto LABEL_111;
  }
  if ( (char *)v33 == (char *)sub_1800906D0 )
  {
    if ( _InterlockedExchangeAdd(v5 + 53, 0xFFFFFFFF) != 1 )
      return a2;
    v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v5 + 656LL);
    if ( v34 != sub_180088EE0 )
      goto LABEL_302;
    v54 = (__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))*((_QWORD *)v5 + 47);
    if ( v54 )
    {
      *((_QWORD *)v5 + 47) = 0LL;
      (*((void (__fastcall **)(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **), __int64 (__fastcall *)(_QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))*v54
       + 2))(
        v54,
        sub_1800906D0,
        a3,
        sub_180090BC0);
    }
    v55 = (volatile signed __int32 *)*((_QWORD *)v5 + 46);
    if ( v55 )
    {
      *((_QWORD *)v5 + 46) = 0LL;
      v56 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL);
      if ( v56 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(v55 + 3, 0xFFFFFFFF) == 1 )
        {
          v92 = *(__int64 (__fastcall **)())(*(_QWORD *)v55 + 32LL);
          if ( v92 == sub_180096360 || v92 == sub_180145FA0 || v92 == sub_18008B370 )
          {
            *((_DWORD *)v55 + 3) = -1073741823;
            operator delete((void *)v55);
          }
          else if ( (char *)v92 == (char *)sub_1800077E0 )
          {
            sub_1800077E0(v55, 1);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v92)(
              v55,
              1LL,
              a3,
              v9);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v56)(
          v55,
          v10,
          a3,
          v9);
      }
    }
    v57 = (volatile signed __int32 *)*((_QWORD *)v5 + 45);
    if ( v57 )
    {
      *((_QWORD *)v5 + 45) = 0LL;
      v58 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v57 + 16LL);
      if ( v58 == sub_1800887E0 )
      {
        if ( _InterlockedExchangeAdd(v57 + 3, 0xFFFFFFFF) == 1 )
        {
          v95 = *(void (__fastcall **)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))(*(_QWORD *)v57 + 136LL);
          if ( (char *)v95 == (char *)sub_1800998D0 )
            sub_1800998D0(v57, 1LL);
          else
            v95(v57, 1LL, a3, v9);
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v58)(
          v57,
          v10,
          a3,
          v9);
      }
    }
    sub_180008184((__int64 *)v5 + 44);
    *((_DWORD *)v5 + 53) = -1073741823;
    goto LABEL_110;
  }
  if ( v33 == sub_180064250 )
  {
    if ( _InterlockedExchangeAdd(v5 + 67, 0xFFFFFFFF) != 1 )
      return a2;
    v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v5 + 656LL);
    if ( (char *)v34 == (char *)sub_18007D2F0 )
    {
      v35 = (__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))*((_QWORD *)v5 + 72);
      if ( v35 )
        v35[2] = 0LL;
      v36 = (volatile signed __int32 *)*((_QWORD *)v5 + 72);
      if ( v36 )
      {
        *((_QWORD *)v5 + 72) = 0LL;
        v37 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL);
        if ( v37 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v36 + 3, 0xFFFFFFFF) == 1 )
          {
            v93 = *(__int64 (__fastcall **)())(*(_QWORD *)v36 + 32LL);
            if ( v93 == sub_180096360 || v93 == sub_180145FA0 || v93 == sub_18008B370 )
            {
              *((_DWORD *)v36 + 3) = -1073741823;
              operator delete((void *)v36);
            }
            else if ( (char *)v93 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v36, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v93)(
                v36,
                1LL,
                a3,
                sub_180090BC0);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v37)(
            v36,
            sub_1800906D0,
            a3,
            sub_180090BC0);
        }
      }
      v38 = (__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))*((_QWORD *)v5 + 71);
      if ( v38 )
      {
        *((_QWORD *)v5 + 71) = 0LL;
        (*((void (__fastcall **)(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **), __int64 (__fastcall *)(_QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))*v38
         + 2))(
          v38,
          v10,
          a3,
          v9);
      }
      v39 = (__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))*((_QWORD *)v5 + 70);
      if ( v39 )
      {
        *((_QWORD *)v5 + 70) = 0LL;
        (*((void (__fastcall **)(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **), __int64 (__fastcall *)(_QWORD), volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))*v39
         + 2))(
          v39,
          v10,
          a3,
          v9);
      }
      sub_180008184((__int64 *)v5 + 69);
      *((_DWORD *)v5 + 67) = -1073741823;
      sub_18008B720(v5);
LABEL_111:
      operator delete((void *)v5);
LABEL_112:
      if ( qword_18075FC18 )
      {
        v33 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
        v59 = qword_18075FC18;
        goto LABEL_114;
      }
      return a2;
    }
LABEL_302:
    ((void (__fastcall *)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v34)(
      v5,
      1LL,
      a3,
      sub_180090BC0);
    goto LABEL_112;
  }
  if ( (char *)v33 == (char *)sub_180090BC0 )
  {
    sub_180090BC0(v5);
  }
  else if ( (char *)v33 == (char *)sub_180090A10 )
  {
    sub_180090A10(v5);
  }
  else if ( (char *)v33 == (char *)sub_180090870 )
  {
    sub_180090870(v5, sub_1800906D0, a3, sub_180090BC0);
  }
  else
  {
    v59 = (__int64)v5;
LABEL_114:
    v33((volatile signed __int32 *)v59);
  }
  return a2;
}
