/*
 * XREFs of sub_180093C10 @ 0x180093C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_18005F860 @ 0x18005F860 (sub_18005F860.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_18008CCD0 @ 0x18008CCD0 (sub_18008CCD0.c)
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     sub_180090760 @ 0x180090760 (sub_180090760.c)
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     sub_18014A504 @ 0x18014A504 (sub_18014A504.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180093C10(__int64 a1, __int64 (__fastcall ****a2)())
{
  _QWORD *v2; // rbx
  __int64 (__fastcall *v3)(_QWORD); // rdi
  volatile signed __int32 *v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, volatile signed __int32 **); // rbx
  int v6; // eax
  int v7; // ebx
  volatile signed __int32 *v8; // rdi
  __int64 (__fastcall *v9)(__int64, char); // r8
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdx
  void *(__fastcall *v11)(void *, char); // r9
  volatile signed __int32 **(__fastcall *v12)(__int64, volatile signed __int32 **); // rbx
  volatile signed __int32 *v13; // rdi
  __int64 (__fastcall *v14)(__int64); // rbx
  volatile signed __int32 **v15; // rax
  bool v16; // si
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rbx
  volatile signed __int32 **(__fastcall *v18)(__int64, volatile signed __int32 **); // rbx
  volatile signed __int32 *v19; // rbx
  __int64 (__fastcall *v20)(__int64); // rdi
  volatile signed __int32 **v21; // rax
  volatile signed __int32 *v22; // rcx
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v26; // rdi
  volatile signed __int32 *v27; // rdi
  __int64 (__fastcall *v28)(__int64); // rbx
  volatile signed __int32 *v29; // rsi
  __int64 v30; // rax
  __int64 (__fastcall *v31)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v32)(__int64 (__fastcall ****)(), _DWORD *, __int64 (__fastcall ****)()); // rbx
  int v33; // eax
  unsigned int v34; // esi
  __int64 (__fastcall ***v35)(); // rax
  __int64 (__fastcall **v36)(); // rbx
  volatile signed __int32 *v37; // rbx
  __int64 (__fastcall *v38)(volatile signed __int32 *); // rdi
  _QWORD *(__fastcall *v40)(__int64, __int64 *); // rbx
  __int64 v41; // rbx
  void (__fastcall *v42)(__int64); // rsi
  volatile signed __int32 **v43; // rax
  volatile signed __int32 *v44; // rcx
  volatile signed __int32 *v45; // rsi
  __int64 v46; // rax
  __int64 (__fastcall *v47)(volatile signed __int32 *); // rbx
  __int64 v48; // rsi
  void *(__fastcall *v49)(void *, char); // rbx
  __int64 v50; // rax
  volatile signed __int32 *v51; // rbx
  __int64 (__fastcall *v52)(volatile signed __int32 *); // r14
  __int64 v53; // r14
  __int64 v54; // r14
  __int64 (__fastcall *v55)(__int64, char); // rdi
  __int64 (__fastcall *v56)(__int64, char); // rbx
  __int64 v57; // rax
  volatile signed __int32 *v58; // rbx
  __int64 (__fastcall *v59)(volatile signed __int32 *); // rdi
  __int64 v60; // rdi
  __int64 v61; // rdi
  __int64 (__fastcall *v62)(__int64, char); // rbx
  __int64 v63; // rax
  volatile signed __int32 *v64; // rbx
  __int64 (__fastcall *v65)(volatile signed __int32 *); // rdi
  __int64 v66; // rdi
  __int64 v67; // rdi
  __int64 (__fastcall *v68)(); // r14
  __int64 (__fastcall *v69)(); // rdi
  __int64 (__fastcall *v70)(); // rdi
  __int64 (__fastcall *v71)(__int64, char); // rbx
  __int64 v72; // rax
  volatile signed __int32 *v73; // rbx
  __int64 (__fastcall *v74)(volatile signed __int32 *); // r14
  __int64 (__fastcall *v75)(); // r14
  void *(__fastcall *v76)(void *, char); // rdi
  volatile signed __int32 *v77; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int32 *v78; // [rsp+28h] [rbp-48h]
  volatile signed __int32 *v79; // [rsp+30h] [rbp-40h]
  volatile signed __int32 *v80; // [rsp+38h] [rbp-38h] BYREF
  volatile signed __int32 *v81; // [rsp+40h] [rbp-30h] BYREF
  __int64 v82; // [rsp+48h] [rbp-28h] BYREF
  volatile signed __int32 *v83; // [rsp+50h] [rbp-20h] BYREF
  volatile signed __int32 *v84; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  *a2 = 0LL;
  v2 = *(_QWORD **)(a1 + 72);
  v77 = 0LL;
  v3 = *(__int64 (__fastcall **)(_QWORD))(*v2 + 24LL);
  if ( v3 == sub_180095FA0 )
  {
    v4 = (volatile signed __int32 *)v2[2];
    if ( !v4 )
    {
LABEL_202:
      v34 = -2147220991;
      goto LABEL_60;
    }
    v5 = **(__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **))v4;
    if ( (char *)v5 == (char *)sub_180090DD0
      || (char *)v5 == (char *)sub_180096730
      || (char *)v5 == (char *)sub_180090C50 )
    {
      sub_180095C50(&dword_1805EEBE0, &iid);
      v77 = v4;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      v7 = 0;
    }
    else
    {
      if ( (char *)v5 == (char *)sub_180090AA0 )
      {
        v6 = sub_180090AA0((__int64)v4, (__int64)&dword_1805EEBE0, &v77);
      }
      else if ( (char *)v5 == (char *)sub_180090900 )
      {
        v6 = sub_180090900((__int64)v4, (__int64)&dword_1805EEBE0, &v77);
      }
      else if ( (char *)v5 == (char *)sub_180090760 )
      {
        v6 = sub_180090760((__int64)v4, (__int64)&dword_1805EEBE0, &v77);
      }
      else if ( (char *)v5 == (char *)sub_1800FDBD0 )
      {
        v6 = sub_1800FDBD0(v4, &dword_1805EEBE0, &v77);
      }
      else
      {
        v6 = v5((__int64)v4, (__int64)&dword_1805EEBE0, &v77);
      }
      v7 = v6;
      if ( v6 >= 0 )
        goto LABEL_13;
      sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v6);
    }
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(_QWORD *, _DWORD *, volatile signed __int32 **))v3)(v2, &dword_1805EEBE0, &v77);
  }
  if ( v7 < 0 )
    goto LABEL_202;
LABEL_13:
  v8 = v77;
  v78 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 304LL))(v77) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    v78 = v8;
    while ( 1 )
    {
      v9 = sub_18008CCD0;
      v10 = sub_180090A10;
      v11 = sub_180090150;
      do
      {
        v12 = *(volatile signed __int32 **(__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v78 + 280LL);
        if ( v12 == sub_180068E00 )
        {
          v13 = (volatile signed __int32 *)*((_QWORD *)v78 + 20);
          v80 = v13;
          if ( v13 )
          {
            v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL);
            if ( v14 == sub_1800642E0 )
            {
              _InterlockedIncrement(v13 + 67);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v14)(
                v13,
                sub_180090A10,
                sub_18008CCD0,
                sub_180090150);
              v10 = sub_180090A10;
              v9 = sub_18008CCD0;
              v11 = sub_180090150;
            }
            v13 = v80;
          }
          v15 = &v80;
        }
        else
        {
          v15 = (volatile signed __int32 **)((__int64 (__fastcall *)(volatile signed __int32 *, volatile signed __int32 **, __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v12)(
                                              v78,
                                              &v80,
                                              sub_18008CCD0,
                                              sub_180090150);
          v13 = v80;
          v10 = sub_180090A10;
          v9 = sub_18008CCD0;
          v11 = sub_180090150;
        }
        v16 = *v15 != 0LL;
        if ( v13 )
        {
          v80 = 0LL;
          v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
          if ( v17 == sub_180090870 )
          {
            if ( _InterlockedExchangeAdd(v13 + 61, 0xFFFFFFFF) != 1 )
              goto LABEL_28;
            v49 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v13 + 648LL);
            if ( v49 != sub_180090150 )
              goto LABEL_204;
            sub_180090150((void *)v13, 1);
            goto LABEL_94;
          }
          if ( v17 == sub_180090A10 )
          {
            if ( _InterlockedExchangeAdd(v13 + 53, 0xFFFFFFFF) != 1 )
              goto LABEL_28;
            v49 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v13 + 648LL);
            if ( (char *)v49 != (char *)sub_18008CCD0 )
              goto LABEL_204;
            sub_18008CCD0((__int64)v13, 1);
LABEL_94:
            v13 = (volatile signed __int32 *)qword_18075FC18;
            if ( !qword_18075FC18 )
              goto LABEL_28;
            v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_96:
            v17(v13);
            goto LABEL_28;
          }
          if ( v17 == sub_180064250 )
          {
            if ( _InterlockedExchangeAdd(v13 + 67, 0xFFFFFFFF) != 1 )
              goto LABEL_28;
            v49 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v13 + 656LL);
            if ( (char *)v49 == (char *)sub_18007D2F0 )
            {
              v50 = *((_QWORD *)v13 + 72);
              if ( v50 )
                *(_QWORD *)(v50 + 16) = 0LL;
              v51 = (volatile signed __int32 *)*((_QWORD *)v13 + 72);
              if ( v51 )
              {
                *((_QWORD *)v13 + 72) = 0LL;
                v52 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL);
                if ( v52 == sub_180063F60 )
                {
                  if ( _InterlockedExchangeAdd(v51 + 3, 0xFFFFFFFF) == 1 )
                  {
                    v68 = *(__int64 (__fastcall **)())(*(_QWORD *)v51 + 32LL);
                    if ( v68 == sub_180096360 || v68 == sub_180145FA0 || (char *)v68 == (char *)sub_18008B370 )
                    {
                      *((_DWORD *)v51 + 3) = -1073741823;
                      operator delete((void *)v51);
                    }
                    else if ( (char *)v68 == (char *)sub_1800077E0 )
                    {
                      sub_1800077E0(v51, 1);
                    }
                    else
                    {
                      ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v68)(
                        v51,
                        1LL,
                        sub_18008CCD0,
                        sub_180090150);
                    }
                    if ( qword_18075FC18 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                  }
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v52)(
                    v51,
                    sub_180090A10,
                    sub_18008CCD0,
                    sub_180090150);
                }
              }
              v53 = *((_QWORD *)v13 + 71);
              if ( v53 )
              {
                *((_QWORD *)v13 + 71) = 0LL;
                (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))(*(_QWORD *)v53 + 16LL))(
                  v53,
                  v10,
                  v9,
                  v11);
              }
              v54 = *((_QWORD *)v13 + 70);
              if ( v54 )
              {
                *((_QWORD *)v13 + 70) = 0LL;
                (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))(*(_QWORD *)v54 + 16LL))(
                  v54,
                  v10,
                  v9,
                  v11);
              }
              sub_180008184((__int64 *)v13 + 69);
              *((_DWORD *)v13 + 67) = -1073741823;
              sub_18008B720((__int64)v13);
              operator delete((void *)v13);
              goto LABEL_94;
            }
LABEL_204:
            ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v49)(
              v13,
              1LL,
              sub_18008CCD0,
              sub_180090150);
            goto LABEL_94;
          }
          if ( v17 == sub_180090BC0 )
          {
            sub_180090BC0(v13);
            goto LABEL_28;
          }
          if ( (char *)v17 != (char *)sub_1800964C0 )
            goto LABEL_96;
          sub_1800964C0(v13);
        }
LABEL_28:
        if ( !v16 )
          goto LABEL_43;
        v18 = *(volatile signed __int32 **(__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v78 + 280LL);
        if ( v18 == sub_180068E00 )
        {
          v19 = (volatile signed __int32 *)*((_QWORD *)v78 + 20);
          v81 = v19;
          if ( v19 )
          {
            v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL);
            if ( v20 == sub_1800642E0 )
              _InterlockedIncrement(v19 + 67);
            else
              ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v20)(
                v19,
                v10,
                v9,
                v11);
          }
          v21 = &v81;
LABEL_34:
          v22 = *v21;
          *v21 = 0LL;
          goto LABEL_35;
        }
        v21 = (volatile signed __int32 **)((__int64 (__fastcall *)(volatile signed __int32 *, volatile signed __int32 **, __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v18)(
                                            v78,
                                            &v81,
                                            v9,
                                            v11);
        v10 = (__int64 (__fastcall *)(volatile signed __int32 *))&v83;
        v22 = 0LL;
        if ( &v83 != v21 )
          goto LABEL_34;
LABEL_35:
        v23 = v78;
        v83 = v78;
        v78 = v22;
        if ( !v83 )
          goto LABEL_41;
        v24 = *(_QWORD *)v23;
        v83 = 0LL;
        v25 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v24 + 16);
        if ( v25 == sub_180090BC0 )
        {
          if ( _InterlockedExchangeAdd(v23 + 53, 0xFFFFFFFF) != 1 )
            goto LABEL_41;
          v55 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v23 + 648LL);
          if ( v55 == sub_18005EA50 )
          {
            sub_18005EA50((__int64)v23, 1);
            goto LABEL_102;
          }
        }
        else if ( v25 == sub_180090A10 )
        {
          if ( _InterlockedExchangeAdd(v23 + 53, 0xFFFFFFFF) != 1 )
            goto LABEL_41;
          v55 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v23 + 648LL);
          if ( v55 == sub_18008CCD0 )
          {
            sub_18008CCD0((__int64)v23, 1);
            goto LABEL_102;
          }
        }
        else
        {
          if ( v25 != sub_180090870 )
          {
            if ( v25 == sub_180090EF0 )
            {
              sub_180090EF0(v23);
            }
            else if ( (char *)v25 == (char *)sub_1800964C0 )
            {
              sub_1800964C0(v23);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v25)(
                v23,
                v10,
                v9,
                v11);
            }
            goto LABEL_41;
          }
          if ( _InterlockedExchangeAdd(v23 + 61, 0xFFFFFFFF) != 1 )
            goto LABEL_41;
          v55 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v23 + 648LL);
          if ( (char *)v55 == (char *)sub_180090150 )
          {
            sub_180090150((void *)v23, 1);
            goto LABEL_102;
          }
        }
        ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))v55)(
          v23,
          1LL,
          v9,
          v11);
LABEL_102:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
LABEL_41:
        v26 = v81;
        v10 = sub_180090A10;
        v9 = sub_18008CCD0;
        v11 = sub_180090150;
      }
      while ( !v81 );
      v81 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char), void *(__fastcall *)(void *, char)))(*(_QWORD *)v26 + 16LL))(
        v26,
        sub_180090A10,
        sub_18008CCD0,
        sub_180090150);
    }
  }
LABEL_43:
  v27 = v78;
  v79 = v78;
  if ( v78 )
  {
    v28 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 8LL);
    if ( v28 == sub_1800642E0 )
    {
      _InterlockedIncrement(v78 + 67);
      v27 = v79;
    }
    else
    {
      v28((__int64)v78);
    }
  }
  while ( v27 && !(*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 168LL))(v27) )
  {
    v40 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL);
    if ( v40 == sub_180076180 )
    {
      v41 = *((_QWORD *)v27 + 9);
      v82 = v41;
      if ( v41 )
      {
        v42 = *(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 8LL);
        if ( (char *)v42 == (char *)sub_180141DA0 )
        {
          sub_180141DA0(v41);
        }
        else if ( (char *)v42 == (char *)sub_180145D10 )
        {
          sub_180145D10(v41);
        }
        else
        {
          v42(v41);
        }
      }
      v43 = (volatile signed __int32 **)&v82;
LABEL_70:
      v44 = *v43;
      *v43 = 0LL;
      goto LABEL_71;
    }
    v43 = (volatile signed __int32 **)v40((__int64)v27, &v82);
    v44 = 0LL;
    if ( &v84 != v43 )
      goto LABEL_70;
LABEL_71:
    v45 = v27;
    v84 = v27;
    v79 = v44;
    v27 = v44;
    v46 = *(_QWORD *)v45;
    v84 = 0LL;
    v47 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v46 + 16);
    if ( v47 == sub_180064250 )
    {
      if ( _InterlockedExchangeAdd(v45 + 67, 0xFFFFFFFF) == 1 )
      {
        v56 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v45 + 656LL);
        if ( v56 == sub_18007D2F0 )
        {
          v57 = *((_QWORD *)v45 + 72);
          if ( v57 )
            *(_QWORD *)(v57 + 16) = 0LL;
          v58 = (volatile signed __int32 *)*((_QWORD *)v45 + 72);
          if ( v58 )
          {
            *((_QWORD *)v45 + 72) = 0LL;
            v59 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL);
            if ( v59 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v58 + 3, 0xFFFFFFFF) == 1 )
              {
                v69 = *(__int64 (__fastcall **)())(*(_QWORD *)v58 + 32LL);
                if ( v69 == sub_180096360 || v69 == sub_180145FA0 || (char *)v69 == (char *)sub_18008B370 )
                {
                  *((_DWORD *)v58 + 3) = -1073741823;
                  operator delete((void *)v58);
                }
                else if ( (char *)v69 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v58, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v69)(v58, 1LL);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v59(v58);
            }
          }
          v60 = *((_QWORD *)v45 + 71);
          if ( v60 )
          {
            *((_QWORD *)v45 + 71) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          }
          v61 = *((_QWORD *)v45 + 70);
          if ( v61 )
          {
            *((_QWORD *)v45 + 70) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
          }
          sub_180008184((__int64 *)v45 + 69);
          *((_DWORD *)v45 + 67) = -1073741823;
          sub_18008B720((__int64)v45);
          operator delete((void *)v45);
        }
        else
        {
          v56((__int64)v45, 1);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v27 = v79;
    }
    else
    {
      v47(v45);
    }
    v48 = v82;
    if ( v82 )
    {
      v82 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
  }
  v29 = v78;
  if ( v78 )
  {
    v30 = *(_QWORD *)v78;
    v78 = 0LL;
    v31 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v30 + 16);
    if ( v31 == sub_180064250 )
    {
      if ( _InterlockedExchangeAdd(v29 + 67, 0xFFFFFFFF) == 1 )
      {
        v62 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v29 + 656LL);
        if ( v62 == sub_18007D2F0 )
        {
          v63 = *((_QWORD *)v29 + 72);
          if ( v63 )
            *(_QWORD *)(v63 + 16) = 0LL;
          v64 = (volatile signed __int32 *)*((_QWORD *)v29 + 72);
          if ( v64 )
          {
            *((_QWORD *)v29 + 72) = 0LL;
            v65 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL);
            if ( v65 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v64 + 3, 0xFFFFFFFF) == 1 )
              {
                v70 = *(__int64 (__fastcall **)())(*(_QWORD *)v64 + 32LL);
                if ( v70 == sub_180096360 || v70 == sub_180145FA0 || (char *)v70 == (char *)sub_18008B370 )
                {
                  *((_DWORD *)v64 + 3) = -1073741823;
                  operator delete((void *)v64);
                }
                else if ( (char *)v70 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v64, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v70)(v64, 1LL);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v65(v64);
            }
          }
          v66 = *((_QWORD *)v29 + 71);
          if ( v66 )
          {
            *((_QWORD *)v29 + 71) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
          }
          v67 = *((_QWORD *)v29 + 70);
          if ( v67 )
          {
            *((_QWORD *)v29 + 70) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
          }
          sub_180008184((__int64 *)v29 + 69);
          *((_DWORD *)v29 + 67) = -1073741823;
          sub_18008B720((__int64)v29);
          operator delete((void *)v29);
        }
        else
        {
          v62((__int64)v29, 1);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v27 = v79;
    }
    else
    {
      v31(v29);
    }
  }
  if ( v27 )
  {
    v32 = *(__int64 (__fastcall **)(__int64 (__fastcall ****)(), _DWORD *, __int64 (__fastcall ****)()))(*(_QWORD *)v27 + 376LL);
    if ( v32 == sub_18006AA40 )
      v33 = sub_18006AA40((__int64 (__fastcall ****)())v27, &dword_1805EEBD0, a2);
    else
      v33 = v32((__int64 (__fastcall ****)())v27, &dword_1805EEBD0, a2);
    v34 = v33;
    if ( v33 < 0 )
      sub_1800E45D0(retaddr, 320LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v33);
  }
  else
  {
    v34 = 0;
  }
  if ( v27 )
  {
    v35 = *(__int64 (__fastcall ****)())v27;
    v79 = 0LL;
    v36 = v35[2];
    if ( v36 != (__int64 (__fastcall **)())sub_1800964C0 )
      goto LABEL_184;
    if ( _InterlockedExchangeAdd(v27 + 57, 0xFFFFFFFF) == 1 )
    {
      v71 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v27 + 656LL);
      if ( v71 == sub_1800884E0 )
      {
        v72 = *((_QWORD *)v27 + 81);
        if ( v72 )
          *(_QWORD *)(v72 + 16) = 0LL;
        v73 = (volatile signed __int32 *)*((_QWORD *)v27 + 81);
        if ( v73 )
        {
          *((_QWORD *)v27 + 81) = 0LL;
          v74 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL);
          if ( v74 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v73 + 3, 0xFFFFFFFF) == 1 )
            {
              v75 = *(__int64 (__fastcall **)())(*(_QWORD *)v73 + 32LL);
              if ( v75 == sub_180096360 || v75 == sub_180145FA0 || (char *)v75 == (char *)sub_18008B370 )
              {
                *((_DWORD *)v73 + 3) = -1073741823;
                operator delete((void *)v73);
              }
              else if ( (char *)v75 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v73, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v75)(v73, 1LL);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            v74(v73);
          }
        }
        sub_180008184((__int64 *)v27 + 76);
        sub_180008184((__int64 *)v27 + 75);
        sub_18014A504(v27 + 148);
        sub_18014A504(v27 + 146);
        sub_180115B30(v27 + 144);
        sub_180008184((__int64 *)v27 + 71);
        sub_180008184((__int64 *)v27 + 70);
        sub_18012DECC(v27 + 138);
        *((_DWORD *)v27 + 57) = -1073741823;
        sub_180065CE0((__int64)v27);
        operator delete((void *)v27);
      }
      else
      {
        v71((__int64)v27, 1);
      }
      v27 = (volatile signed __int32 *)qword_18075FC18;
      if ( qword_18075FC18 )
      {
        v36 = *(__int64 (__fastcall ***)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_184:
        ((void (__fastcall *)(volatile signed __int32 *))v36)(v27);
      }
    }
  }
LABEL_60:
  v37 = v77;
  if ( v77 )
  {
    v77 = 0LL;
    v38 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL);
    if ( v38 == sub_180090EF0 )
    {
      if ( _InterlockedExchangeAdd(v37 + 61, 0xFFFFFFFF) == 1 )
      {
        v76 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v37 + 648LL);
        if ( v76 == sub_18005F860 )
          sub_18005F860((void *)v37, 1);
        else
          v76((void *)v37, 1);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v38(v37);
    }
  }
  return v34;
}
