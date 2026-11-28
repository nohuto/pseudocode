/*
 * XREFs of sub_1800E7EC0 @ 0x1800E7EC0
 * Callers:
 *     sub_1802CCDD0 @ 0x1802CCDD0 (sub_1802CCDD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800956C0 @ 0x1800956C0 (sub_1800956C0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DE814 @ 0x1801DE814 (sub_1801DE814.c)
 *     sub_1802CDA3C @ 0x1802CDA3C (sub_1802CDA3C.c)
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 */

__int64 __fastcall sub_1800E7EC0(
        __int64 a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int32 **a5)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v11; // r8
  _DWORD *v12; // rcx
  signed __int64 *v13; // rdi
  _WORD *v14; // rax
  int v15; // esi
  __int64 v16; // rax
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v19; // rbx
  unsigned int v20; // r12d
  __int64 v21; // rsi
  __int64 v22; // rcx
  LPITEMIDLIST v23; // rax
  __int64 v24; // rax
  bool v25; // zf
  __int64 v26; // rax
  volatile signed __int32 **v27; // r8
  __int64 v28; // rax
  __int64 (__fastcall *v29)(volatile signed __int32 *); // rbx
  _QWORD *(__fastcall *v30)(volatile signed __int32 *, char); // rsi
  void *v31; // rcx
  __int64 v32; // rsi
  signed __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  int v41; // eax
  int v42; // eax
  __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  int v46; // [rsp+30h] [rbp-51h]
  __int64 v47; // [rsp+38h] [rbp-49h] BYREF
  void *v48; // [rsp+40h] [rbp-41h] BYREF
  int v49; // [rsp+48h] [rbp-39h] BYREF
  volatile signed __int32 *v50; // [rsp+50h] [rbp-31h] BYREF
  __int64 v51; // [rsp+58h] [rbp-29h]
  int v52; // [rsp+60h] [rbp-21h] BYREF
  const char *v53; // [rsp+68h] [rbp-19h]
  __int64 v54; // [rsp+70h] [rbp-11h]
  char v55; // [rsp+78h] [rbp-9h]
  _QWORD v56[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v57; // [rsp+90h] [rbp+Fh]
  DWORD v58; // [rsp+98h] [rbp+17h]
  int *v59; // [rsp+A0h] [rbp+1Fh]
  void *retaddr; // [rsp+D8h] [rbp+57h]

  v8 = sub_1800E8500();
  v9 = qword_18075F670;
  v56[1] = v8;
  v55 = 0;
  v59 = &v52;
  v52 = 0;
  v53 = "AppsFolder_BindToObject";
  v54 = 0LL;
  v56[0] = 0LL;
  v57 = 0LL;
  v58 = 0;
  if ( !qword_18075F670 )
    goto LABEL_63;
  CurrentThreadId = GetCurrentThreadId();
  v11 = CurrentThreadId % 0x14uLL;
  v12 = *(_DWORD **)(v9 + 8 * v11);
  v13 = (signed __int64 *)(v9 + 8 * v11);
  if ( !v12 )
  {
LABEL_47:
    v12 = malloc(0x18uLL);
    if ( v12 )
    {
      *(_QWORD *)v12 = 0LL;
      v12[2] = CurrentThreadId;
      *((_QWORD *)v12 + 2) = 0LL;
      _m_prefetchw(v13);
      do
      {
        v34 = *v13;
        *((_QWORD *)v12 + 2) = *v13;
      }
      while ( v34 != _InterlockedCompareExchange64(v13, (signed __int64)v12, v34) );
      goto LABEL_4;
    }
LABEL_63:
    v12 = 0LL;
    goto LABEL_4;
  }
  while ( v12[2] != CurrentThreadId )
  {
    v12 = (_DWORD *)*((_QWORD *)v12 + 2);
    if ( !v12 )
      goto LABEL_47;
  }
LABEL_4:
  v56[0] = v12;
  if ( v12 )
  {
    v57 = *(_QWORD *)v12;
    *(_QWORD *)v12 = v56;
    v58 = GetCurrentThreadId();
  }
  if ( a2 )
  {
    if ( a2->mkid.cb )
    {
      v14 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
      if ( v14 )
      {
        if ( *v14 )
        {
          v15 = -2147024809;
          *a5 = 0LL;
          goto LABEL_44;
        }
      }
    }
  }
  v15 = 0;
  v46 = 0;
  *a5 = 0LL;
  v16 = *(_QWORD *)a4 - 0x414857E8BC110B6DLL;
  if ( *(_QWORD *)a4 == 0x414857E8BC110B6DLL )
    v16 = *(_QWORD *)(a4 + 8) + 0x5A0C4DA5FE6E3957LL;
  if ( !v16 )
    goto LABEL_13;
  v35 = *(_QWORD *)a4 - 0x44468CF2886D8EEBLL;
  if ( *(_QWORD *)a4 == 0x44468CF2886D8EEBLL )
    v35 = *(_QWORD *)(a4 + 8) + 0x663042E24532FD73LL;
  if ( !v35 )
  {
LABEL_13:
    v51 = 0LL;
    v17 = 0LL;
    v18 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v19 = v18;
    v20 = -2147024882;
    if ( v18 )
    {
      v21 = qword_18075FC18;
      *((_DWORD *)v18 + 3) = 1;
      *(_QWORD *)v18 = off_1805F67D0;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      *(_QWORD *)v19 = off_1805F66F8;
      *((_QWORD *)v19 + 2) = 0LL;
      *((_QWORD *)v19 + 3) = 0LL;
      if ( *((_QWORD *)v19 + 2) != a1 )
      {
        if ( a1 )
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 100));
        v22 = *((_QWORD *)v19 + 2);
        *((_QWORD *)v19 + 2) = a1;
        if ( v22 )
          sub_1800956C0(v22);
      }
      v23 = ILCloneFirst(a2);
      *((_QWORD *)v19 + 3) = v23;
      if ( v23 )
      {
        v15 = 0;
      }
      else
      {
        v15 = -2147024882;
        sub_180145174(retaddr, 1181LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", 2147942414LL);
      }
      v46 = v15;
      v17 = v19;
    }
    v50 = v17;
    v51 = 0LL;
    if ( !v17 )
    {
      sub_1800E45D0((int)retaddr, 273, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", -2147024882);
      sub_180008184((__int64 *)&v50);
      goto LABEL_45;
    }
    if ( v15 < 0 )
      goto LABEL_35;
    v24 = *(_QWORD *)a4 - 0x414857E8BC110B6DLL;
    if ( *(_QWORD *)a4 == 0x414857E8BC110B6DLL )
      v24 = *(_QWORD *)(a4 + 8) + 0x5A0C4DA5FE6E3957LL;
    v25 = v24 == 0;
    v26 = *(_QWORD *)v17;
    if ( v25 )
    {
      if ( *(__int64 (__fastcall **)(__int64 *, _DWORD *, __int64 **))v26 == sub_1800E5F50 )
      {
        *a5 = 0LL;
        if ( *(_DWORD *)a4 || *(_DWORD *)(a4 + 4) || *(_DWORD *)(a4 + 8) != 192 || *(_DWORD *)(a4 + 12) != 1174405120 )
        {
          if ( sub_180095C50((_DWORD *)a4, dword_1805F6680) )
          {
            *v27 = v17;
            v15 = 0;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
          }
          else
          {
            v15 = -2147467262;
          }
        }
        else
        {
          *a5 = v17;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
          v15 = 0;
        }
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, volatile signed __int32 **))v26)(
                v17,
                a4,
                a5);
      }
      if ( v15 >= 0 )
        goto LABEL_34;
      v43 = (unsigned int)v15;
      v44 = 279LL;
    }
    else
    {
      v45 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, __int64, volatile signed __int32 **))(v26 + 24))(
              v17,
              0LL,
              0LL,
              a4,
              a5);
      v15 = v45;
      if ( v45 >= 0 )
      {
LABEL_34:
        v46 = v15;
LABEL_35:
        v28 = *(_QWORD *)v17;
        v50 = 0LL;
        v29 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v28 + 16);
        if ( v29 == sub_1800E5ED0 )
        {
          if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
          {
            v30 = *(_QWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)v17 + 40LL);
            if ( (char *)v30 == (char *)sub_1800E5FF0 )
            {
              *(_QWORD *)v17 = off_1805F66F8;
              v31 = (void *)*((_QWORD *)v17 + 3);
              *((_QWORD *)v17 + 3) = 0LL;
              CoTaskMemFree(v31);
              v32 = *((_QWORD *)v17 + 2);
              if ( v32 )
              {
                *((_QWORD *)v17 + 2) = 0LL;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 100), 0xFFFFFFFF) == 1 )
                {
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v32 + 48) + 32LL))(v32 + 48, 1LL);
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                }
              }
              *((_DWORD *)v17 + 3) = -1073741823;
              operator delete((void *)v17);
            }
            else
            {
              v30(v17, 1);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
          v15 = v46;
        }
        else
        {
          v29(v17);
        }
        goto LABEL_44;
      }
      v43 = (unsigned int)v45;
      v44 = 283LL;
    }
    sub_180145174(retaddr, v44, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v43);
    goto LABEL_34;
  }
  v36 = *(_QWORD *)a4 - 136422LL;
  if ( *(_QWORD *)a4 == 136422LL )
    v36 = *(_QWORD *)(a4 + 8) - 0x46000000000000C0LL;
  if ( v36 )
    goto LABEL_58;
  v37 = sub_1801DE814(v12, a2, &v49);
  v15 = v37;
  if ( v37 < 0 )
    sub_180145174(retaddr, 290LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v37);
  if ( v15 < 0 )
    goto LABEL_44;
  if ( v49 != 2 )
  {
LABEL_58:
    v15 = -2147467262;
  }
  else
  {
    unknown_libname_1(&v48);
    v38 = sub_1802CDA3C(*(_QWORD *)(a1 + 64), a2, &v48);
    v15 = v38;
    if ( v38 < 0 )
      sub_180145174(retaddr, 296LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v38);
    if ( v15 >= 0 )
    {
      v47 = 0LL;
      sub_180008184(&v47);
      v47 = 0LL;
      v40 = sub_1805034AC(v39, &xmmword_18063D430, &unk_180621790, &v47);
      v15 = v40;
      if ( v40 < 0 )
        sub_180145174(retaddr, 300LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v40);
      if ( v15 >= 0 )
      {
        v41 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v47 + 32LL))(v47, v48);
        v15 = v41;
        if ( v41 < 0 )
          sub_180145174(retaddr, 303LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v41);
        if ( v15 >= 0 )
        {
          v42 = (**(__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **))v47)(v47, a4, a5);
          v15 = v42;
          if ( v42 < 0 )
            sub_180145174(retaddr, 308LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v42);
        }
      }
      sub_180008184(&v47);
    }
    sub_1800E4E50(&v48);
  }
LABEL_44:
  v20 = v15;
LABEL_45:
  sub_1800E85E0(&v52);
  return v20;
}
