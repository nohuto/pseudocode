/*
 * XREFs of sub_180061560 @ 0x180061560
 * Callers:
 *     sub_180060F50 @ 0x180060F50 (sub_180060F50.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002C604 @ 0x18002C604 (sub_18002C604.c)
 *     sub_18002C664 @ 0x18002C664 (sub_18002C664.c)
 *     sub_18005F5A4 @ 0x18005F5A4 (sub_18005F5A4.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_18005FBB0 @ 0x18005FBB0 (sub_18005FBB0.c)
 *     sub_18005FE90 @ 0x18005FE90 (sub_18005FE90.c)
 *     sub_180060480 @ 0x180060480 (sub_180060480.c)
 *     sub_180061520 @ 0x180061520 (sub_180061520.c)
 *     sub_180062824 @ 0x180062824 (sub_180062824.c)
 *     sub_1800628A0 @ 0x1800628A0 (sub_1800628A0.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180062B04 @ 0x180062B04 (sub_180062B04.c)
 *     sub_180067190 @ 0x180067190 (sub_180067190.c)
 *     sub_18006A6C0 @ 0x18006A6C0 (sub_18006A6C0.c)
 *     sub_18008B4E0 @ 0x18008B4E0 (sub_18008B4E0.c)
 *     sub_18008D960 @ 0x18008D960 (sub_18008D960.c)
 *     sub_18008E660 @ 0x18008E660 (sub_18008E660.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_1800FDD80 @ 0x1800FDD80 (sub_1800FDD80.c)
 *     sub_1800FDEDC @ 0x1800FDEDC (sub_1800FDEDC.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_1801232D8 @ 0x1801232D8 (sub_1801232D8.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803EC45C @ 0x1803EC45C (sub_1803EC45C.c)
 *     sub_1803EC49C @ 0x1803EC49C (sub_1803EC49C.c)
 *     sub_1803EC520 @ 0x1803EC520 (sub_1803EC520.c)
 *     sub_1803EC5BC @ 0x1803EC5BC (sub_1803EC5BC.c)
 *     sub_1803F1DC8 @ 0x1803F1DC8 (sub_1803F1DC8.c)
 *     sub_18056468C @ 0x18056468C (sub_18056468C.c)
 */

