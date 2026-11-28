/*
 * XREFs of sub_180091FD0 @ 0x180091FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002B0F0 @ 0x18002B0F0 (sub_18002B0F0.c)
 *     sub_1800356F0 @ 0x1800356F0 (sub_1800356F0.c)
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_18005F860 @ 0x18005F860 (sub_18005F860.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     sub_180090760 @ 0x180090760 (sub_180090760.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     sub_18014A504 @ 0x18014A504 (sub_18014A504.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180091FD0(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 (__fastcall *v5)(_QWORD); // rdi
  _QWORD **v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD *); // rbx
  int v8; // eax
  int v9; // ebx
  _QWORD *(__fastcall *v10)(__int64, volatile signed __int32 **); // rbx
  volatile signed __int32 *v11; // rbx
  void (__fastcall *v12)(volatile signed __int32 *); // rdi
  volatile signed __int32 **v13; // rax
  bool v14; // si
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  SAFEARRAY *v16; // r9
  LONG v17; // ecx
  HRESULT v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rdx
  __int64 (__fastcall *v22)(volatile signed __int32 *); // r8
  __int64 (__fastcall *v23)(__int64, char); // r9
  __int64 (__fastcall *v24)(volatile signed __int32 *); // rbx
  void *(__fastcall *v26)(void *, char); // rdi
  __int64 v27; // rax
  volatile signed __int32 *v28; // rdi
  __int64 (__fastcall *v29)(volatile signed __int32 *); // r12
  __int64 (__fastcall *v30)(__int64, char); // rbx
  __int64 v31; // r14
  volatile signed __int32 *v32; // rbx
  __int64 (__fastcall *v33)(volatile signed __int32 *); // r14
  volatile signed __int32 *v34; // rbx
  __int64 (__fastcall *v35)(volatile signed __int32 *); // r14
  __int64 v36; // rax
  volatile signed __int32 *v37; // rbx
  __int64 (__fastcall *v38)(volatile signed __int32 *); // r14
  __int64 (__fastcall *v39)(); // r14
  __int64 (__fastcall *v40)(); // r12
  __int64 (__fastcall *v41)(); // r14
  void (__fastcall *v42)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)); // r14
  _QWORD *v43; // [rsp+28h] [rbp-58h] BYREF
  char v44; // [rsp+30h] [rbp-50h]
  volatile signed __int32 *v45; // [rsp+38h] [rbp-48h] BYREF
  LONG rgIndices; // [rsp+40h] [rbp-40h] BYREF
  char v47; // [rsp+44h] [rbp-3Ch]
  char v48; // [rsp+45h] [rbp-3Bh]
  SAFEARRAY *psa[2]; // [rsp+48h] [rbp-38h] BYREF
  char v50; // [rsp+58h] [rbp-28h]
  _DWORD v51[4]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  *a2 = 0LL;
  v4 = *(_QWORD **)(a1 + 80);
  v43 = 0LL;
  v5 = *(__int64 (__fastcall **)(_QWORD))(*v4 + 24LL);
  if ( v5 != sub_180095FA0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD *, _DWORD *, _QWORD **))v5)(v4, &dword_1805EEBE0, &v43);
    goto LABEL_11;
  }
  v6 = (_QWORD **)v4[2];
  if ( !v6 )
  {
LABEL_139:
    v19 = -2147220991;
    goto LABEL_29;
  }
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v6;
  if ( v7 == sub_180090DD0 )
  {
    v48 = 0;
    goto LABEL_10;
  }
  if ( (char *)v7 == (char *)sub_180096730 )
  {
    v44 = 0;
    goto LABEL_10;
  }
  if ( v7 == sub_180090C50 )
  {
LABEL_10:
    sub_180095C50(&dword_1805EEBE0, &iid);
    v43 = v6;
    ((void (__fastcall *)(_QWORD **))(*v6)[1])(v6);
    v9 = 0;
    goto LABEL_11;
  }
  if ( v7 == sub_180090AA0 )
  {
    v8 = sub_180090AA0((__int64)v6, (__int64)&dword_1805EEBE0, &v43);
  }
  else if ( v7 == sub_180090900 )
  {
    v8 = sub_180090900((__int64)v6, (__int64)&dword_1805EEBE0, &v43);
  }
  else if ( v7 == sub_180090760 )
  {
    v8 = sub_180090760((__int64)v6, (__int64)&dword_1805EEBE0, &v43);
  }
  else if ( (char *)v7 == (char *)sub_1800FDBD0 )
  {
    v8 = sub_1800FDBD0(v6, &dword_1805EEBE0, &v43);
  }
  else
  {
    v8 = v7((__int64)v6, (__int64)&dword_1805EEBE0, &v43);
  }
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v8);
LABEL_11:
  if ( v9 < 0 )
    goto LABEL_139;
  v10 = *(_QWORD *(__fastcall **)(__int64, volatile signed __int32 **))(*v43 + 24LL);
  if ( (char *)v10 == (char *)sub_180076180 )
  {
    v11 = (volatile signed __int32 *)v43[9];
    v45 = v11;
    if ( v11 )
    {
      v12 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL);
      if ( (char *)v12 == (char *)sub_180141DA0 )
      {
        sub_180141DA0(v11);
      }
      else if ( (char *)v12 == (char *)sub_180145D10 )
      {
        sub_180145D10(v11);
      }
      else
      {
        v12(v11);
      }
      v11 = v45;
    }
    v13 = &v45;
  }
  else
  {
    v13 = (volatile signed __int32 **)v10((__int64)v43, &v45);
    v11 = v45;
  }
  v14 = *v13 == 0LL;
  if ( v11 )
  {
    v45 = 0LL;
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
    if ( v15 == sub_180090870 )
    {
      if ( _InterlockedExchangeAdd(v11 + 61, 0xFFFFFFFF) != 1 )
        goto LABEL_22;
      v26 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v11 + 648LL);
      if ( v26 == sub_180090150 )
      {
        sub_180090150((void *)v11, 1);
        goto LABEL_42;
      }
    }
    else if ( (char *)v15 == (char *)sub_1800964C0 )
    {
      if ( _InterlockedExchangeAdd(v11 + 57, 0xFFFFFFFF) != 1 )
        goto LABEL_22;
      v26 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v11 + 656LL);
      if ( (char *)v26 == (char *)sub_1800884E0 )
      {
        v27 = *((_QWORD *)v11 + 81);
        if ( v27 )
          *(_QWORD *)(v27 + 16) = 0LL;
        v28 = (volatile signed __int32 *)*((_QWORD *)v11 + 81);
        if ( v28 )
        {
          *((_QWORD *)v11 + 81) = 0LL;
          v29 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL);
          if ( v29 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) == 1 )
            {
              v40 = *(__int64 (__fastcall **)())(*(_QWORD *)v28 + 32LL);
              if ( v40 == sub_180096360 || v40 == sub_180145FA0 || (char *)v40 == (char *)sub_18008B370 )
              {
                *((_DWORD *)v28 + 3) = -1073741823;
                operator delete((void *)v28);
              }
              else if ( (char *)v40 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v28, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v40)(
                  v28,
                  1LL,
                  sub_180090A10,
                  sub_1800884E0);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v29)(
              v28,
              sub_180090BC0,
              sub_180090A10,
              sub_1800884E0);
          }
        }
        sub_180008184((__int64 *)v11 + 76);
        sub_180008184((__int64 *)v11 + 75);
        sub_18014A504(v11 + 148);
        sub_18014A504(v11 + 146);
        sub_180115B30(v11 + 144);
        sub_180008184((__int64 *)v11 + 71);
        sub_180008184((__int64 *)v11 + 70);
        sub_18012DECC(v11 + 138);
        *((_DWORD *)v11 + 57) = -1073741823;
        sub_180065CE0((__int64)v11);
        operator delete((void *)v11);
        goto LABEL_42;
      }
    }
    else
    {
      if ( v15 != sub_180090EF0 )
      {
        if ( v15 == sub_180090BC0 )
        {
          sub_180090BC0(v11);
        }
        else if ( v15 == sub_180090A10 )
        {
          sub_180090A10(v11);
        }
        else if ( v15 == sub_18002B0F0 )
        {
          sub_18002B0F0(v11);
        }
        else if ( v15 == sub_1800359B0 )
        {
          sub_1800359B0(v11);
        }
        else if ( v15 == sub_1800356F0 )
        {
          sub_1800356F0(v11);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v15)(
            v11,
            sub_180090BC0,
            sub_180090A10,
            sub_1800884E0);
        }
        goto LABEL_22;
      }
      if ( _InterlockedExchangeAdd(v11 + 61, 0xFFFFFFFF) != 1 )
        goto LABEL_22;
      v26 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v11 + 648LL);
      if ( v26 == sub_18005F860 )
      {
        sub_18005F860((void *)v11, 1);
        goto LABEL_42;
      }
    }
    ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v26)(
      v11,
      1LL,
      sub_180090A10,
      sub_1800884E0);
LABEL_42:
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
LABEL_22:
  if ( v14 )
  {
    v19 = 0;
  }
  else
  {
    *a2 = 0LL;
    v51[1] = (unsigned __int64)(a1 - 8) >> 32;
    v51[2] = a1 - 8;
    v51[0] = 3;
    psa[0] = SafeArrayCreateVector(3u, 0, 3u);
    v16 = psa[0];
    v17 = 0;
    v47 = 0;
    if ( psa[0] )
    {
      rgIndices = 0;
      psa[1] = (SAFEARRAY *)psa;
      while ( 1 )
      {
        v18 = SafeArrayPutElement(v16, &rgIndices, &v51[v17]);
        v19 = v18;
        if ( v18 < 0 )
          break;
        v17 = ++rgIndices;
        if ( (unsigned __int64)rgIndices >= 3 )
        {
          *a2 = psa[0];
          v19 = 0;
          v50 = 0;
          goto LABEL_29;
        }
        v16 = psa[0];
      }
      sub_1800E45D0(retaddr, 695LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v18);
      v50 = 0;
      SafeArrayDestroy(psa[0]);
    }
    else
    {
      v19 = -2147024882;
      sub_1800E45D0(retaddr, 685LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", 2147942414LL);
    }
    sub_1800E45D0(retaddr, 246LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v19);
  }
LABEL_29:
  v20 = (__int64)v43;
  v21 = sub_180090BC0;
  v22 = sub_180090A10;
  v23 = sub_1800884E0;
  if ( v43 )
  {
    v43 = 0LL;
    v24 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
    if ( (char *)v24 == (char *)sub_1800964C0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 228), 0xFFFFFFFF) != 1 )
        return v19;
      v30 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v20 + 656LL);
      if ( v30 == sub_1800884E0 )
      {
        v36 = *(_QWORD *)(v20 + 648);
        if ( v36 )
          *(_QWORD *)(v36 + 16) = 0LL;
        v37 = *(volatile signed __int32 **)(v20 + 648);
        if ( v37 )
        {
          *(_QWORD *)(v20 + 648) = 0LL;
          v38 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL);
          if ( v38 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v37 + 3, 0xFFFFFFFF) == 1 )
            {
              v41 = *(__int64 (__fastcall **)())(*(_QWORD *)v37 + 32LL);
              if ( v41 == sub_180096360 || v41 == sub_180145FA0 || (char *)v41 == (char *)sub_18008B370 )
              {
                *((_DWORD *)v37 + 3) = -1073741823;
                operator delete((void *)v37);
              }
              else if ( (char *)v41 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v37, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v41)(
                  v37,
                  1LL,
                  sub_180090A10,
                  sub_1800884E0);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v38)(
              v37,
              sub_180090BC0,
              sub_180090A10,
              sub_1800884E0);
          }
        }
        sub_180008184((__int64 *)(v20 + 608));
        sub_180008184((__int64 *)(v20 + 600));
        sub_18014A504(v20 + 592);
        sub_18014A504(v20 + 584);
        sub_180115B30(v20 + 576);
        sub_180008184((__int64 *)(v20 + 568));
        sub_180008184((__int64 *)(v20 + 560));
        sub_18012DECC(v20 + 552);
        *(_DWORD *)(v20 + 228) = -1073741823;
LABEL_56:
        sub_180065CE0(v20);
        operator delete((void *)v20);
LABEL_57:
        v20 = qword_18075FC18;
        if ( !qword_18075FC18 )
          return v19;
        v24 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_59:
        v24((volatile signed __int32 *)v20);
        return v19;
      }
    }
    else
    {
      if ( v24 != sub_1800906D0 )
      {
        if ( v24 == sub_180090BC0 )
        {
          sub_180090BC0((volatile signed __int32 *)v20);
          return v19;
        }
        if ( (char *)v24 == (char *)sub_1800FDB40 )
        {
          sub_1800FDB40(v20);
          return v19;
        }
        if ( (char *)v24 == (char *)sub_180126F50 )
        {
          sub_180126F50(v20);
          return v19;
        }
        if ( v24 == sub_180090A10 )
        {
          sub_180090A10((volatile signed __int32 *)v20);
          return v19;
        }
        if ( v24 == sub_180090870 )
        {
          sub_180090870((volatile signed __int32 *)v20);
          return v19;
        }
        goto LABEL_59;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 212), 0xFFFFFFFF) != 1 )
        return v19;
      v30 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v20 + 656LL);
      if ( v30 == sub_180088EE0 )
      {
        v31 = *(_QWORD *)(v20 + 376);
        if ( v31 )
        {
          *(_QWORD *)(v20 + 376) = 0LL;
          (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))(*(_QWORD *)v31 + 16LL))(
            v31,
            sub_180090BC0,
            sub_180090A10,
            sub_1800884E0);
        }
        v32 = *(volatile signed __int32 **)(v20 + 368);
        if ( v32 )
        {
          *(_QWORD *)(v20 + 368) = 0LL;
          v33 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL);
          if ( v33 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v32 + 3, 0xFFFFFFFF) == 1 )
            {
              v39 = *(__int64 (__fastcall **)())(*(_QWORD *)v32 + 32LL);
              if ( v39 == sub_180096360 || v39 == sub_180145FA0 || (char *)v39 == (char *)sub_18008B370 )
              {
                *((_DWORD *)v32 + 3) = -1073741823;
                operator delete((void *)v32);
              }
              else if ( (char *)v39 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v32, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v39)(
                  v32,
                  1LL,
                  v22,
                  v23);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v33)(
              v32,
              v21,
              v22,
              v23);
          }
        }
        v34 = *(volatile signed __int32 **)(v20 + 360);
        if ( v34 )
        {
          *(_QWORD *)(v20 + 360) = 0LL;
          v35 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL);
          if ( v35 == sub_1800887E0 )
          {
            if ( _InterlockedExchangeAdd(v34 + 3, 0xFFFFFFFF) == 1 )
            {
              v42 = *(void (__fastcall **)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))(*(_QWORD *)v34 + 136LL);
              if ( (char *)v42 == (char *)sub_1800998D0 )
                sub_1800998D0(v34, 1LL);
              else
                v42(v34, 1LL, v22, v23);
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v35)(
              v34,
              v21,
              v22,
              v23);
          }
        }
        sub_180008184((__int64 *)(v20 + 352));
        *(_DWORD *)(v20 + 212) = -1073741823;
        goto LABEL_56;
      }
    }
    ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(__int64, char)))v30)(
      v20,
      1LL,
      sub_180090A10,
      sub_1800884E0);
    goto LABEL_57;
  }
  return v19;
}
