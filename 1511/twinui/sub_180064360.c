/*
 * XREFs of sub_180064360 @ 0x180064360
 * Callers:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180080F10 @ 0x180080F10 (sub_180080F10.c)
 *     sub_180086A50 @ 0x180086A50 (sub_180086A50.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_18005F860 @ 0x18005F860 (sub_18005F860.c)
 *     sub_18005FBB0 @ 0x18005FBB0 (sub_18005FBB0.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_180067190 @ 0x180067190 (sub_180067190.c)
 *     sub_18008B4E0 @ 0x18008B4E0 (sub_18008B4E0.c)
 *     sub_18008CCD0 @ 0x18008CCD0 (sub_18008CCD0.c)
 *     sub_18008D960 @ 0x18008D960 (sub_18008D960.c)
 *     sub_18008E660 @ 0x18008E660 (sub_18008E660.c)
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDD80 @ 0x1800FDD80 (sub_1800FDD80.c)
 *     sub_1800FDEDC @ 0x1800FDEDC (sub_1800FDEDC.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_1801232D8 @ 0x1801232D8 (sub_1801232D8.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     sub_18014A504 @ 0x18014A504 (sub_18014A504.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_180064360(volatile signed __int32 *a1)
{
  char v1; // r12
  volatile signed __int32 *v2; // r15
  volatile signed __int32 *v3; // rdi
  char v4; // si
  __int64 v6; // rax
  volatile signed __int32 **v7; // rdx
  __int64 (__fastcall *v8)(_QWORD); // r9
  __int64 (__fastcall *v9)(_QWORD); // r8
  __int64 (__fastcall *v10)(); // rbx
  volatile signed __int32 *v11; // rbx
  __int64 (__fastcall *v12)(_QWORD); // rsi
  volatile signed __int32 **v13; // rax
  bool v14; // si
  __int64 (__fastcall *v15)(); // r14
  __int64 v16; // rax
  __int64 (__fastcall *v17)(); // rbx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(_QWORD); // rsi
  volatile signed __int32 **v20; // rax
  volatile signed __int32 *v21; // rcx
  volatile signed __int32 *v22; // rbx
  __int64 v23; // rax
  __int64 (__fastcall *v24)(_QWORD); // rsi
  __int64 (__fastcall *v25)(__int64, char); // rdi
  __int64 v26; // rsi
  void *(__fastcall *v27)(void *, char); // rdi
  __int64 v28; // rax
  __int64 (__fastcall *v29)(); // rbx
  void *(__fastcall *v30)(void *, char); // rbx
  __int64 v31; // rax
  volatile signed __int32 *v32; // rdi
  __int64 (__fastcall *v33)(volatile signed __int32 *, volatile signed __int32 **); // rbx
  volatile signed __int32 *v34; // rsi
  __int64 (__fastcall *v35)(__int64); // rbx
  volatile signed __int32 **v36; // rax
  bool v37; // r14
  volatile signed __int32 *v38; // rsi
  _DWORD *(__fastcall *v39)(_DWORD *, char); // rdx
  _DWORD *(__fastcall *v40)(_DWORD *, char); // r8
  _DWORD *(__fastcall *v41)(_DWORD *, char); // r9
  __int64 v42; // rax
  __int64 (__fastcall *v43)(_QWORD); // rbx
  __int64 (__fastcall *v44)(); // rbx
  IRawElementProviderSimple **v45; // r14
  IRawElementProviderSimple *v46; // rdi
  __int64 (__fastcall *QueryInterface)(); // rbx
  int v48; // edi
  HRESULT v49; // eax
  volatile signed __int32 *v50; // rdi
  void (__fastcall *v51)(volatile signed __int32 *); // rbx
  __int64 v52; // rax
  void (__fastcall *v53)(__int64); // rbx
  __int64 (__fastcall *v54)(); // rbx
  __int64 v55; // rax
  volatile signed __int32 *v56; // rbx
  __int64 (__fastcall *v57)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v58)(); // rdi
  __int64 v59; // rcx
  volatile signed __int32 **v60; // r12
  volatile signed __int32 *v61; // rax
  volatile signed __int32 *v62; // rdi
  __int64 v63; // r15
  __int64 v64; // rax
  __int64 (__fastcall *v65)(volatile signed __int32 *); // rbx
  IRawElementProviderSimple *v66; // rdi
  volatile signed __int32 *v67; // rbx
  __int64 (__fastcall *v68)(); // rdi
  int v69; // eax
  __int64 v70; // r15
  int v71; // eax
  __int64 (__fastcall *v72)(volatile signed __int32 *); // r15
  int v73; // eax
  __int64 v74; // r15
  int v75; // eax
  __int64 (__fastcall *v76)(__int64, char); // rbx
  volatile signed __int32 *v77; // rbx
  __int64 (__fastcall *v78)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v79)(); // rsi
  __int64 (__fastcall *v80)(); // rbx
  __int64 v81; // rax
  volatile signed __int32 *v82; // rbx
  __int64 (__fastcall *v83)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v84)(); // rsi
  __int64 (__fastcall *v85)(); // rbx
  int v86; // eax
  __int64 (__fastcall *v87)(); // rsi
  __int64 v88; // rax
  __int64 v89; // rax
  int v90; // eax
  __int64 v91; // r9
  __int64 v92; // rdx
  volatile signed __int32 *v93; // [rsp+20h] [rbp-89h] BYREF
  volatile signed __int32 *v94; // [rsp+28h] [rbp-81h]
  IRawElementProviderSimple *pProvider; // [rsp+38h] [rbp-71h] BYREF
  volatile signed __int32 *v96; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v97; // [rsp+48h] [rbp-61h] BYREF
  volatile signed __int32 *i; // [rsp+50h] [rbp-59h] BYREF
  __int64 v99; // [rsp+58h] [rbp-51h] BYREF
  __int64 v100; // [rsp+60h] [rbp-49h] BYREF
  __int64 v101; // [rsp+68h] [rbp-41h] BYREF
  int v102; // [rsp+70h] [rbp-39h] BYREF
  int v103; // [rsp+78h] [rbp-31h] BYREF
  volatile signed __int32 *v104; // [rsp+80h] [rbp-29h] BYREF
  volatile signed __int32 *v105; // [rsp+88h] [rbp-21h] BYREF
  __int64 v106; // [rsp+90h] [rbp-19h] BYREF
  char v107[8]; // [rsp+98h] [rbp-11h] BYREF
  volatile signed __int32 *v108; // [rsp+A0h] [rbp-9h] BYREF
  char v109[8]; // [rsp+A8h] [rbp-1h] BYREF
  volatile signed __int32 *v110; // [rsp+B0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]
  int v113; // [rsp+120h] [rbp+77h] BYREF
  int v114; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = 0;
  v2 = a1;
  if ( !*((_BYTE *)a1 + 168)
    || !(*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 168LL))(a1)
    || !UiaClientsAreListening() )
  {
    v3 = v94;
    goto LABEL_3;
  }
  v6 = *(_QWORD *)v2;
  v3 = v2;
  v94 = v2;
  (*(void (__fastcall **)(volatile signed __int32 *))(v6 + 8))(v2);
LABEL_10:
  v7 = (volatile signed __int32 **)sub_180090A10;
  v8 = sub_180090BC0;
  v9 = sub_180141DA0;
  while ( 1 )
  {
    v10 = *(__int64 (__fastcall **)())(*(_QWORD *)v3 + 24LL);
    if ( v10 == sub_180076180 )
    {
      v11 = (volatile signed __int32 *)*((_QWORD *)v3 + 9);
      v96 = v11;
      if ( v11 )
      {
        v12 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL);
        if ( v12 == sub_180141DA0 )
        {
          sub_180141DA0(v11);
        }
        else if ( v12 == sub_180145D10 )
        {
          sub_180145D10(v11);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v12)(
            v11,
            sub_180090A10,
            sub_180141DA0,
            sub_180090BC0);
        }
        v11 = v96;
        v7 = (volatile signed __int32 **)sub_180090A10;
        v8 = sub_180090BC0;
      }
      v13 = &v96;
    }
    else
    {
      v13 = (volatile signed __int32 **)((__int64 (__fastcall *)(volatile signed __int32 *, volatile signed __int32 **, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v10)(
                                          v3,
                                          &v96,
                                          sub_180141DA0,
                                          sub_180090BC0);
      v11 = v96;
      v7 = (volatile signed __int32 **)sub_180090A10;
      v8 = sub_180090BC0;
    }
    v14 = *v13 != 0LL;
    if ( v11 )
    {
      v96 = 0LL;
      v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v11 + 16LL);
      if ( v15 == sub_180090EF0 )
      {
        if ( _InterlockedExchangeAdd(v11 + 61, 0xFFFFFFFF) != 1 )
          goto LABEL_25;
        v27 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v11 + 648LL);
        if ( v27 == sub_18005F860 )
        {
          sub_18005F860((void *)v11, 1);
          goto LABEL_158;
        }
      }
      else
      {
        if ( (char *)v15 != (char *)sub_180090BC0 )
        {
          if ( (char *)v15 != (char *)sub_180090A10 )
          {
            if ( (char *)v15 == (char *)sub_180090870 )
              sub_180090870(v11, sub_180090A10, v9, sub_180090BC0);
            else
              ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v15)(
                v11,
                sub_180090A10,
                v9,
                sub_180090BC0);
            goto LABEL_26;
          }
          if ( _InterlockedExchangeAdd(v11 + 53, 0xFFFFFFFF) == 1 )
          {
            v27 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v11 + 648LL);
            if ( (char *)v27 == (char *)sub_18008CCD0 )
            {
              sub_18008CCD0(v11, 1LL, v9, sub_180090BC0);
              goto LABEL_158;
            }
            goto LABEL_227;
          }
LABEL_25:
          v3 = v94;
          goto LABEL_26;
        }
        if ( _InterlockedExchangeAdd(v11 + 53, 0xFFFFFFFF) != 1 )
          goto LABEL_25;
        v27 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v11 + 648LL);
        if ( (char *)v27 == (char *)sub_18005EA50 )
        {
          sub_18005EA50((__int64)v11, 1);
          goto LABEL_158;
        }
      }
LABEL_227:
      ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v27)(
        v11,
        1LL,
        v9,
        sub_180090BC0);
LABEL_158:
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      goto LABEL_25;
    }
LABEL_26:
    v16 = *(_QWORD *)v3;
    if ( !v14 )
      break;
    v17 = *(__int64 (__fastcall **)())(v16 + 24);
    if ( v17 == sub_180076180 )
    {
      v18 = *((_QWORD *)v3 + 9);
      v99 = v18;
      if ( v18 )
      {
        v19 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 8LL);
        if ( v19 == sub_180141DA0 )
        {
          sub_180141DA0(v18);
        }
        else if ( v19 == sub_180145D10 )
        {
          sub_180145D10(v18);
        }
        else
        {
          ((void (__fastcall *)(__int64, volatile signed __int32 **, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v19)(
            v18,
            v7,
            v9,
            v8);
        }
      }
      v20 = (volatile signed __int32 **)&v99;
LABEL_33:
      v21 = *v20;
      *v20 = 0LL;
      goto LABEL_34;
    }
    v20 = (volatile signed __int32 **)((__int64 (__fastcall *)(volatile signed __int32 *, __int64 *, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v17)(
                                        v3,
                                        &v99,
                                        v9,
                                        v8);
    v7 = &v105;
    v21 = 0LL;
    if ( &v105 != v20 )
      goto LABEL_33;
LABEL_34:
    v22 = v3;
    v94 = v21;
    v105 = v3;
    v3 = v21;
    if ( v105 )
    {
      v23 = *(_QWORD *)v22;
      v105 = 0LL;
      v24 = *(__int64 (__fastcall **)(_QWORD))(v23 + 16);
      if ( v24 == sub_180090BC0 )
      {
        if ( _InterlockedExchangeAdd(v22 + 53, 0xFFFFFFFF) != 1 )
          goto LABEL_42;
        v25 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v22 + 648LL);
        if ( v25 == sub_18005EA50 )
        {
          sub_18005EA50((__int64)v22, 1);
          goto LABEL_162;
        }
      }
      else if ( (char *)v24 == (char *)sub_180090870 )
      {
        if ( _InterlockedExchangeAdd(v22 + 61, 0xFFFFFFFF) != 1 )
          goto LABEL_42;
        v25 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v22 + 648LL);
        if ( (char *)v25 == (char *)sub_180090150 )
        {
          sub_180090150(v22, 1LL, v9, v8);
          goto LABEL_162;
        }
      }
      else
      {
        if ( v24 != sub_180090A10 )
        {
          if ( v24 == sub_1800964C0 )
            sub_1800964C0(v22);
          else
            ((void (__fastcall *)(volatile signed __int32 *, volatile signed __int32 **, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v24)(
              v22,
              v7,
              v9,
              v8);
          goto LABEL_43;
        }
        if ( _InterlockedExchangeAdd(v22 + 53, 0xFFFFFFFF) != 1 )
          goto LABEL_42;
        v25 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v22 + 648LL);
        if ( (char *)v25 == (char *)sub_18008CCD0 )
        {
          sub_18008CCD0(v22, 1LL, v9, v8);
LABEL_162:
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
LABEL_42:
          v3 = v94;
          goto LABEL_43;
        }
      }
      ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v25)(
        v22,
        1LL,
        v9,
        v8);
      goto LABEL_162;
    }
LABEL_43:
    v26 = v99;
    v7 = (volatile signed __int32 **)sub_180090A10;
    v9 = sub_180141DA0;
    v8 = sub_180090BC0;
    if ( v99 )
    {
      v99 = 0LL;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))(*(_QWORD *)v26 + 16LL))(
        v26,
        sub_180090A10,
        sub_180141DA0,
        sub_180090BC0);
      goto LABEL_10;
    }
  }
  v2 = a1;
  v1 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))(v16 + 304))(
         v3,
         v7,
         v9,
         v8) )
  {
    v4 = 1;
    goto LABEL_4;
  }
LABEL_3:
  v4 = 0;
LABEL_4:
  if ( (v1 & 1) != 0 && v3 )
  {
    v28 = *(_QWORD *)v3;
    v94 = 0LL;
    v29 = *(__int64 (__fastcall **)())(v28 + 16);
    if ( v29 != sub_180090EF0 )
      goto LABEL_65;
    if ( _InterlockedExchangeAdd(v3 + 61, 0xFFFFFFFF) == 1 )
    {
      v30 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v3 + 648LL);
      if ( v30 == sub_18005F860 )
        sub_18005F860((void *)v3, 1);
      else
        v30((void *)v3, 1);
      v3 = (volatile signed __int32 *)qword_18075FC18;
      if ( qword_18075FC18 )
      {
        v29 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_65:
        ((void (__fastcall *)(volatile signed __int32 *))v29)(v3);
      }
    }
  }
  if ( !v4 )
    return 0LL;
  v31 = *(_QWORD *)v2;
  v32 = 0LL;
  i = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(v31 + 304))(v2) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    v32 = v2;
    for ( i = v2; ; v32 = i )
    {
      v33 = *(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v32 + 280LL);
      if ( (char *)v33 == (char *)sub_180068E00 )
      {
        v34 = (volatile signed __int32 *)*((_QWORD *)v32 + 20);
        v97 = v34;
        if ( v34 )
        {
          v35 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL);
          if ( v35 == sub_1800642E0 )
          {
            _InterlockedIncrement(v34 + 67);
            v32 = i;
          }
          else
          {
            v35((__int64)v34);
          }
          v34 = v97;
        }
        v36 = &v97;
      }
      else
      {
        v36 = (volatile signed __int32 **)v33(v32, &v97);
        v34 = v97;
      }
      v37 = *v36 != 0LL;
      if ( v34 )
      {
        v97 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      }
      if ( !v37 )
        break;
      v88 = (*(__int64 (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)v32 + 280LL))(v32, v107);
      sub_1800904D8(&i, v88);
      sub_1800905C0(v107);
    }
  }
  v93 = v32;
  v38 = v32;
  if ( v32 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 8LL))(v32);
  while ( v38 && !(*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 168LL))(v38) )
  {
    v89 = (*(__int64 (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)v38 + 24LL))(v38, v109);
    sub_1800904D8(&v93, v89);
    sub_1800905C0(v109);
    v38 = v93;
  }
  v39 = sub_1800077E0;
  v40 = sub_1800077E0;
  v41 = sub_1800077E0;
  if ( v32 )
  {
    v42 = *(_QWORD *)v32;
    i = 0LL;
    v43 = *(__int64 (__fastcall **)(_QWORD))(v42 + 16);
    if ( v43 == sub_1800964C0 )
    {
      if ( _InterlockedExchangeAdd(v32 + 57, 0xFFFFFFFF) == 1 )
      {
        v80 = *(__int64 (__fastcall **)())(*(_QWORD *)v32 + 656LL);
        if ( v80 == sub_1800884E0 )
        {
          v81 = *((_QWORD *)v32 + 81);
          if ( v81 )
            *(_QWORD *)(v81 + 16) = 0LL;
          v82 = (volatile signed __int32 *)*((_QWORD *)v32 + 81);
          if ( v82 )
          {
            *((_QWORD *)v32 + 81) = 0LL;
            v83 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL);
            if ( v83 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v82 + 3, 0xFFFFFFFF) == 1 )
              {
                v84 = *(__int64 (__fastcall **)())(*(_QWORD *)v82 + 32LL);
                if ( v84 == sub_180096360 || v84 == sub_180145FA0 || v84 == sub_18008B370 )
                {
                  *((_DWORD *)v82 + 3) = -1073741823;
                  operator delete((void *)v82);
                }
                else if ( (char *)v84 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v82, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64, _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char)))v84)(
                    v82,
                    1LL,
                    sub_1800077E0,
                    sub_1800077E0);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char)))v83)(
                v82,
                sub_1800077E0,
                sub_1800077E0,
                sub_1800077E0);
            }
          }
          sub_180008184((__int64 *)v32 + 76);
          sub_180008184((__int64 *)v32 + 75);
          sub_18014A504(v32 + 148);
          sub_18014A504(v32 + 146);
          sub_180115B30(v32 + 144);
          sub_180008184((__int64 *)v32 + 71);
          sub_180008184((__int64 *)v32 + 70);
          sub_18012DECC(v32 + 138);
          *((_DWORD *)v32 + 57) = -1073741823;
          sub_180065CE0(v32);
          operator delete((void *)v32);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64, _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char)))v80)(
            v32,
            1LL,
            sub_1800077E0,
            sub_1800077E0);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v38 = v93;
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char)))v43)(
        v32,
        sub_1800077E0,
        sub_1800077E0,
        sub_1800077E0);
    }
  }
  if ( !v38 )
    return 0LL;
  pProvider = 0LL;
  v44 = *(__int64 (__fastcall **)())(*(_QWORD *)v38 + 376LL);
  if ( v44 == sub_18006AA40 )
  {
    pProvider = 0LL;
    v45 = (IRawElementProviderSimple **)(v38 + 46);
    if ( *((_QWORD *)v38 + 23) )
      goto LABEL_88;
    v60 = (volatile signed __int32 **)(v38 + 44);
    if ( *((_QWORD *)v38 + 22) )
      goto LABEL_123;
    *v60 = 0LL;
    v106 = 0LL;
    v61 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v104 = v61;
    v62 = v61;
    if ( v61 )
    {
      v63 = qword_18075FC18;
      *(_QWORD *)v61 = &off_180657FC0;
      *(_QWORD *)v61 = off_18060C6B0;
      *((_DWORD *)v61 + 3) = 1;
      if ( v63 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
      v104 = 0LL;
      *(_QWORD *)v62 = off_1805FE1F0;
      *((_QWORD *)v62 + 2) = v38;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 8LL))(v62);
      *v60 = v62;
      v64 = *(_QWORD *)v62;
      v106 = 0LL;
      v65 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v64 + 16);
      if ( v65 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(v62 + 3, 0xFFFFFFFF) == 1 )
        {
          v85 = *(__int64 (__fastcall **)())(*(_QWORD *)v62 + 32LL);
          if ( v85 == sub_180096360 || v85 == sub_180145FA0 || v85 == sub_18008B370 )
          {
            *((_DWORD *)v62 + 3) = -1073741823;
            operator delete((void *)v62);
          }
          else if ( (char *)v85 == (char *)sub_1800077E0 )
          {
            sub_1800077E0(v62, 1);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v85)(v62, 1LL);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        v38 = v93;
      }
      else
      {
        v65(v62);
      }
      v48 = 0;
    }
    else
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v104);
      sub_180008184(&v106);
      v48 = -2147024882;
      sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
      sub_1800E45D0(retaddr, 56LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
    }
    if ( v48 >= 0 )
    {
LABEL_123:
      v66 = *v45;
      if ( *v45 )
      {
        *v45 = 0LL;
        ((void (__fastcall *)(IRawElementProviderSimple *, _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char)))v66->lpVtbl->Release)(
          v66,
          v39,
          v40,
          v41);
      }
      v67 = *v60;
      if ( *v60 )
        (*(void (__fastcall **)(volatile signed __int32 *, _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v67 + 8LL))(
          *v60,
          v39,
          v40,
          v41);
      v68 = *(__int64 (__fastcall **)())(*(_QWORD *)v38 + 584LL);
      if ( v68 == sub_1800890D0 )
      {
        v113 = 50000;
        v114 = 11;
        v108 = v67;
        *v45 = 0LL;
        v101 = 0LL;
        v73 = sub_18008B4E0(&v101, &v108, &v114, &v113);
        v48 = v73;
        if ( v73 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            783LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v73);
          sub_1800FDEDC(&v101);
        }
        else
        {
          v74 = v101;
          v75 = sub_1801232D8(v101, &unk_1805EE428, v45);
          v48 = v75;
          if ( v75 < 0 )
            sub_1800E45D0(
              retaddr,
              784LL,
              "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
              (unsigned int)v75);
          if ( v74 )
          {
            v101 = 0LL;
            sub_180095A10(v74);
          }
        }
        goto LABEL_134;
      }
      if ( v68 == sub_180088180 )
      {
        v102 = 50007;
        v103 = 591;
        v110 = v67;
        *v45 = 0LL;
        v100 = 0LL;
        v69 = sub_18008B4E0(&v100, &v110, &v103, &v102);
        v48 = v69;
        if ( v69 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            783LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v69);
          sub_1800FDEDC(&v100);
        }
        else
        {
          v70 = v100;
          v71 = sub_1801232D8(v100, &unk_1805EE428, v45);
          v48 = v71;
          if ( v71 < 0 )
            sub_1800E45D0(
              retaddr,
              784LL,
              "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
              (unsigned int)v71);
          if ( v70 )
          {
            v100 = 0LL;
            sub_180095A10(v70);
          }
        }
        goto LABEL_134;
      }
      if ( (char *)v68 == (char *)sub_180067190 )
      {
        v86 = sub_180067190(v38, v67, &unk_1805EE428, v45);
        goto LABEL_191;
      }
      if ( (char *)v68 == (char *)sub_18008D960 )
      {
        v48 = sub_18008D960(v38, v67, &unk_1805EE428, v45);
      }
      else if ( (char *)v68 == (char *)sub_18008E660 )
      {
        v48 = sub_18008E660(v38, v67, &unk_1805EE428, v45);
      }
      else if ( (char *)v68 == (char *)sub_1800FDD80 )
      {
        v48 = sub_1800FDD80(v38, v67, &unk_1805EE428, v45);
      }
      else if ( (char *)v68 == (char *)sub_18005FBB0 )
      {
        v48 = sub_18005FBB0((__int64)v38, (int)v67, (int)&unk_1805EE428, (__int64)v45);
      }
      else
      {
        v86 = ((__int64 (__fastcall *)(volatile signed __int32 *, volatile signed __int32 *, void *, IRawElementProviderSimple **))v68)(
                v38,
                v67,
                &unk_1805EE428,
                v45);
LABEL_191:
        v48 = v86;
      }
LABEL_134:
      if ( v67 )
      {
        v72 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL);
        if ( v72 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v67 + 3, 0xFFFFFFFF) == 1 )
          {
            v87 = *(__int64 (__fastcall **)())(*(_QWORD *)v67 + 32LL);
            if ( v87 == sub_180096360 || v87 == sub_180145FA0 || v87 == sub_18008B370 )
            {
              *((_DWORD *)v67 + 3) = -1073741823;
              operator delete((void *)v67);
            }
            else if ( (char *)v87 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v67, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v87)(v67, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
          v38 = v93;
        }
        else
        {
          v72(v67);
        }
      }
      if ( v48 < 0 )
      {
        sub_1800E45D0(retaddr, 653LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v48);
      }
      else
      {
LABEL_88:
        v46 = *v45;
        QueryInterface = (__int64 (__fastcall *)())(*v45)->lpVtbl->QueryInterface;
        if ( QueryInterface == sub_180095930 )
        {
          sub_180095C50(&unk_1805EE428, &iid);
          pProvider = v46;
          ((void (__fastcall *)(IRawElementProviderSimple *))v46->lpVtbl->AddRef)(v46);
          v48 = 0;
        }
        else
        {
          v90 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, void *, IRawElementProviderSimple **, _DWORD *(__fastcall *)(_DWORD *, char)))QueryInterface)(
                  *v45,
                  &unk_1805EE428,
                  &pProvider,
                  v41);
          v48 = v90;
          if ( v90 < 0 )
            sub_1800E45D0(retaddr, 656LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v90);
        }
      }
    }
    else
    {
      sub_1800E45D0(retaddr, 651LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v48);
    }
  }
  else
  {
    v48 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, IRawElementProviderSimple **, _DWORD *(__fastcall *)(_DWORD *, char)))v44)(
            v38,
            &unk_1805EE428,
            &pProvider,
            v41);
  }
  if ( v48 < 0 )
  {
    v91 = (unsigned int)v48;
    v92 = 1117LL;
LABEL_253:
    sub_1800E45D0(retaddr, v92, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v91);
    sub_180134398(&pProvider);
    sub_1800905C0(&v93);
    return (unsigned int)v48;
  }
  v49 = UiaRaiseAutomationEvent(pProvider, 20005);
  v48 = v49;
  if ( v49 < 0 )
  {
    v91 = (unsigned int)v49;
    v92 = 1118LL;
    goto LABEL_253;
  }
  v50 = (volatile signed __int32 *)pProvider;
  if ( pProvider )
  {
    pProvider = 0LL;
    v51 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL);
    if ( (char *)v51 == (char *)sub_180095A10 )
    {
      if ( _InterlockedExchangeAdd(v50 + 27, 0xFFFFFFFF) == 1 )
      {
        v76 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v50 + 64LL);
        if ( v76 == sub_180063D40 )
        {
          *((_DWORD *)v50 + 27) = -1073741823;
          v77 = (volatile signed __int32 *)*((_QWORD *)v50 + 11);
          if ( v77 )
          {
            *((_QWORD *)v50 + 11) = 0LL;
            v78 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL);
            if ( v78 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v77 + 3, 0xFFFFFFFF) == 1 )
              {
                v79 = *(__int64 (__fastcall **)())(*(_QWORD *)v77 + 32LL);
                if ( v79 == sub_180096360 || v79 == sub_180145FA0 || v79 == sub_18008B370 )
                {
                  *((_DWORD *)v77 + 3) = -1073741823;
                  operator delete((void *)v77);
                }
                else if ( (char *)v79 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v77, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v79)(v77, 1LL);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v78(v77);
            }
          }
          operator delete((void *)v50);
        }
        else
        {
          v76((__int64)v50, 1);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v38 = v93;
    }
    else
    {
      v51(v50);
    }
  }
  if ( v38 )
  {
    v52 = *(_QWORD *)v38;
    v93 = 0LL;
    v53 = *(void (__fastcall **)(__int64))(v52 + 16);
    if ( (char *)v53 == (char *)sub_1800964C0 )
    {
      if ( _InterlockedExchangeAdd(v38 + 57, 0xFFFFFFFF) == 1 )
      {
        v54 = *(__int64 (__fastcall **)())(*(_QWORD *)v38 + 656LL);
        if ( v54 == sub_1800884E0 )
        {
          v55 = *((_QWORD *)v38 + 81);
          if ( v55 )
            *(_QWORD *)(v55 + 16) = 0LL;
          v56 = (volatile signed __int32 *)*((_QWORD *)v38 + 81);
          if ( v56 )
          {
            *((_QWORD *)v38 + 81) = 0LL;
            v57 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL);
            if ( v57 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v56 + 3, 0xFFFFFFFF) == 1 )
              {
                v58 = *(__int64 (__fastcall **)())(*(_QWORD *)v56 + 32LL);
                if ( v58 == sub_180096360 || v58 == sub_180145FA0 || v58 == sub_18008B370 )
                {
                  *((_DWORD *)v56 + 3) = -1073741823;
                  operator delete((void *)v56);
                }
                else if ( (char *)v58 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v56, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v58)(v56, 1LL);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v57(v56);
            }
          }
          sub_180008184((__int64 *)v38 + 76);
          sub_180008184((__int64 *)v38 + 75);
          sub_18014A504(v38 + 148);
          sub_18014A504(v38 + 146);
          sub_180115B30(v38 + 144);
          sub_180008184((__int64 *)v38 + 71);
          sub_180008184((__int64 *)v38 + 70);
          sub_18012DECC(v38 + 138);
          *((_DWORD *)v38 + 57) = -1073741823;
          sub_180065CE0(v38);
          operator delete((void *)v38);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v54)(v38, 1LL);
        }
        if ( qword_18075FC18 )
        {
          v53 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
          v59 = qword_18075FC18;
          goto LABEL_112;
        }
      }
    }
    else
    {
      v59 = (__int64)v38;
LABEL_112:
      v53(v59);
    }
  }
  return 0LL;
}