LRESULT __fastcall sub_180061560(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *lParam)
{
  unsigned int v5; // r14d
  char v6; // si
  WPARAM v7; // rdi
  UINT v8; // r13d
  __int64 v9; // rbx
  LONG_PTR v10; // r12
  LPARAM v11; // r15
  IRawElementProviderSimple **v13; // r10
  __int64 (__fastcall *v14)(_QWORD); // r9
  IRawElementProviderSimple *v15; // rdx
  __int64 (__fastcall *v16)(); // rbx
  IRawElementProviderSimple **v17; // rbx
  IRawElementProviderSimple *v18; // rbx
  int v19; // ebx
  int v20; // eax
  __int64 (*Release)(void); // rbx
  int *v22; // rbx
  int v23; // edi
  char (__fastcall *v24)(void (__fastcall *)(volatile signed __int32 *), unsigned int, unsigned int); // rsi
  __int64 v25; // rsi
  _QWORD *v26; // rsi
  __int64 (__fastcall *v27)(); // r15
  char v28; // al
  __int64 v29; // rsi
  volatile signed __int32 *v30; // rdi
  int (__fastcall ***v31)(_QWORD, void *, __int64 *); // rbx
  __int64 v32; // rax
  volatile signed __int32 *dwindex; // rsi
  volatile signed __int32 *v34; // rax
  volatile signed __int32 *v35; // r14
  DWORD CurrentThreadId; // eax
  void (__fastcall *v37)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v38)(volatile signed __int32 *); // rbx
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64); // rsi
  int *v41; // rbx
  char (__fastcall *v42)(__int64, unsigned int, unsigned int); // rsi
  __int64 (__fastcall *v43)(); // rax
  _DWORD *v44; // rax
  __int64 v45; // rcx
  volatile signed __int32 *v46; // rbx
  int v47; // eax
  IRawElementProviderSimple *v48; // rax
  volatile signed __int32 *v49; // rbx
  __int64 (__fastcall *v50)(); // rax
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // eax
  int v54; // eax
  ULONG (__stdcall *AddRef)(IRawElementProviderSimple *); // rbx
  volatile signed __int32 *lpVtbl; // r8
  __int64 (__fastcall *v57)(__int64); // rbx
  __int64 v58; // rcx
  int v59; // eax
  int v60; // eax
  __int64 (__fastcall *v61)(); // rax
  __int64 (__fastcall *v62)(); // rax
  int v63; // eax
  __int64 (__fastcall *v64)(); // rbx
  __int64 v65; // rcx
  void *(__fastcall *v66)(void *, char); // rsi
  void *(__fastcall *v67)(void *, char); // rbx
  int v68; // eax
  unsigned __int64 v69; // [rsp+30h] [rbp-B1h]
  _DWORD *v70; // [rsp+30h] [rbp-B1h]
  void (__fastcall *v71)(volatile signed __int32 *); // [rsp+30h] [rbp-B1h]
  IRawElementProviderSimple *v72; // [rsp+30h] [rbp-B1h]
  __int64 v73; // [rsp+30h] [rbp-B1h]
  void (__fastcall *v74)(volatile signed __int32 *); // [rsp+30h] [rbp-B1h]
  __int64 v75; // [rsp+30h] [rbp-B1h]
  int v76; // [rsp+38h] [rbp-A9h] BYREF
  IRawElementProviderSimple *QueryInterface; // [rsp+40h] [rbp-A1h]
  IRawElementProviderSimple **v78; // [rsp+48h] [rbp-99h]
  IRawElementProviderSimple *el; // [rsp+50h] [rbp-91h] BYREF
  void (__fastcall *v80)(volatile signed __int32 *); // [rsp+58h] [rbp-89h] BYREF
  __int64 v81; // [rsp+60h] [rbp-81h] BYREF
  __int64 v82; // [rsp+68h] [rbp-79h] BYREF
  int v83; // [rsp+70h] [rbp-71h] BYREF
  int v84; // [rsp+78h] [rbp-69h] BYREF
  int v85; // [rsp+80h] [rbp-61h] BYREF
  _DWORD v86[2]; // [rsp+88h] [rbp-59h] BYREF
  _DWORD v87[2]; // [rsp+90h] [rbp-51h] BYREF
  _DWORD *v88; // [rsp+98h] [rbp-49h] BYREF
  __int64 v89; // [rsp+A0h] [rbp-41h] BYREF
  _DWORD v90[2]; // [rsp+A8h] [rbp-39h] BYREF
  _DWORD v91[2]; // [rsp+B0h] [rbp-31h] BYREF
  volatile signed __int32 *v92; // [rsp+B8h] [rbp-29h] BYREF
  volatile signed __int32 *v93; // [rsp+C0h] [rbp-21h] BYREF
  _QWORD *v94; // [rsp+C8h] [rbp-19h] BYREF
  char v95; // [rsp+D0h] [rbp-11h]
  __int64 v96; // [rsp+D8h] [rbp-9h]
  volatile signed __int32 *v97; // [rsp+E0h] [rbp-1h]
  int (__fastcall ***v98)(_QWORD, void *, __int64 *); // [rsp+E8h] [rbp+7h]
  unsigned __int64 v99; // [rsp+F0h] [rbp+Fh]
  void *retaddr; // [rsp+138h] [rbp+57h]
  char v102; // [rsp+150h] [rbp+6Fh]
  int v103; // [rsp+150h] [rbp+6Fh]
  int v104; // [rsp+150h] [rbp+6Fh]

  v5 = 0;
  v6 = 0;
  v7 = a4;
  v8 = a3;
  v9 = a1;
  v10 = 0LL;
  if ( (_DWORD)a3 == 61 )
  {
    v11 = (LPARAM)lParam;
    if ( lParam != (_QWORD *)-25LL )
      return DefWindowProcW(*(HWND *)(v9 + 8), v8, v7, v11);
    v13 = *(IRawElementProviderSimple ***)(a1 + 2472);
    v14 = sub_180063F60;
    v15 = 0LL;
    v78 = v13;
    QueryInterface = 0LL;
    el = 0LL;
    if ( !v13 )
    {
LABEL_22:
      if ( !v15 )
      {
LABEL_25:
        if ( v6 )
          return v10;
        v9 = a1;
        return DefWindowProcW(*(HWND *)(v9 + 8), v8, v7, v11);
      }
      el = 0LL;
      Release = (__int64 (*)(void))v15->lpVtbl->Release;
      if ( Release != sub_180095A10 )
      {
        v58 = (__int64)QueryInterface;
        goto LABEL_155;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v15[13].lpVtbl + 1, 0xFFFFFFFF) != 1 )
        goto LABEL_25;
      AddRef = v15->lpVtbl[1].AddRef;
      if ( (char *)AddRef != (char *)sub_180063D40 )
      {
        ((void (__fastcall *)(IRawElementProviderSimple *, __int64, __int64, __int64 (__fastcall *)(_QWORD)))AddRef)(
          QueryInterface,
          1LL,
          a3,
          sub_180063F60);
        goto LABEL_153;
      }
      HIDWORD(v15[13].lpVtbl) = -1073741823;
      lpVtbl = (volatile signed __int32 *)v15[11].lpVtbl;
      if ( !lpVtbl )
      {
LABEL_152:
        operator delete(v15);
LABEL_153:
        if ( !qword_18075FC18 )
          goto LABEL_25;
        Release = *(__int64 (**)(void))(*(_QWORD *)qword_18075FC18 + 16LL);
        v58 = qword_18075FC18;
LABEL_155:
        ((void (__fastcall *)(__int64))Release)(v58);
        goto LABEL_25;
      }
      v15[11].lpVtbl = 0LL;
      v57 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)lpVtbl + 16LL);
      if ( v57 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(lpVtbl + 3, 0xFFFFFFFF) != 1 )
          goto LABEL_152;
        v64 = *(__int64 (__fastcall **)())(*(_QWORD *)lpVtbl + 32LL);
        if ( v64 == sub_180096360 || v64 == sub_180145FA0 || v64 == sub_18008B370 )
        {
          *((_DWORD *)lpVtbl + 3) = -1073741823;
          operator delete((void *)lpVtbl);
        }
        else if ( (char *)v64 == (char *)sub_1800077E0 )
        {
          sub_1800077E0(lpVtbl, 1);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v64)(
            lpVtbl,
            1LL,
            lpVtbl,
            sub_180063F60);
        }
        if ( !qword_18075FC18 )
        {
LABEL_189:
          v15 = QueryInterface;
          goto LABEL_152;
        }
        v57 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v65 = qword_18075FC18;
      }
      else
      {
        v65 = (__int64)lpVtbl;
      }
      v57(v65);
      goto LABEL_189;
    }
    v16 = (__int64 (__fastcall *)())(*v13)[47].lpVtbl;
    if ( v16 != sub_18006AA40 )
    {
      v20 = ((__int64 (__fastcall *)(IRawElementProviderSimple **, void *, IRawElementProviderSimple **, __int64 (__fastcall *)(_QWORD)))v16)(
              v78,
              &unk_1805EE428,
              &el,
              sub_180063F60);
      goto LABEL_19;
    }
    v17 = v13 + 23;
    el = 0LL;
    QueryInterface = (IRawElementProviderSimple *)(v13 + 23);
    if ( v13[23] )
    {
LABEL_16:
      v18 = *v17;
      QueryInterface = (IRawElementProviderSimple *)v18->lpVtbl->QueryInterface;
      if ( QueryInterface == (IRawElementProviderSimple *)sub_180095930 )
      {
        sub_180095C50(&unk_1805EE428, &iid);
        el = v18;
        ((void (__fastcall *)(IRawElementProviderSimple *))v18->lpVtbl->AddRef)(v18);
        v19 = 0;
      }
      else
      {
        v68 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, void *, IRawElementProviderSimple **, __int64 (__fastcall *)(_QWORD)))QueryInterface)(
                v18,
                &unk_1805EE428,
                &el,
                v14);
        v19 = v68;
        if ( v68 < 0 )
          sub_1800E45D0(retaddr, 656LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v68);
      }
      v20 = v19;
      goto LABEL_19;
    }
    if ( v13[22] )
      goto LABEL_112;
    v13[22] = 0LL;
    v89 = 0LL;
    v44 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v70 = v44;
    v88 = v44;
    if ( !v44 )
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v88);
      sub_180008184(&v89);
      v103 = -2147024882;
      sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
      sub_1800E45D0(retaddr, 56LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
      v13 = v78;
      v47 = -2147024882;
LABEL_111:
      if ( v47 < 0 )
      {
        sub_1800E45D0(retaddr, 651LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v47);
        v20 = v103;
        goto LABEL_19;
      }
LABEL_112:
      v48 = *v17;
      v72 = *v17;
      if ( *v17 )
      {
        *v17 = 0LL;
        ((void (__fastcall *)(IRawElementProviderSimple *, IRawElementProviderSimple *, __int64, __int64 (__fastcall *)(_QWORD)))v48->lpVtbl->Release)(
          v72,
          v15,
          a3,
          v14);
        v13 = v78;
      }
      v49 = (volatile signed __int32 *)v13[22];
      if ( v49 )
      {
        (*(void (__fastcall **)(IRawElementProviderSimple *, IRawElementProviderSimple *, __int64, __int64 (__fastcall *)(_QWORD)))(*(_QWORD *)v49 + 8LL))(
          v13[22],
          v15,
          a3,
          v14);
        v13 = v78;
        v7 = a4;
      }
      v50 = (__int64 (__fastcall *)())(*v13)[73].lpVtbl;
      if ( v50 == sub_1800890D0 )
      {
        v76 = 50000;
        v85 = 11;
        v92 = v49;
        QueryInterface->lpVtbl = 0LL;
        v81 = 0LL;
        v53 = sub_18008B4E0(&v81, &v92, &v85, &v76);
        v104 = v53;
        if ( v53 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            783LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v53);
          sub_1800FDEDC(&v81);
        }
        else
        {
          v73 = v81;
          v54 = sub_1801232D8(v81, &unk_1805EE428, QueryInterface);
          v104 = v54;
          if ( v54 < 0 )
            sub_1800E45D0(
              retaddr,
              784LL,
              "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
              (unsigned int)v54);
          if ( v73 )
          {
            v81 = 0LL;
            sub_180095A10();
          }
        }
        goto LABEL_142;
      }
      if ( v50 == sub_180088180 )
      {
        v84 = 50007;
        v83 = 591;
        v93 = v49;
        QueryInterface->lpVtbl = 0LL;
        v82 = 0LL;
        v59 = sub_18008B4E0(&v82, &v93, &v83, &v84);
        v104 = v59;
        if ( v59 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            783LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v59);
          sub_1800FDEDC(&v82);
        }
        else
        {
          v75 = v82;
          v60 = sub_1801232D8(v82, &unk_1805EE428, QueryInterface);
          v104 = v60;
          if ( v60 < 0 )
            sub_1800E45D0(
              retaddr,
              784LL,
              "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
              (unsigned int)v60);
          if ( v75 )
          {
            v82 = 0LL;
            sub_180095A10();
          }
        }
        goto LABEL_142;
      }
      if ( (char *)v50 == (char *)sub_180067190 )
      {
        v63 = sub_180067190(v13, v49, &unk_1805EE428, v13 + 23);
      }
      else
      {
        if ( (char *)v50 == (char *)sub_18008D960 )
        {
          v104 = sub_18008D960(v13, v49, &unk_1805EE428, v13 + 23);
          goto LABEL_142;
        }
        if ( (char *)v50 == (char *)sub_18008E660 )
        {
          v104 = sub_18008E660(v13, v49, &unk_1805EE428, v13 + 23);
          goto LABEL_142;
        }
        if ( (char *)v50 == (char *)sub_1800FDD80 )
        {
          v104 = sub_1800FDD80(v13, v49, &unk_1805EE428, v13 + 23);
          goto LABEL_142;
        }
        if ( (char *)v50 == (char *)sub_18005FBB0 )
        {
          v104 = sub_18005FBB0((__int64)v13, (int)v49, (int)&unk_1805EE428, (__int64)(v13 + 23));
LABEL_142:
          if ( v49 )
          {
            v74 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL);
            if ( (char *)v74 == (char *)sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v49 + 3, 0xFFFFFFFF) == 1 )
              {
                v62 = *(__int64 (__fastcall **)())(*(_QWORD *)v49 + 32LL);
                if ( v62 == sub_180096360 || v62 == sub_180145FA0 || v62 == sub_18008B370 )
                {
                  *((_DWORD *)v49 + 3) = -1073741823;
                  operator delete((void *)v49);
                }
                else if ( (char *)v62 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v49, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v62)(v49, 1LL);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v74(v49);
            }
          }
          if ( v104 >= 0 )
          {
            v17 = (IRawElementProviderSimple **)QueryInterface;
            goto LABEL_16;
          }
          sub_1800E45D0(retaddr, 653LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v104);
          v20 = v104;
