/*
 * XREFs of sub_1800E7710 @ 0x1800E7710
 * Callers:
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800E5724 @ 0x1800E5724 (sub_1800E5724.c)
 *     sub_1800E5790 @ 0x1800E5790 (sub_1800E5790.c)
 *     sub_1800E7480 @ 0x1800E7480 (sub_1800E7480.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CDC9C @ 0x1802CDC9C (sub_1802CDC9C.c)
 */

__int64 __fastcall sub_1800E7710(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5,
        LPVOID *a6,
        _DWORD *a7)
{
  LPVOID *v7; // rbx
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rdi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v14; // r8
  _QWORD *v15; // rcx
  signed __int64 *v16; // rdi
  signed __int64 v17; // rax
  int v18; // r13d
  bool v19; // zf
  __int64 *v20; // rdi
  __int64 v21; // rsi
  HRESULT Instance; // eax
  int v23; // r14d
  bool v24; // r12
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // r9d
  __int64 (__fastcall ***v30)(_QWORD, const IID *, _QWORD *); // rdi
  wchar_t *v31; // rax
  __int64 v32; // rdx
  int v33; // r14d
  wchar_t v34; // cx
  wchar_t *v35; // rax
  wchar_t *v36; // r10
  __int64 v37; // r8
  __int64 v38; // rdx
  _WORD *v39; // rcx
  __int16 v40; // ax
  signed __int64 v41; // r10
  _WORD *v42; // rcx
  __int16 v43; // ax
  DWORD v44; // eax
  volatile signed __int32 *v45; // rbx
  int v46; // r14d
  volatile signed __int32 *v47; // rax
  volatile signed __int32 *v48; // rdi
  __int64 v49; // rsi
  __int64 (__fastcall ****v50)(_QWORD, const IID *, _QWORD *); // xmm1_8
  void (__fastcall *v51)(volatile signed __int32 *); // rdi
  __int64 v52; // r9
  int v53; // eax
  __int64 v54; // rcx
  __int64 (__fastcall ***v55)(_QWORD, const IID *, _QWORD *); // rdi
  __int64 v56; // rdi
  __int64 (__fastcall *v58)(); // rdi
  __int64 v59; // rsi
  __int64 v60; // rsi
  int v61; // esi
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  __int64 (__fastcall ***v66)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v67; // [rsp+40h] [rbp-C0h] BYREF
  int v68; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v72; // [rsp+68h] [rbp-98h] BYREF
  __int64 v73; // [rsp+70h] [rbp-90h] BYREF
  __int64 v74; // [rsp+80h] [rbp-80h] BYREF
  __int64 v75; // [rsp+88h] [rbp-78h]
  __int128 v76; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall ****v77)(_QWORD, const IID *, _QWORD *); // [rsp+A0h] [rbp-60h]
  int v78; // [rsp+B0h] [rbp-50h] BYREF
  const char *v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  char v81; // [rsp+C8h] [rbp-38h]
  _QWORD v82[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v83; // [rsp+E0h] [rbp-20h]
  DWORD v84; // [rsp+E8h] [rbp-18h]
  int *v85; // [rsp+F0h] [rbp-10h]
  __int16 v86; // [rsp+100h] [rbp+0h] BYREF
  const wchar_t *v87; // [rsp+108h] [rbp+8h]
  char v88[44]; // [rsp+120h] [rbp+20h] BYREF
  char v89[548]; // [rsp+14Ch] [rbp+4Ch] BYREF
  _WORD v90[72]; // [rsp+370h] [rbp+270h] BYREF
  _WORD v91[72]; // [rsp+400h] [rbp+300h] BYREF
  wchar_t Str[136]; // [rsp+490h] [rbp+390h] BYREF
  void *retaddr; // [rsp+5E8h] [rbp+4E8h]

  v7 = a6;
  v10 = a1;
  v70 = a1;
  v11 = sub_1800E8500();
  v12 = qword_18075F670;
  v82[1] = v11;
  v81 = 0;
  v85 = &v78;
  v78 = 0;
  v79 = "AppsFolder_ParseDisplayName";
  v80 = 0LL;
  v82[0] = 0LL;
  v83 = 0LL;
  v84 = 0;
  if ( !qword_18075F670 )
    goto LABEL_109;
  CurrentThreadId = GetCurrentThreadId();
  v14 = CurrentThreadId % 0x14uLL;
  v15 = *(_QWORD **)(v12 + 8 * v14);
  v16 = (signed __int64 *)(v12 + 8 * v14);
  if ( v15 )
  {
    while ( *((_DWORD *)v15 + 2) != CurrentThreadId )
    {
      v15 = (_QWORD *)v15[2];
      if ( !v15 )
        goto LABEL_5;
    }
    goto LABEL_8;
  }
LABEL_5:
  v15 = malloc(0x18uLL);
  if ( !v15 )
  {
    v7 = a6;
LABEL_109:
    v15 = 0LL;
    goto LABEL_9;
  }
  *v15 = 0LL;
  *((_DWORD *)v15 + 2) = CurrentThreadId;
  v15[2] = 0LL;
  _m_prefetchw(v16);
  do
  {
    v17 = *v16;
    v15[2] = *v16;
  }
  while ( v17 != _InterlockedCompareExchange64(v16, (signed __int64)v15, v17) );
LABEL_8:
  v7 = a6;
LABEL_9:
  v82[0] = v15;
  if ( v15 )
  {
    v83 = *v15;
    *v15 = v82;
    v84 = GetCurrentThreadId();
  }
  if ( !a4 )
  {
    v23 = -2147024809;
    goto LABEL_81;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v15, &unk_1805F6788, a4);
  *v7 = 0LL;
  v67 = 0LL;
  v69 = 0LL;
  if ( !a3 )
    goto LABEL_15;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)a3 + 80LL))(
         a3,
         L"File System Bind Data",
         &v72) >= 0 )
  {
    v61 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v72)(v72, &unk_1806217A0, &v69);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
    if ( v61 >= 0 )
    {
      v62 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v69 + 32LL))(v69, v88);
      v23 = v62;
      if ( v62 < 0 )
        sub_180145174(retaddr, 203LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v62);
      if ( v23 < 0 )
        goto LABEL_76;
      v63 = sub_1802CDC9C(v10, a4, v89, &v67);
      v23 = v63;
      if ( v63 < 0 )
        sub_180145174(retaddr, 209LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v63);
      goto LABEL_72;
    }
  }
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)a3 + 80LL))(
         a3,
         L"BindApplicationAsFolder",
         &v74) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    v18 = 2;
  }
  else
  {
LABEL_15:
    v18 = 0;
  }
  v19 = *(_QWORD *)(v10 + 104) == 0LL;
  v20 = (__int64 *)(v10 + 104);
  v67 = 0LL;
  if ( !v19 )
    goto LABEL_22;
  v21 = *v20;
  if ( *v20 )
  {
    *v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  Instance = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1805F60C8, (LPVOID *)(v10 + 104));
  v23 = Instance;
  if ( Instance < 0 )
    sub_180145174(retaddr, 637LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)Instance);
  if ( v23 >= 0 )
  {
LABEL_22:
    pv = 0LL;
    v24 = wcsstr(a4, L"DefaultBrowser_NOPUBLISHERID!") == a4 && (int)sub_1800B3BC0((__int64)a4, 0LL, &pv) >= 0;
    v25 = *v20;
    v66 = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v25 + 32LL))(
            v25,
            1LL,
            a4,
            &stru_1805F6738,
            &v66);
    if ( v23 >= 0 )
      goto LABEL_66;
    if ( sub_1800E5724(v27, v26, v28, v29) )
    {
      v30 = v66;
      if ( v66 )
      {
        v66 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v30)[2])(v30);
      }
      if ( v90 )
        v90[0] = 0;
      if ( v91 )
        v91[0] = 0;
      v31 = Str;
      v32 = 130LL;
      v33 = 0;
      while ( v32 != -2147483516 )
      {
        v34 = *(wchar_t *)((char *)v31 + (char *)a4 - (char *)Str);
        if ( !v34 )
          break;
        *v31++ = v34;
        if ( !--v32 )
        {
          --v31;
          v33 = -2147024774;
          break;
        }
      }
      *v31 = 0;
      if ( v33 >= 0 && (v35 = wcsrchr(Str, 0x21u), Str[0] != 33) && v35 && (v36 = v35 + 1, v35[1]) )
      {
        *v35 = 0;
        v23 = 1;
        v37 = 65LL;
        if ( v90 )
        {
          v38 = 65LL;
          v23 = 0;
          v39 = v90;
          while ( v38 != -2147483581 )
          {
            v40 = v39[144];
            if ( !v40 )
              break;
            *v39++ = v40;
            if ( !--v38 )
            {
              --v39;
              v23 = -2147024774;
              break;
            }
          }
          *v39 = 0;
          if ( v23 < 0 )
            goto LABEL_105;
        }
        if ( v91 )
        {
          v23 = 0;
          v41 = (char *)v36 - (char *)v91;
          v42 = v91;
          while ( v37 != -2147483581 )
          {
            v43 = *(_WORD *)((char *)v42 + v41);
            if ( !v43 )
              break;
            *v42++ = v43;
            if ( !--v37 )
            {
              --v42;
              v23 = -2147024774;
              break;
            }
          }
          *v42 = 0;
        }
        if ( v23 < 0 )
          goto LABEL_105;
        v68 = 0;
        *(_QWORD *)&v76 = &v68;
        v77 = &v66;
        *((_QWORD *)&v76 + 1) = a4;
        v44 = GetCurrentThreadId();
        v45 = 0LL;
        v75 = 0LL;
        v46 = v44;
        v47 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v48 = v47;
        if ( v47 )
        {
          v49 = qword_18075FC18;
          *(_QWORD *)v47 = &off_180657FC0;
          *(_QWORD *)v47 = off_1805F6958;
          *((_DWORD *)v47 + 3) = 1;
          if ( v49 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 8LL))(v49);
          v45 = v48;
          v50 = v77;
          *((_OWORD *)v48 + 1) = v76;
          *(_QWORD *)v48 = off_1805F65F8;
          *((_QWORD *)v48 + 4) = v50;
        }
        v75 = 0LL;
        v23 = sub_1800F16B0(0, 32, v46, 0, (DWORD)v45, APTTYPE_STA);
        if ( v45 )
        {
          v51 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL);
          if ( (char *)v51 == (char *)sub_1800ED230 )
          {
            if ( _InterlockedExchangeAdd(v45 + 3, 0xFFFFFFFF) == 1 )
            {
              v58 = *(__int64 (__fastcall **)())(*(_QWORD *)v45 + 32LL);
              if ( v58 == sub_1800ED410 )
              {
                sub_18014A434(v45);
                operator delete((void *)v45);
              }
              else if ( (char *)v58 == (char *)sub_18009F460 )
              {
                v59 = *((_QWORD *)v45 + 4);
                if ( v59 )
                {
                  *((_QWORD *)v45 + 4) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                }
                v60 = *((_QWORD *)v45 + 2);
                if ( v60 )
                {
                  *((_QWORD *)v45 + 2) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                }
                *((_DWORD *)v45 + 3) = -1073741823;
                operator delete((void *)v45);
              }
              else if ( (char *)v58 == (char *)sub_1800E5910 )
              {
                sub_18014A45C(v45);
                operator delete((void *)v45);
              }
              else if ( (char *)v58 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v45, 1);
              }
              else if ( (char *)v58 == (char *)sub_1800F9E10 )
              {
                sub_1800F9E10(v45, 1LL);
              }
              else if ( (char *)v58 == (char *)sub_1801248F0 )
              {
                sub_1801248F0(v45, 1LL);
              }
              else if ( (char *)v58 == (char *)sub_180124750 )
              {
                sub_180124750(v45, 1LL);
              }
              else if ( (char *)v58 == (char *)sub_18010DFA0 )
              {
                sub_18010DFA0(v45, 1LL);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v58)(v45, 1LL);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            v51(v45);
          }
        }
        if ( v23 < 0 )
          goto LABEL_105;
        v23 = v68;
      }
      else
      {
        v23 = -2147024809;
      }
    }
    if ( v23 >= 0 )
    {
LABEL_66:
      if ( v24 )
      {
        v86 = 31;
        v87 = a4;
        v64 = ((__int64 (__fastcall **)(_QWORD, const IID *, __int16 *))*v66)[6](v66, &stru_1805F66C0.fmtid, &v86);
        v23 = v64;
        if ( v64 < 0 )
          sub_180145174(retaddr, 783LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v64);
      }
      v10 = v70;
      if ( v23 >= 0 )
      {
        v52 = *(_QWORD *)(v70 + 56);
        LODWORD(v73) = 3;
        HIDWORD(v73) = v18;
        v53 = sub_1800E5790(&v73, v66, (__int64 *)&v67, v52);
        v23 = v53;
        if ( v53 < 0 )
          sub_180145174(retaddr, 788LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v53);
      }
      goto LABEL_70;
    }
LABEL_105:
    v10 = v70;
LABEL_70:
    CoTaskMemFree(pv);
    v55 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v55)[2])(v55);
    }
LABEL_72:
    if ( v23 >= 0 )
    {
      if ( a7 )
      {
        v65 = sub_1800E7480(v10, 1, (unsigned __int16 **)&v67, a7);
        v23 = v65;
        if ( v65 < 0 )
          sub_180145174(retaddr, 223LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v65);
      }
      if ( v23 >= 0 )
      {
        *a6 = v67;
        v67 = 0LL;
      }
    }
    goto LABEL_76;
  }
  sub_180145174(retaddr, 766LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v23);
LABEL_76:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v54, &unk_1805F6728, a4);
  v56 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  CoTaskMemFree(v67);
LABEL_81:
  sub_1800E85E0(&v78);
  return (unsigned int)v23;
}
