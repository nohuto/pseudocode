/*
 * XREFs of sub_1800BBEE0 @ 0x1800BBEE0
 * Callers:
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 *     sub_1800BA42C @ 0x1800BA42C (sub_1800BA42C.c)
 *     sub_1800BA508 @ 0x1800BA508 (sub_1800BA508.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C324C @ 0x1800C324C (sub_1800C324C.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_180167310 @ 0x180167310 (sub_180167310.c)
 *     sub_180167320 @ 0x180167320 (sub_180167320.c)
 *     sub_1801E4110 @ 0x1801E4110 (sub_1801E4110.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003A500 @ 0x18003A500 (sub_18003A500.c)
 *     sub_18011E94C @ 0x18011E94C (sub_18011E94C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BBEE0(char *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(__int64, char); // rdi
  __int64 (__fastcall *v5)(); // rdx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // r8
  __int64 (__fastcall *v7)(); // r9
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  volatile signed __int32 *v10; // r14
  void (__fastcall *v11)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()); // rdi
  __int64 (__fastcall *v12)(); // rdi
  volatile signed __int32 *v13; // rdi
  __int64 (__fastcall *v14)(volatile signed __int32 *); // r15
  __int64 (__fastcall *v15)(); // r15
  unsigned __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // r14
  void (__fastcall *v19)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()); // rdi
  __int64 (__fastcall *v20)(); // rdi
  volatile signed __int32 *v21; // rdi
  __int64 (__fastcall *v22)(volatile signed __int32 *); // r15
  __int64 (__fastcall *v23)(); // r15
  __int64 v24; // r14
  void *v25; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 21);
  if ( v2 )
    return v2;
  if ( !a1 )
    goto LABEL_57;
  v4 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
  if ( v4 != sub_1800B9F10 )
  {
    v4((__int64)a1, 1);
    goto LABEL_57;
  }
  v5 = sub_180130BB0;
  v6 = sub_180063F60;
  v7 = sub_180130C30;
  if ( !*((_QWORD *)a1 + 18) )
    goto LABEL_29;
  v8 = 0LL;
  if ( !*((_QWORD *)a1 + 19) )
    goto LABEL_28;
  do
  {
    v9 = *((_QWORD *)a1 + 18);
    v10 = *(volatile signed __int32 **)(v9 + 8 * v8);
    if ( !v10 )
      goto LABEL_26;
    *(_QWORD *)(v9 + 8 * v8) = 0LL;
    v11 = *(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 != (char *)sub_18011EBB0 )
      goto LABEL_24;
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) != 1 )
      goto LABEL_26;
    v12 = *(__int64 (__fastcall **)())(*(_QWORD *)v10 + 40LL);
    if ( v12 == sub_180130BB0 )
    {
      v13 = (volatile signed __int32 *)*((_QWORD *)v10 + 2);
      if ( !v13 )
        goto LABEL_21;
      *((_QWORD *)v10 + 2) = 0LL;
      v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
      if ( v14 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        {
          v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v13 + 32LL);
          if ( (char *)v15 == (char *)sub_180096360 )
            goto LABEL_76;
          goto LABEL_64;
        }
LABEL_21:
        *((_DWORD *)v10 + 3) = -1073741823;
        operator delete((void *)v10);
        goto LABEL_22;
      }
LABEL_92:
      ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))v14)(
        v13,
        sub_180130BB0,
        sub_180063F60,
        sub_180130C30);
      goto LABEL_21;
    }
    if ( v12 == sub_18012BF20 )
    {
      v13 = (volatile signed __int32 *)*((_QWORD *)v10 + 2);
      if ( !v13 )
        goto LABEL_21;
      *((_QWORD *)v10 + 2) = 0LL;
      v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
      if ( v14 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        {
          v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v13 + 32LL);
          if ( (char *)v15 == (char *)sub_180096360 )
            goto LABEL_76;
          goto LABEL_64;
        }
        goto LABEL_21;
      }
      goto LABEL_92;
    }
    if ( v12 == sub_180130C30 )
    {
      v13 = (volatile signed __int32 *)*((_QWORD *)v10 + 2);
      if ( !v13 )
        goto LABEL_21;
      *((_QWORD *)v10 + 2) = 0LL;
      v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
      if ( v14 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        {
          v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v13 + 32LL);
          if ( (char *)v15 == (char *)sub_180096360 )
            goto LABEL_76;
LABEL_64:
          if ( v15 != sub_180145FA0 && (char *)v15 != (char *)sub_18008B370 )
          {
            if ( (char *)v15 == (char *)sub_1800077E0 )
              sub_1800077E0(v13, 1);
            else
              ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))v15)(
                v13,
                1LL,
                sub_180063F60,
                sub_180130C30);
LABEL_68:
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            goto LABEL_21;
          }
LABEL_76:
          *((_DWORD *)v13 + 3) = -1073741823;
          operator delete((void *)v13);
          goto LABEL_68;
        }
        goto LABEL_21;
      }
      goto LABEL_92;
    }
    if ( (char *)v12 == (char *)sub_18003A500 )
      sub_18003A500((__int64)v10, 1);
    else
      ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))v12)(
        v10,
        1LL,
        sub_180063F60,
        sub_180130C30);
LABEL_22:
    v10 = (volatile signed __int32 *)qword_18075FC18;
    if ( qword_18075FC18 )
    {
      v11 = *(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_24:
      v11(v10, v5, v6, v7);
    }
    v5 = sub_180130BB0;
    v6 = sub_180063F60;
    v7 = sub_180130C30;
LABEL_26:
    ++v8;
  }
  while ( v8 < *((_QWORD *)a1 + 19) );
  v2 = 0;
LABEL_28:
  CoTaskMemFree(*((LPVOID *)a1 + 18));
  *((_QWORD *)a1 + 18) = 0LL;
  v5 = sub_180130BB0;
  v6 = sub_180063F60;
  v7 = sub_180130C30;
LABEL_29:
  *((_QWORD *)a1 + 19) = 0LL;
  *((_QWORD *)a1 + 21) = 0LL;
  if ( !*((_QWORD *)a1 + 13) )
    goto LABEL_52;
  v16 = 0LL;
  if ( !*((_QWORD *)a1 + 14) )
    goto LABEL_51;
  while ( 2 )
  {
    v17 = *((_QWORD *)a1 + 13);
    v18 = *(_QWORD *)(v17 + 8 * v16);
    if ( v18 )
    {
      *(_QWORD *)(v17 + 8 * v16) = 0LL;
      v19 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))(*(_QWORD *)v18 + 16LL);
      if ( (char *)v19 != (char *)sub_18011EBB0 )
        goto LABEL_48;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 12), 0xFFFFFFFF) == 1 )
      {
        v20 = *(__int64 (__fastcall **)())(*(_QWORD *)v18 + 40LL);
        if ( v20 == sub_180130BB0 )
        {
          v21 = *(volatile signed __int32 **)(v18 + 16);
          if ( !v21 )
            goto LABEL_45;
          *(_QWORD *)(v18 + 16) = 0LL;
          v22 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
          if ( v22 != sub_180063F60 )
            goto LABEL_93;
          if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
          {
            v23 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 32LL);
            if ( (char *)v23 == (char *)sub_180096360 )
              goto LABEL_74;
            goto LABEL_78;
          }
LABEL_45:
          *(_DWORD *)(v18 + 12) = -1073741823;
          operator delete((void *)v18);
        }
        else
        {
          if ( v20 == sub_18012BF20 )
          {
            v21 = *(volatile signed __int32 **)(v18 + 16);
            if ( !v21 )
              goto LABEL_45;
            *(_QWORD *)(v18 + 16) = 0LL;
            v22 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
            if ( v22 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
              {
                v23 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 32LL);
                if ( (char *)v23 == (char *)sub_180096360 )
                  goto LABEL_74;
                goto LABEL_78;
              }
              goto LABEL_45;
            }
            goto LABEL_93;
          }
          if ( v20 == sub_180130C30 )
          {
            v21 = *(volatile signed __int32 **)(v18 + 16);
            if ( !v21 )
              goto LABEL_45;
            *(_QWORD *)(v18 + 16) = 0LL;
            v22 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
            if ( v22 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
              {
                v23 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 32LL);
                if ( (char *)v23 == (char *)sub_180096360 )
                  goto LABEL_74;
LABEL_78:
                if ( v23 == sub_180145FA0 || (char *)v23 == (char *)sub_18008B370 )
                {
LABEL_74:
                  *((_DWORD *)v21 + 3) = -1073741823;
                  operator delete((void *)v21);
                }
                else if ( (char *)v23 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v21, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))v23)(
                    v21,
                    1LL,
                    sub_180063F60,
                    sub_180130C30);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
              goto LABEL_45;
            }
LABEL_93:
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))v22)(
              v21,
              sub_180130BB0,
              sub_180063F60,
              sub_180130C30);
            goto LABEL_45;
          }
          if ( (char *)v20 == (char *)sub_18003A500 )
            sub_18003A500(v18, 1);
          else
            ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))v20)(
              v18,
              1LL,
              sub_180063F60,
              sub_180130C30);
        }
        v18 = qword_18075FC18;
        if ( qword_18075FC18 )
        {
          v19 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_48:
          v19(v18, v5, v6, v7);
        }
      }
    }
    ++v16;
    v5 = sub_180130BB0;
    v6 = sub_180063F60;
    v7 = sub_180130C30;
    if ( v16 < *((_QWORD *)a1 + 14) )
      continue;
    break;
  }
  v2 = 0;
LABEL_51:
  CoTaskMemFree(*((LPVOID *)a1 + 13));
  *((_QWORD *)a1 + 13) = 0LL;
LABEL_52:
  *((_QWORD *)a1 + 14) = 0LL;
  *((_QWORD *)a1 + 16) = 0LL;
  v24 = *((_QWORD *)a1 + 12);
  if ( v24 )
  {
    *((_QWORD *)a1 + 12) = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)()))(*(_QWORD *)v24 + 16LL))(
      v24,
      v5,
      v6,
      v7);
  }
  sub_180008184((__int64 *)a1 + 11);
  *((_DWORD *)a1 + 21) = -1073741823;
  sub_18011E94C(a1 + 32);
  v25 = (void *)*((_QWORD *)a1 + 1);
  if ( v25 )
  {
    CoTaskMemFree(v25);
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  operator delete(a1);
LABEL_57:
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return v2;
}