LABEL_19:
          if ( v20 >= 0 )
          {
            v10 = UiaReturnRawElementProvider(*(HWND *)(a1 + 8), v7, -25LL, el);
            v6 = 1;
          }
          v15 = el;
          QueryInterface = el;
          goto LABEL_22;
        }
        v63 = ((__int64 (__fastcall *)(IRawElementProviderSimple **, volatile signed __int32 *, void *, IRawElementProviderSimple *))v50)(
                v78,
                v49,
                &unk_1805EE428,
                QueryInterface);
      }
      v104 = v63;
      goto LABEL_142;
    }
    *(_QWORD *)v44 = &off_180657FC0;
    *(_QWORD *)v44 = off_18060C6B0;
    v45 = qword_18075FC18;
    v44[3] = 1;
    if ( v45 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 8LL))(qword_18075FC18);
      v44 = v70;
    }
    v88 = 0LL;
    *(_QWORD *)v44 = off_1805FE1F0;
    *((_QWORD *)v44 + 2) = v78;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v44 + 8LL))(v70);
    v46 = v70;
    v13 = v78;
    v89 = 0LL;
    v78[22] = (IRawElementProviderSimple *)v70;
    v71 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL);
    if ( (char *)v71 == (char *)sub_180063F60 )
    {
      if ( _InterlockedExchangeAdd(v46 + 3, 0xFFFFFFFF) != 1 )
      {
LABEL_110:
        v47 = 0;
        v17 = v13 + 23;
        v103 = 0;
        goto LABEL_111;
      }
      v61 = *(__int64 (__fastcall **)())(*(_QWORD *)v46 + 32LL);
      if ( v61 == sub_180096360 || v61 == sub_180145FA0 || v61 == sub_18008B370 )
      {
        *((_DWORD *)v46 + 3) = -1073741823;
        operator delete((void *)v46);
      }
      else if ( (char *)v61 == (char *)sub_1800077E0 )
      {
        sub_1800077E0(v46, 1);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v61)(v46, 1LL);
      }
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    else
    {
      v71(v46);
    }
    v13 = v78;
    goto LABEL_110;
  }
  if ( (unsigned int)a3 >= 0x106 && (unsigned int)a3 < 0x200 )
    goto LABEL_7;
  if ( (unsigned int)a3 > 0x10 )
  {
    if ( (unsigned int)a3 <= 0x200 )
    {
      if ( (_DWORD)a3 == 512 )
      {
        v86[0] = (__int16)lParam;
        v86[1] = SWORD1(lParam);
        sub_180062A10(a1 - 32, v86);
        return v10;
      }
      switch ( (int)a3 )
      {
        case 20:
          return v10;
        case 43:
        case 44:
          v11 = (LPARAM)lParam;
          v6 = sub_18056468C(*(HWND *)(a1 + 8), 0LL, 0LL);
          goto LABEL_25;
        case 71:
          sub_1800628A0(a1 - 32);
          return v10;
        case 123:
          v11 = (LPARAM)lParam;
          v94 = lParam;
          v95 = 0;
          sub_1803EC49C(a1 - 32, &v94);
          return DefWindowProcW(*(HWND *)(v9 + 8), v8, v7, v11);
        case 126:
          sub_1803F1DC8(a1 + 2408);
          goto LABEL_7;
        case 256:
        case 260:
          v80 = *(void (__fastcall **)(volatile signed __int32 *))(a1 + 2472);
          if ( !v80 )
            goto LABEL_7;
          v41 = (int *)&unk_1805EE400;
          do
          {
            if ( GetKeyState(*v41) < 0 )
              v5 |= v41[1];
            v41 += 2;
          }
          while ( v41 != (int *)&unk_1805EE428 );
          v42 = *(char (__fastcall **)(__int64, unsigned int, unsigned int))(*(_QWORD *)v80 + 240LL);
          v11 = (LPARAM)lParam;
          if ( v42 == sub_180060480 )
            v6 = sub_180060480((__int64)v80, v7, v5);
          else
            v6 = v42((__int64)v80, v7, v5);
          goto LABEL_25;
        case 257:
        case 261:
          v80 = *(void (__fastcall **)(volatile signed __int32 *))(a1 + 2472);
          if ( !v80 )
            goto LABEL_7;
          v22 = (int *)&unk_1805EE400;
          v23 = 0;
          do
          {
            if ( GetKeyState(*v22) < 0 )
              v23 |= v22[1];
            v22 += 2;
          }
          while ( v22 != (int *)&unk_1805EE428 );
          v76 = v23;
          v7 = a4;
          v24 = *(char (__fastcall **)(void (__fastcall *)(volatile signed __int32 *), unsigned int, unsigned int))(*(_QWORD *)v80 + 248LL);
          if ( (char *)v24 == (char *)sub_18005FF10 )
          {
            v25 = *((_QWORD *)v80 + 69);
            if ( !v25 )
            {
              v102 = 0;
              if ( (_DWORD)a4 == 9 )
              {
                if ( *((_QWORD *)v80 + 33) )
                  goto LABEL_93;
              }
              else if ( (_DWORD)a4 == 27 )
              {
                v102 = 1;
                goto LABEL_47;
              }
              v26 = (_QWORD *)*((_QWORD *)v80 + 20);
              if ( !v26 )
              {
LABEL_47:
                v29 = *((_QWORD *)v80 + 35);
                v69 = __PAIR64__(v76, a4);
                v30 = *(volatile signed __int32 **)(v29 + 8);
                if ( v30 && *(_QWORD *)v29 )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 8LL))(*(_QWORD *)(v29 + 8));
                  v31 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))v29;
                  if ( *(_QWORD *)v29 )
                    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v31)[1])(v31);
                  v76 = sub_18005F6B8(v31);
                  v32 = *(_QWORD *)v30;
                  v97 = v30;
                  (*(void (__fastcall **)(volatile signed __int32 *))(v32 + 8))(v30);
                  v98 = v31;
                  if ( v31 )
                    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v31)[1])(v31);
                  v99 = v69;
                  dwindex = 0LL;
                  v34 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
                  v35 = v34;
                  if ( v34 )
                  {
                    sub_1800E9440(v34);
                    *(_QWORD *)v35 = off_1805EE3D8;
                    *((_QWORD *)v35 + 2) = v30;
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL))(v30);
                    *((_QWORD *)v35 + 3) = v31;
                    sub_180007414((_QWORD *)v35 + 3);
                    *((_QWORD *)v35 + 4) = v69;
                    dwindex = v35;
                  }
                  v96 = 0LL;
                  CurrentThreadId = GetCurrentThreadId();
                  sub_1800F16B0(v76, 0, CurrentThreadId, 0, (DWORD)dwindex, APTTYPE_STA);
                  if ( dwindex )
                  {
                    v80 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)dwindex + 16LL);
                    if ( (char *)v80 == (char *)sub_1800ED230 )
                    {
                      if ( _InterlockedExchangeAdd(dwindex + 3, 0xFFFFFFFF) == 1 )
                      {
                        v43 = *(__int64 (__fastcall **)())(*(_QWORD *)dwindex + 32LL);
                        if ( v43 == sub_1800ED410 )
                        {
                          sub_18014A434(dwindex);
                          operator delete((void *)dwindex);
                        }
                        else if ( v43 == sub_18009F460 )
                        {
                          v51 = *((_QWORD *)dwindex + 4);
                          if ( v51 )
                          {
                            *((_QWORD *)dwindex + 4) = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
                          }
                          v52 = *((_QWORD *)dwindex + 2);
                          if ( v52 )
                          {
                            *((_QWORD *)dwindex + 2) = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
                          }
                          *((_DWORD *)dwindex + 3) = -1073741823;
                          operator delete((void *)dwindex);
                        }
                        else if ( v43 == sub_1800E5910 )
                        {
                          sub_18014A45C(dwindex);
                          operator delete((void *)dwindex);
                        }
                        else if ( (char *)v43 == (char *)sub_1800077E0 )
                        {
                          sub_1800077E0(dwindex, 1);
                        }
                        else if ( (char *)v43 == (char *)sub_1800F9E10 )
                        {
                          sub_1800F9E10(dwindex, 1LL);
                        }
                        else if ( (char *)v43 == (char *)sub_1801248F0 )
                        {
                          sub_1801248F0(dwindex, 1LL);
                        }
                        else if ( (char *)v43 == (char *)sub_180124750 )
                        {
                          sub_180124750(dwindex, 1LL);
                        }
                        else if ( (char *)v43 == (char *)sub_18010DFA0 )
                        {
                          sub_18010DFA0(dwindex, 1LL);
                        }
                        else
                        {
                          ((void (__fastcall *)(volatile signed __int32 *, __int64))v43)(dwindex, 1LL);
                        }
                        if ( qword_18075FC18 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                      }
                    }
                    else
                    {
                      v80(dwindex);
                    }
                  }
                  if ( v31 )
                    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v31)[2])(v31);
                  v37 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL);
                  if ( (char *)v37 == (char *)sub_180063C20 )
                  {
                    if ( _InterlockedExchangeAdd(v30 + 7, 0xFFFFFFFF) == 1 )
                    {
                      v66 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v30 + 216LL);
                      if ( v66 == sub_180061520 )
                        sub_180061520((void *)v30, 1);
                      else
                        v66((void *)v30, 1);
                      if ( qword_18075FC18 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                    }
                  }
                  else
                  {
                    v37(v30);
                  }
                  if ( v31 )
                    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v31)[2])(v31);
                  v38 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL);
                  if ( (char *)v38 == (char *)sub_180063C20 )
                  {
                    if ( _InterlockedExchangeAdd(v30 + 7, 0xFFFFFFFF) != 1 )
                      goto LABEL_66;
                    v67 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v30 + 216LL);
                    if ( v67 == sub_180061520 )
                      sub_180061520((void *)v30, 1);
                    else
                      v67((void *)v30, 1);
                    v30 = (volatile signed __int32 *)qword_18075FC18;
                    if ( !qword_18075FC18 )
                      goto LABEL_66;
                    v38 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
                  }
                  v38(v30);
                }
