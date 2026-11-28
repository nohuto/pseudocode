/*
 * XREFs of sub_1800674B0 @ 0x1800674B0
 * Callers:
 *     sub_18005ED20 @ 0x18005ED20 (sub_18005ED20.c)
 *     sub_18005FE90 @ 0x18005FE90 (sub_18005FE90.c)
 *     sub_18006291C @ 0x18006291C (sub_18006291C.c)
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180086A50 @ 0x180086A50 (sub_180086A50.c)
 *     sub_18008DBA0 @ 0x18008DBA0 (sub_18008DBA0.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1803FD510 @ 0x1803FD510 (sub_1803FD510.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005ED20 @ 0x18005ED20 (sub_18005ED20.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_180081090 @ 0x180081090 (sub_180081090.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_18008DBA0 @ 0x18008DBA0 (sub_18008DBA0.c)
 *     sub_18008F8C0 @ 0x18008F8C0 (sub_18008F8C0.c)
 *     sub_1800906D0 @ 0x1800906D0 (sub_1800906D0.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090C50 @ 0x180090C50 (sub_180090C50.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

void __fastcall sub_1800674B0(
        _QWORD *a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64 a1),
        __int64 (__fastcall *a4)(_QWORD, _QWORD, _QWORD, _QWORD))
{
  __int64 v4; // rdi
  volatile signed __int32 *v5; // r12
  __int64 (__fastcall *v7)(__int64); // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64); // rsi
  __int64 v10; // r13
  volatile signed __int32 *v11; // r14
  __int64 v12; // rcx
  char v13; // r14
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v15; // rcx
  __int64 (__fastcall *v16)(__int64); // rsi
  __int64 (__fastcall *v17)(__int64); // rsi
  volatile signed __int32 *v18; // rsi
  __int64 (__fastcall *v19)(volatile signed __int32 *); // r14
  __int64 (__fastcall *v20)(); // rsi
  __int64 v21; // rsi
  void (__fastcall *v22)(__int64, __int128 *); // r14
  __int64 v23; // r15
  __int64 (__fastcall *v24)(); // r14
  void (__fastcall *v25)(__int64); // r14
  __int64 (__fastcall *v26)(); // rsi
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(); // r14
  __int64 v29; // r15
  __int64 (__fastcall *v30)(_QWORD); // r14
  __int64 (__fastcall *v31)(volatile signed __int32 *); // rsi
  void (__fastcall *v32)(__int64, __int64); // rsi
  __int64 v33; // rax
  volatile signed __int32 *v34; // rsi
  __int64 (__fastcall *v35)(volatile signed __int32 *); // r14
  __int64 v36; // r14
  __int64 v37; // r14
  __int64 (__fastcall *v38)(volatile signed __int32 *); // rbx
  __int64 (__fastcall **v39)(volatile signed __int32 *, const IID *, volatile signed __int32 **); // r8
  __int64 (__fastcall *v40)(volatile signed __int32 *, const IID *, volatile signed __int32 **); // rsi
  __int64 v41; // r8
  int v42; // eax
  void (__fastcall *v43)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v44)(volatile signed __int32 *, const IID *, volatile signed __int32 **); // rsi
  __int64 (__fastcall *v45)(__int64); // rsi
  volatile signed __int32 *v46; // r14
  __int64 (__fastcall *v47)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v48; // r14
  void (__fastcall *v49)(volatile signed __int32 *); // rsi
  __int64 v50; // r12
  __int64 v51; // rdx
  __int64 v52; // r12
  __int64 v53; // rdx
  int v54; // eax
  void (__fastcall *v55)(volatile signed __int32 *, __int64); // rsi
  __int64 v56; // rax
  volatile signed __int32 *v57; // rsi
  __int64 v58; // rax
  __int64 v59; // rax
  void (__fastcall *v60)(volatile signed __int32 *, __int64); // rsi
  __int64 v61; // rax
  volatile signed __int32 *v62; // rsi
  __int64 (__fastcall *v63)(volatile signed __int32 *); // r13
  __int64 v64; // r13
  __int64 v65; // r13
  void (__fastcall *v66)(volatile signed __int32 *, __int64); // r14
  __int64 v67; // rax
  volatile signed __int32 *v68; // r14
  __int64 (__fastcall *v69)(volatile signed __int32 *); // r15
  __int64 v70; // r15
  __int64 v71; // r15
  void (__fastcall *v72)(__int64, __int64); // rbx
  __int64 v73; // rax
  volatile signed __int32 *v74; // rbx
  __int64 (__fastcall *v75)(volatile signed __int32 *); // rsi
  __int64 v76; // rsi
  __int64 v77; // rsi
  __int64 (__fastcall *v78)(); // rsi
  __int64 v79; // rax
  volatile signed __int32 *v80; // rsi
  volatile signed __int32 *v81; // rsi
  __int64 (__fastcall *v82)(); // rax
  __int64 (__fastcall *v83)(); // rax
  __int64 (__fastcall *v84)(); // r13
  __int64 (__fastcall *v85)(); // r15
  __int64 (__fastcall *v86)(); // r14
  __int64 (__fastcall *v87)(); // rsi
  void (__fastcall *v88)(__int64, __int64); // r14
  __int64 (__fastcall *v89)(_QWORD, _QWORD); // r14
  __int64 v90; // rcx
  __int64 (__fastcall *v91)(volatile signed __int32 *); // [rsp+20h] [rbp-79h]
  __int64 (__fastcall *v92)(volatile signed __int32 *); // [rsp+20h] [rbp-79h]
  void (__fastcall *v93)(volatile signed __int32 *); // [rsp+20h] [rbp-79h]
  void (__fastcall *v94)(volatile signed __int32 *, __int64); // [rsp+20h] [rbp-79h]
  int v95; // [rsp+28h] [rbp-71h]
  __int64 v96; // [rsp+30h] [rbp-69h]
  volatile signed __int32 *v97; // [rsp+38h] [rbp-61h] BYREF
  volatile signed __int32 *v98; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v99[2]; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v100[2]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v101[5]; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v102[5]; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = a1[20];
  v5 = (volatile signed __int32 *)a2;
  if ( v4 )
  {
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
    if ( v7 == sub_1800642E0 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 268));
    else
      v7(a1[20]);
  }
  v8 = 0LL;
  if ( v5 )
  {
    v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL);
    if ( v9 == sub_1800642E0 )
      _InterlockedIncrement(v5 + 67);
    else
      v9((__int64)v5);
    v10 = 0LL;
    v96 = 0LL;
    if ( a1[2] )
    {
      a2 = (__int64)sub_1800FDBD0;
      while ( 1 )
      {
        v11 = *(volatile signed __int32 **)(a1[1] + 8 * v10);
        if ( v11 )
          break;
LABEL_118:
        if ( (unsigned __int64)++v10 >= a1[2] )
          goto LABEL_319;
      }
      if ( v11 == v5 )
        goto LABEL_11;
      v39 = *(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v11;
      v97 = 0LL;
      v98 = 0LL;
      v40 = *v39;
      if ( (char *)*v39 == (char *)sub_180090760 )
      {
        v97 = 0LL;
        if ( (unsigned int)sub_180095C50(&iid, &iid) )
        {
          v43 = *(void (__fastcall **)(volatile signed __int32 *))(v41 + 8);
          v97 = v11;
          v43(v11);
          v42 = 0;
        }
        else if ( (unsigned int)sub_180095C50(&iid, &unk_1805EEBA0) )
        {
          v97 = v11 + 50;
          (*(void (__fastcall **)(volatile signed __int32 *))(*((_QWORD *)v11 + 25) + 8LL))(v11 + 50);
          v42 = 0;
        }
        else
        {
          v42 = -2147467262;
        }
      }
      else if ( (char *)v40 == (char *)sub_1800FDBD0 )
      {
        v42 = sub_1800FDBD0(v11, &iid, &v97);
      }
      else
      {
        v42 = v40(v11, &iid, &v97);
      }
      if ( v42 < 0 )
      {
LABEL_117:
        a2 = (__int64)sub_1800FDBD0;
        goto LABEL_118;
      }
      v44 = **(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v5;
      if ( (char *)v44 == (char *)sub_180064100 )
      {
        v45 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL);
        v98 = v5;
        if ( v45 == sub_1800642E0 )
          _InterlockedIncrement(v5 + 67);
        else
          v45((__int64)v5);
        v95 = 0;
      }
      else
      {
        if ( (char *)v44 == (char *)sub_180090C50 )
          v54 = sub_180090C50(v5, &iid, &v98);
        else
          v54 = v44(v5, &iid, &v98);
        v95 = v54;
        if ( v54 < 0 )
          goto LABEL_113;
      }
      v46 = v98;
      v47 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 16LL);
      if ( v47 != sub_180064250 )
      {
        if ( (char *)v47 == (char *)sub_180090BC0 )
        {
          sub_180090BC0(v98);
          goto LABEL_113;
        }
        goto LABEL_188;
      }
      if ( _InterlockedExchangeAdd(v98 + 67, 0xFFFFFFFF) == 1 )
      {
        v55 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v46 + 656LL);
        if ( (char *)v55 == (char *)sub_18007D2F0 )
        {
          v56 = *((_QWORD *)v46 + 72);
          if ( v56 )
            *(_QWORD *)(v56 + 16) = 0LL;
          v57 = (volatile signed __int32 *)*((_QWORD *)v46 + 72);
          if ( v57 )
          {
            *((_QWORD *)v46 + 72) = 0LL;
            v91 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL);
            if ( v91 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v57 + 3, 0xFFFFFFFF) == 1 )
              {
                v82 = *(__int64 (__fastcall **)())(*(_QWORD *)v57 + 32LL);
                if ( v82 == sub_180096360 || v82 == sub_180145FA0 || v82 == sub_18008B370 )
                {
                  *((_DWORD *)v57 + 3) = -1073741823;
                  operator delete((void *)v57);
                }
                else if ( (char *)v82 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v57, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v82)(v57, 1LL);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v91(v57);
            }
          }
          v58 = *((_QWORD *)v46 + 71);
          if ( v58 )
          {
            *((_QWORD *)v46 + 71) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          }
          v59 = *((_QWORD *)v46 + 70);
          if ( v59 )
          {
            *((_QWORD *)v46 + 70) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
          }
          sub_180008184((__int64 *)v46 + 69);
          *((_DWORD *)v46 + 67) = -1073741823;
          sub_18008B720(v46);
          operator delete((void *)v46);
        }
        else
        {
          v55(v46, 1LL);
        }
        v46 = (volatile signed __int32 *)qword_18075FC18;
        if ( qword_18075FC18 )
        {
          v47 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_188:
          v47(v46);
        }
      }
LABEL_113:
      v48 = v97;
      v49 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 16LL);
      if ( (char *)v49 == (char *)sub_1800906D0 )
      {
        if ( _InterlockedExchangeAdd(v97 + 53, 0xFFFFFFFF) == 1 )
        {
          v78 = *(__int64 (__fastcall **)())(*(_QWORD *)v48 + 656LL);
          if ( v78 == sub_180088EE0 )
          {
            v79 = *((_QWORD *)v48 + 47);
            if ( v79 )
            {
              *((_QWORD *)v48 + 47) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
            }
            v80 = (volatile signed __int32 *)*((_QWORD *)v48 + 46);
            if ( v80 )
            {
              *((_QWORD *)v48 + 46) = 0LL;
              v92 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 16LL);
              if ( v92 == sub_180063F60 )
              {
                if ( _InterlockedExchangeAdd(v80 + 3, 0xFFFFFFFF) == 1 )
                {
                  v83 = *(__int64 (__fastcall **)())(*(_QWORD *)v80 + 32LL);
                  if ( v83 == sub_180096360 || v83 == sub_180145FA0 || v83 == sub_18008B370 )
                  {
                    *((_DWORD *)v80 + 3) = -1073741823;
                    operator delete((void *)v80);
                  }
                  else if ( (char *)v83 == (char *)sub_1800077E0 )
                  {
                    sub_1800077E0(v80, 1);
                  }
                  else
                  {
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v83)(v80, 1LL);
                  }
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                }
              }
              else
              {
                v92(v80);
              }
            }
            v81 = (volatile signed __int32 *)*((_QWORD *)v48 + 45);
            if ( v81 )
            {
              *((_QWORD *)v48 + 45) = 0LL;
              v93 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL);
              if ( (char *)v93 == (char *)sub_1800887E0 )
              {
                if ( _InterlockedExchangeAdd(v81 + 3, 0xFFFFFFFF) == 1 )
                {
                  v94 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v81 + 136LL);
                  if ( (char *)v94 == (char *)sub_1800998D0 )
                    sub_1800998D0(v81, 1LL);
                  else
                    v94(v81, 1LL);
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                }
              }
              else
              {
                v93(v81);
              }
            }
            sub_180008184((__int64 *)v48 + 44);
            *((_DWORD *)v48 + 53) = -1073741823;
            sub_180065CE0((__int64)v48);
            operator delete((void *)v48);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v78)(v48, 1LL);
          }
          v48 = (volatile signed __int32 *)qword_18075FC18;
          if ( qword_18075FC18 )
          {
            v49 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
            goto LABEL_242;
          }
        }
      }
      else
      {
        if ( (char *)v49 != (char *)sub_180126F50 )
        {
LABEL_242:
          v49(v48);
          goto LABEL_115;
        }
        sub_180126F50(v97);
      }
LABEL_115:
      if ( v95 >= 0 && v97 == v98 )
      {
LABEL_11:
        v12 = v10;
        v13 = 1;
        v96 = v10;
        goto LABEL_12;
      }
      goto LABEL_117;
    }
LABEL_319:
    sub_180145174(retaddr, 532LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", 2147647531LL);
    v13 = 0;
    v12 = 0LL;
LABEL_12:
    v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v14 == sub_180064250 )
    {
      a2 = 0xFFFFFFFFLL;
      if ( _InterlockedExchangeAdd(v5 + 67, 0xFFFFFFFF) != 1 )
      {
LABEL_14:
        if ( v13 )
        {
          v15 = *(volatile signed __int32 **)(a1[1] + 8 * v12);
          if ( v15 )
          {
            v8 = (__int64)v15;
            v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL);
            if ( v16 == sub_1800642E0 )
              _InterlockedIncrement(v15 + 67);
            else
              v16((__int64)v15);
          }
        }
        goto LABEL_18;
      }
      v60 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v5 + 656LL);
      if ( (char *)v60 == (char *)sub_18007D2F0 )
      {
        v61 = *((_QWORD *)v5 + 72);
        if ( v61 )
          *(_QWORD *)(v61 + 16) = 0LL;
        v62 = (volatile signed __int32 *)*((_QWORD *)v5 + 72);
        if ( v62 )
        {
          *((_QWORD *)v5 + 72) = 0LL;
          v63 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL);
          if ( v63 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v62 + 3, 0xFFFFFFFF) == 1 )
            {
              v84 = *(__int64 (__fastcall **)())(*(_QWORD *)v62 + 32LL);
              if ( v84 == sub_180096360 || v84 == sub_180145FA0 || v84 == sub_18008B370 )
              {
                *((_DWORD *)v62 + 3) = -1073741823;
                operator delete((void *)v62);
              }
              else if ( (char *)v84 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v62, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v84)(v62, 1LL);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            v63(v62);
          }
        }
        v64 = *((_QWORD *)v5 + 71);
        if ( v64 )
        {
          *((_QWORD *)v5 + 71) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
        }
        v65 = *((_QWORD *)v5 + 70);
        if ( v65 )
        {
          *((_QWORD *)v5 + 70) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
        }
        sub_180008184((__int64 *)v5 + 69);
        *((_DWORD *)v5 + 67) = -1073741823;
        sub_18008B720(v5);
        operator delete((void *)v5);
      }
      else
      {
        v60(v5, 1LL);
      }
      v5 = (volatile signed __int32 *)qword_18075FC18;
      if ( qword_18075FC18 )
      {
        v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_202:
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v14)(v5, a2);
      }
    }
    else
    {
      if ( (char *)v14 != (char *)sub_1800906D0 )
      {
        if ( (char *)v14 == (char *)sub_180090BC0 )
        {
          sub_180090BC0(v5);
          v12 = v96;
          goto LABEL_14;
        }
        if ( (char *)v14 == (char *)sub_180090870 )
        {
          sub_180090870(v5, a2, a3, a4);
          v12 = v96;
          goto LABEL_14;
        }
        if ( (char *)v14 == (char *)sub_180090A10 )
        {
          sub_180090A10(v5);
          v12 = v96;
          goto LABEL_14;
        }
        goto LABEL_202;
      }
      sub_1800906D0(v5);
    }
    v12 = v96;
    goto LABEL_14;
  }
LABEL_18:
  if ( a1[20] != v8 )
  {
    if ( v8 )
    {
      v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL);
      if ( v17 == sub_1800642E0 )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 268));
      else
        v17(v8);
    }
    v18 = (volatile signed __int32 *)a1[20];
    a1[20] = v8;
    if ( v18 )
    {
      v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL);
      if ( v19 == sub_180064250 )
      {
        if ( _InterlockedExchangeAdd(v18 + 67, 0xFFFFFFFF) == 1 )
        {
          v66 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v18 + 656LL);
          if ( (char *)v66 == (char *)sub_18007D2F0 )
          {
            v67 = *((_QWORD *)v18 + 72);
            if ( v67 )
              *(_QWORD *)(v67 + 16) = 0LL;
            v68 = (volatile signed __int32 *)*((_QWORD *)v18 + 72);
            if ( v68 )
            {
              *((_QWORD *)v18 + 72) = 0LL;
              v69 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL);
              if ( v69 == sub_180063F60 )
              {
                if ( _InterlockedExchangeAdd(v68 + 3, 0xFFFFFFFF) == 1 )
                {
                  v85 = *(__int64 (__fastcall **)())(*(_QWORD *)v68 + 32LL);
                  if ( v85 == sub_180096360 || v85 == sub_180145FA0 || v85 == sub_18008B370 )
                  {
                    *((_DWORD *)v68 + 3) = -1073741823;
                    operator delete((void *)v68);
                  }
                  else if ( (char *)v85 == (char *)sub_1800077E0 )
                  {
                    sub_1800077E0(v68, 1);
                  }
                  else
                  {
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v85)(v68, 1LL);
                  }
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                }
              }
              else
              {
                v69(v68);
              }
            }
            v70 = *((_QWORD *)v18 + 71);
            if ( v70 )
            {
              *((_QWORD *)v18 + 71) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
            }
            v71 = *((_QWORD *)v18 + 70);
            if ( v71 )
            {
              *((_QWORD *)v18 + 70) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
            }
            sub_180008184((__int64 *)v18 + 69);
            *((_DWORD *)v18 + 67) = -1073741823;
            sub_18008B720(v18);
            operator delete((void *)v18);
          }
          else
          {
            v66(v18, 1LL);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else if ( (char *)v19 == (char *)sub_1800906D0 )
      {
        sub_1800906D0(v18);
      }
      else if ( (char *)v19 == (char *)sub_180090BC0 )
      {
        sub_180090BC0(v18);
      }
      else if ( (char *)v19 == (char *)sub_180090870 )
      {
        sub_180090870(v18, a2, a3, a4);
      }
      else if ( (char *)v19 == (char *)sub_180090A10 )
      {
        sub_180090A10(v18);
      }
      else
      {
        v19(v18);
      }
    }
  }
  if ( v4 && v8 )
  {
    if ( (unsigned int)sub_1800C113C(v4, v8) )
      goto LABEL_64;
  }
  else if ( v4 == v8 )
  {
    goto LABEL_64;
  }
  a2 = (__int64)sub_1800672D0;
  a3 = sub_18005ED20;
  a4 = sub_18008DBA0;
  if ( v4 )
  {
    v20 = *(__int64 (__fastcall **)())(*(_QWORD *)v4 + 296LL);
    if ( v20 == sub_180080F10 )
    {
      if ( !*(_BYTE *)(v4 + 168)
        || (*(_BYTE *)(v4 + 168) = 0, sub_180064360((volatile signed __int32 *)v4), !*(_BYTE *)(v4 + 168)) )
      {
        if ( *(_QWORD *)(v4 + 160) )
          (*(void (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(*(_QWORD *)v4 + 288LL))(
            v4,
            0LL,
            a3,
            a4);
      }
      v21 = *(_QWORD *)(v4 + 216);
      if ( v21 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 8LL))(*(_QWORD *)(v4 + 216));
      v100[0] = v21;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      v100[1] = 0LL;
      if ( v21 )
      {
        v22 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 24LL);
        if ( (char *)v22 == (char *)sub_180099830 )
        {
          v23 = *(_QWORD *)(v21 + 32);
          v24 = *(__int64 (__fastcall **)())(*(_QWORD *)v23 + 24LL);
          if ( v24 == sub_18007D060 )
          {
            if ( ++*(_DWORD *)(v23 + 116) == 1 )
            {
              v50 = *(_QWORD *)(v23 + 16);
              if ( v50 )
              {
                if ( *(_QWORD *)(v23 + 24) )
                {
                  memset(v101, 0, sizeof(v101));
                  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v50 + 40LL))(v50, v101);
                  *(double *)(v23 + 120) = (double)SLODWORD(v101[4]) / (double)SLODWORD(v101[3]);
                  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v23 + 24) + 72LL))(
                    *(_QWORD *)(v23 + 24),
                    v51,
                    0LL);
                }
              }
            }
          }
          else
          {
            ((void (__fastcall *)(_QWORD, __int128 *))v24)(*(_QWORD *)(v21 + 32), &xmmword_1805EE448);
          }
        }
        else
        {
          v22(v21, &xmmword_1805EE448);
        }
        v25 = *(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL);
        if ( (char *)v25 == (char *)sub_1800887E0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 12), 0xFFFFFFFF) == 1 )
          {
            v88 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 136LL);
            if ( (char *)v88 == (char *)sub_1800998D0 )
              sub_1800998D0(v21, 1LL);
            else
              v88(v21, 1LL);
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v25(v21);
        }
      }
      sub_180081090(v4);
      sub_180088A04(v100);
    }
    else if ( (char *)v20 == (char *)sub_1800672D0 )
    {
      sub_1800672D0(v4, 0);
    }
    else if ( (char *)v20 == (char *)sub_18005ED20 )
    {
      sub_18005ED20(v4);
    }
    else if ( (char *)v20 == (char *)sub_18008DBA0 )
    {
      sub_18008DBA0(v4, 0LL, sub_18005ED20, sub_18008DBA0);
    }
    else if ( (char *)v20 == (char *)sub_18008F8C0 )
    {
      sub_18008F8C0(v4, 0LL, sub_18005ED20, sub_18008DBA0);
    }
    else
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))v20)(
        v4,
        0LL,
        sub_18005ED20,
        sub_18008DBA0);
    }
    a4 = sub_18008DBA0;
    a3 = sub_18005ED20;
    a2 = (__int64)sub_1800672D0;
  }
  if ( v8 )
  {
    v26 = *(__int64 (__fastcall **)())(*(_QWORD *)v8 + 296LL);
    if ( v26 == sub_180080F10 )
    {
      if ( *(_BYTE *)(v8 + 168) != 1 )
      {
        *(_BYTE *)(v8 + 168) = 1;
        sub_180064360((volatile signed __int32 *)v8);
      }
      if ( !*(_BYTE *)(v8 + 168) && *(_QWORD *)(v8 + 160) )
        (*(void (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(*(_QWORD *)v8 + 288LL))(
          v8,
          0LL,
          a3,
          a4);
      v27 = *(_QWORD *)(v8 + 216);
      if ( v27 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(*(_QWORD *)v27 + 8LL))(
          *(_QWORD *)(v8 + 216),
          a2,
          a3,
          a4);
      v99[0] = v27;
      if ( v27 )
        (*(void (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(*(_QWORD *)v27 + 8LL))(
          v27,
          a2,
          a3,
          a4);
      v99[1] = 0LL;
      if ( !v27 )
        goto LABEL_63;
      v28 = *(__int64 (__fastcall **)())(*(_QWORD *)v27 + 24LL);
      if ( (char *)v28 == (char *)sub_180099830 )
      {
        v29 = *(_QWORD *)(v27 + 32);
        v28 = *(__int64 (__fastcall **)())(*(_QWORD *)v29 + 24LL);
        if ( v28 == sub_18007D060 )
        {
          if ( ++*(_DWORD *)(v29 + 116) == 1 )
          {
            v52 = *(_QWORD *)(v29 + 16);
            if ( v52 )
            {
              if ( *(_QWORD *)(v29 + 24) )
              {
                memset(v102, 0, sizeof(v102));
                (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v52 + 40LL))(v52, v102);
                *(double *)(v29 + 120) = (double)SLODWORD(v102[4]) / (double)SLODWORD(v102[3]);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v29 + 24) + 72LL))(
                  *(_QWORD *)(v29 + 24),
                  v53,
                  0LL);
              }
            }
          }
          goto LABEL_61;
        }
        v90 = *(_QWORD *)(v27 + 32);
      }
      else
      {
        v90 = v27;
      }
      ((void (__fastcall *)(__int64, __int128 *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))v28)(
        v90,
        &xmmword_1805EE448,
        a3,
        a4);
LABEL_61:
      v30 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v27 + 16LL);
      if ( v30 == sub_1800887E0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 12), 0xFFFFFFFF) == 1 )
        {
          v89 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v27 + 136LL);
          if ( v89 == sub_1800998D0 )
            sub_1800998D0(v27, 1LL);
          else
            ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))v89)(
              v27,
              1LL,
              a3,
              a4);
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))v30)(
          v27,
          a2,
          a3,
          a4);
      }
LABEL_63:
      sub_180081090(v8);
      sub_180088A04(v99);
      goto LABEL_64;
    }
    if ( (char *)v26 == (char *)sub_1800672D0 )
    {
      sub_1800672D0(v8, 1);
    }
    else if ( (char *)v26 == (char *)sub_18005ED20 )
    {
      sub_18005ED20(v8);
    }
    else if ( (char *)v26 == (char *)sub_18008DBA0 )
    {
      LOBYTE(a2) = 1;
      sub_18008DBA0(v8, a2, sub_18005ED20, sub_18008DBA0);
    }
    else
    {
      LOBYTE(a2) = 1;
      if ( (char *)v26 == (char *)sub_18008F8C0 )
        sub_18008F8C0(v8, a2, sub_18005ED20, sub_18008DBA0);
      else
        ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))v26)(
          v8,
          a2,
          sub_18005ED20,
          sub_18008DBA0);
    }
LABEL_64:
    if ( v8 )
    {
      v31 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
      if ( v31 == sub_180064250 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 268), 0xFFFFFFFF) == 1 )
        {
          v32 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 656LL);
          if ( (char *)v32 == (char *)sub_18007D2F0 )
          {
            v33 = *(_QWORD *)(v8 + 576);
            if ( v33 )
              *(_QWORD *)(v33 + 16) = 0LL;
            v34 = *(volatile signed __int32 **)(v8 + 576);
            if ( v34 )
            {
              *(_QWORD *)(v8 + 576) = 0LL;
              v35 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL);
              if ( v35 == sub_180063F60 )
              {
                if ( _InterlockedExchangeAdd(v34 + 3, 0xFFFFFFFF) == 1 )
                {
                  v86 = *(__int64 (__fastcall **)())(*(_QWORD *)v34 + 32LL);
                  if ( v86 == sub_180096360 || v86 == sub_180145FA0 || v86 == sub_18008B370 )
                  {
                    *((_DWORD *)v34 + 3) = -1073741823;
                    operator delete((void *)v34);
                  }
                  else if ( (char *)v86 == (char *)sub_1800077E0 )
                  {
                    sub_1800077E0(v34, 1);
                  }
                  else
                  {
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v86)(v34, 1LL);
                  }
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                }
              }
              else
              {
                v35(v34);
              }
            }
            v36 = *(_QWORD *)(v8 + 568);
            if ( v36 )
            {
              *(_QWORD *)(v8 + 568) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            }
            v37 = *(_QWORD *)(v8 + 560);
            if ( v37 )
            {
              *(_QWORD *)(v8 + 560) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
            }
            sub_180008184((__int64 *)(v8 + 552));
            *(_DWORD *)(v8 + 268) = -1073741823;
            sub_18008B720(v8);
            operator delete((void *)v8);
          }
          else
          {
            v32(v8, 1LL);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else if ( (char *)v31 == (char *)sub_1800906D0 )
      {
        sub_1800906D0(v8);
      }
      else if ( (char *)v31 == (char *)sub_180090BC0 )
      {
        sub_180090BC0(v8);
      }
      else if ( (char *)v31 == (char *)sub_180090870 )
      {
        sub_180090870(v8, a2, a3, a4);
      }
      else if ( (char *)v31 == (char *)sub_180090A10 )
      {
        sub_180090A10(v8);
      }
      else
      {
        v31((volatile signed __int32 *)v8);
      }
    }
  }
  if ( v4 )
  {
    v38 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v38 != sub_180064250 )
    {
      if ( (char *)v38 == (char *)sub_1800906D0 )
      {
        sub_1800906D0(v4);
        return;
      }
      if ( (char *)v38 == (char *)sub_180090BC0 )
      {
        sub_180090BC0(v4);
        return;
      }
      if ( (char *)v38 == (char *)sub_180090870 )
      {
        sub_180090870(v4, a2, a3, a4);
        return;
      }
      if ( (char *)v38 == (char *)sub_180090A10 )
      {
        sub_180090A10(v4);
        return;
      }
      goto LABEL_229;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 268), 0xFFFFFFFF) == 1 )
    {
      v72 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 656LL);
      if ( (char *)v72 == (char *)sub_18007D2F0 )
      {
        v73 = *(_QWORD *)(v4 + 576);
        if ( v73 )
          *(_QWORD *)(v73 + 16) = 0LL;
        v74 = *(volatile signed __int32 **)(v4 + 576);
        if ( v74 )
        {
          *(_QWORD *)(v4 + 576) = 0LL;
          v75 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL);
          if ( v75 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v74 + 3, 0xFFFFFFFF) == 1 )
            {
              v87 = *(__int64 (__fastcall **)())(*(_QWORD *)v74 + 32LL);
              if ( v87 == sub_180096360 || v87 == sub_180145FA0 || v87 == sub_18008B370 )
              {
                *((_DWORD *)v74 + 3) = -1073741823;
                operator delete((void *)v74);
              }
              else if ( (char *)v87 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v74, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v87)(v74, 1LL);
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
        v76 = *(_QWORD *)(v4 + 568);
        if ( v76 )
        {
          *(_QWORD *)(v4 + 568) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
        }
        v77 = *(_QWORD *)(v4 + 560);
        if ( v77 )
        {
          *(_QWORD *)(v4 + 560) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
        }
        sub_180008184((__int64 *)(v4 + 552));
        *(_DWORD *)(v4 + 268) = -1073741823;
        sub_18008B720(v4);
        operator delete((void *)v4);
      }
      else
      {
        v72(v4, 1LL);
      }
      v4 = qword_18075FC18;
      if ( qword_18075FC18 )
      {
        v38 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_229:
        v38((volatile signed __int32 *)v4);
      }
    }
  }
}