LABEL_66:
                v6 = v102;
                v7 = a4;
                goto LABEL_67;
              }
              v27 = *(__int64 (__fastcall **)())(*v26 + 248LL);
              if ( (char *)v27 != (char *)sub_18006A6C0 )
                goto LABEL_214;
              v26 = (_QWORD *)v26[20];
              if ( !v26 )
              {
                v102 = 0;
                goto LABEL_47;
              }
              v27 = *(__int64 (__fastcall **)())(*v26 + 248LL);
              if ( (char *)v27 == (char *)sub_18006A6C0 )
              {
LABEL_45:
                v28 = sub_18006A6C0(v26);
LABEL_46:
                v102 = v28;
                goto LABEL_47;
              }
              if ( v27 != sub_18008F970 )
              {
LABEL_214:
                v28 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))v27)(v26, (unsigned int)a4, (unsigned int)v76);
                goto LABEL_46;
              }
              v102 = 0;
              if ( (_DWORD)a4 != 9 && (unsigned int)(a4 - 37) > 3 )
              {
                v26 = (_QWORD *)v26[20];
                if ( !v26 )
                  goto LABEL_47;
                v27 = *(__int64 (__fastcall **)())(*v26 + 248LL);
                if ( (char *)v27 == (char *)sub_18006A6C0 )
                  goto LABEL_45;
                goto LABEL_214;
              }
LABEL_93:
              v102 = 1;
              goto LABEL_47;
            }
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 88LL))(
              v25,
              (unsigned int)a4,
              (unsigned int)v76);
            v6 = 1;
          }
          else
          {
            v6 = v24(v80, a4, v76);
          }
LABEL_67:
          v11 = (LPARAM)lParam;
          break;
        default:
          goto LABEL_7;
      }
      goto LABEL_25;
    }
    if ( (unsigned int)a3 <= 0x215 )
    {
      if ( (_DWORD)a3 != 533 )
      {
        switch ( (int)a3 )
        {
          case 513:
          case 516:
          case 519:
            v11 = (LPARAM)lParam;
            v87[0] = (__int16)lParam;
            v87[1] = SWORD1(lParam);
            v6 = sub_1803EC520(a1 - 32, (unsigned int)a3, v87);
            goto LABEL_25;
          case 514:
          case 517:
          case 520:
            v91[0] = (__int16)lParam;
            v91[1] = SWORD1(lParam);
            v11 = (LPARAM)lParam;
            v6 = sub_1803EC5BC(a1 - 32, (unsigned int)a3, v91);
            goto LABEL_25;
          default:
            goto LABEL_7;
        }
      }
      sub_1803EC45C(a1 - 32);
      v11 = (LPARAM)lParam;
      return DefWindowProcW(*(HWND *)(v9 + 8), v8, v7, v11);
    }
    switch ( (_DWORD)a3 )
    {
      case 0x2A1:
        v90[0] = (__int16)lParam;
        v90[1] = SWORD1(lParam);
        sub_180062824(a1 - 32, v90);
        return v10;
      case 0x2A3:
        sub_18002C604(a1 - 32);
        return v10;
      case 0x327:
        sub_18002C664(a1 - 32, a4);
        v11 = (LPARAM)lParam;
        return DefWindowProcW(*(HWND *)(v9 + 8), v8, v7, v11);
    }
    goto LABEL_7;
  }
  if ( (_DWORD)a3 == 16 )
    return v10;
  if ( (_DWORD)a3 == 6 )
  {
    if ( a4 )
    {
      sub_180062B04(a1 - 32);
    }
    else
    {
      v80 = (void (__fastcall *)(volatile signed __int32 *))lParam;
      sub_18005F5A4((__int64 *)(a1 + 2408), &v80);
    }
    return v10;
  }
  if ( (unsigned int)a3 <= 6 || (unsigned int)a3 > 8 )
  {
LABEL_7:
    v11 = (LPARAM)lParam;
    return DefWindowProcW(*(HWND *)(v9 + 8), v8, v7, v11);
  }
  v39 = *(_QWORD *)(a1 + 2472);
  if ( v39 )
  {
    v40 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 296LL);
    if ( v40 == sub_18005FE90 )
      sub_18005FE90(*(_QWORD *)(a1 + 2472));
    else
      ((void (__fastcall *)(_QWORD, bool))v40)(*(_QWORD *)(a1 + 2472), (_DWORD)a3 == 7);
  }
  return v10;
}
