/*
 * XREFs of sub_180092C20 @ 0x180092C20
 * Callers:
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_180037020 @ 0x180037020 (sub_180037020.c)
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_18005F860 @ 0x18005F860 (sub_18005F860.c)
 *     sub_18005FBB0 @ 0x18005FBB0 (sub_18005FBB0.c)
 *     sub_180067190 @ 0x180067190 (sub_180067190.c)
 *     sub_18008B4E0 @ 0x18008B4E0 (sub_18008B4E0.c)
 *     sub_18008CCD0 @ 0x18008CCD0 (sub_18008CCD0.c)
 *     sub_18008D960 @ 0x18008D960 (sub_18008D960.c)
 *     sub_18008E660 @ 0x18008E660 (sub_18008E660.c)
 *     sub_1800906D0 @ 0x1800906D0 (sub_1800906D0.c)
 *     sub_180090760 @ 0x180090760 (sub_180090760.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095C80 @ 0x180095C80 (sub_180095C80.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_1800FDD80 @ 0x1800FDD80 (sub_1800FDD80.c)
 *     sub_1800FDEDC @ 0x1800FDEDC (sub_1800FDEDC.c)
 *     sub_1801232D8 @ 0x1801232D8 (sub_1801232D8.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_180092C20(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 (__fastcall *v4)(_QWORD); // rdi
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, volatile signed __int32 **); // rbx
  int v7; // eax
  int v8; // ebx
  _QWORD *(__fastcall *v9)(__int64, volatile signed __int32 **); // rdi
  volatile signed __int32 *v10; // rbx
  __int64 (__fastcall *v11)(_QWORD); // rdi
  volatile signed __int32 **v12; // rax
  __int64 (__fastcall *v13)(volatile signed __int32 *); // r8
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rdx
  __int64 (__fastcall *v15)(volatile signed __int32 *); // r9
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rax
  __int64 (__fastcall *v17)(volatile signed __int32 *, volatile signed __int32 **, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)); // rsi
  volatile signed __int32 *v18; // rbx
  void (__fastcall *v19)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)); // rsi
  volatile signed __int32 **v20; // rax
  volatile signed __int32 *v21; // rsi
  __int64 (__fastcall ***v22)(); // rax
  __int64 (__fastcall *v23)(__int64 (__fastcall ****)(), _DWORD *, __int64 (__fastcall ****)()); // rbx
  __int64 (__fastcall ****v24)(); // rbx
  bool v25; // zf
  __int64 (__fastcall ***v26)(); // rdi
  __int64 (__fastcall *v27)(); // rbx
  unsigned int v28; // esi
  volatile signed __int32 *v29; // r11
  volatile signed __int32 *v30; // rbx
  __int64 (__fastcall *v31)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v32)(); // rdi
  int v33; // eax
  __int64 (__fastcall ***v34)(); // rdi
  volatile signed __int32 *v35; // rbx
  __int64 (__fastcall *v36)(volatile signed __int32 *); // rdi
  __int64 (__fastcall **v38)(__int64, void *, _QWORD *, __int64 (__fastcall *)(volatile signed __int32 *)); // rax
  __int64 v39; // rsi
  _QWORD *v40; // r8
  _QWORD *v41; // r8
  void *(__fastcall *v42)(void *, char); // rdi
  void *(__fastcall *v43)(void *, char); // rdi
  volatile signed __int32 *v44; // rax
  __int64 v45; // rcx
  __int64 (__fastcall *v46)(volatile signed __int32 *); // rsi
  __int64 (__fastcall ***v47)(); // rax
  volatile signed __int32 *v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int64, __int64, _QWORD *); // rax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  __int64 (__fastcall *v54)(); // rsi
  __int64 (__fastcall *v55)(); // rdi
  unsigned int v56; // eax
  __int64 v57; // rdx
  volatile signed __int32 *v58; // [rsp+20h] [rbp-49h] BYREF
  void *(__fastcall *v59)(void *, char); // [rsp+28h] [rbp-41h]
  __int64 (__fastcall ***v60)(); // [rsp+30h] [rbp-39h] BYREF
  volatile signed __int32 *v61; // [rsp+38h] [rbp-31h] BYREF
  __int64 v62; // [rsp+40h] [rbp-29h] BYREF
  volatile signed __int32 *v63; // [rsp+48h] [rbp-21h] BYREF
  __int64 (__fastcall *v64)(volatile signed __int32 *); // [rsp+50h] [rbp-19h] BYREF
  __int64 v65; // [rsp+58h] [rbp-11h] BYREF
  int v66; // [rsp+60h] [rbp-9h] BYREF
  int v67; // [rsp+68h] [rbp-1h] BYREF
  int v68; // [rsp+70h] [rbp+7h] BYREF
  int v69; // [rsp+78h] [rbp+Fh] BYREF
  volatile signed __int32 *v70; // [rsp+80h] [rbp+17h] BYREF
  volatile signed __int32 *v71; // [rsp+88h] [rbp+1Fh]
  volatile signed __int32 *v72; // [rsp+90h] [rbp+27h] BYREF
  volatile signed __int32 *v73; // [rsp+98h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  bool v75; // [rsp+D0h] [rbp+67h]
  __int64 (__fastcall ***v76)(); // [rsp+D0h] [rbp+67h]
  volatile signed __int32 *v77; // [rsp+D0h] [rbp+67h]
  __int64 (__fastcall ***v78)(); // [rsp+D0h] [rbp+67h]
  __int64 v79; // [rsp+D0h] [rbp+67h]
  __int64 v80; // [rsp+D0h] [rbp+67h]
  __int64 (__fastcall *v81)(volatile signed __int32 *); // [rsp+D0h] [rbp+67h]

  *a2 = 0LL;
  v58 = 0LL;
  v3 = *(_QWORD **)(a1 + 80);
  v4 = *(__int64 (__fastcall **)(_QWORD))(*v3 + 24LL);
  if ( v4 != sub_180095FA0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, _DWORD *, volatile signed __int32 **))v4)(
           *(_QWORD *)(a1 + 80),
           &dword_1805EEBE0,
           &v58);
LABEL_10:
    if ( v8 >= 0 )
      goto LABEL_11;
LABEL_197:
    v28 = -2147220991;
    goto LABEL_55;
  }
  v5 = (volatile signed __int32 *)v3[2];
  if ( !v5 )
    goto LABEL_197;
  v6 = **(__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **))v5;
  if ( (char *)v6 == (char *)sub_180090DD0 || (char *)v6 == (char *)sub_180096730 || (char *)v6 == (char *)sub_180090C50 )
  {
    sub_180095C50(&dword_1805EEBE0, &iid);
    v58 = v5;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    v8 = 0;
    goto LABEL_10;
  }
  if ( (char *)v6 == (char *)sub_180090AA0 )
  {
    v7 = sub_180090AA0((__int64)v5, (__int64)&dword_1805EEBE0, &v58);
  }
  else if ( (char *)v6 == (char *)sub_180090900 )
  {
    v7 = sub_180090900((__int64)v5, (__int64)&dword_1805EEBE0, &v58);
  }
  else if ( (char *)v6 == (char *)sub_180090760 )
  {
    v7 = sub_180090760((__int64)v5, (__int64)&dword_1805EEBE0, &v58);
  }
  else if ( (char *)v6 == (char *)sub_1800FDBD0 )
  {
    v7 = sub_1800FDBD0(v5, &dword_1805EEBE0, &v58);
  }
  else
  {
    v7 = v6((__int64)v5, (__int64)&dword_1805EEBE0, &v58);
  }
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v7);
    goto LABEL_10;
  }
LABEL_11:
  v9 = *(_QWORD *(__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v58 + 24LL);
  if ( (char *)v9 == (char *)sub_180076180 )
  {
    v10 = (volatile signed __int32 *)*((_QWORD *)v58 + 9);
    v61 = v10;
    if ( v10 )
    {
      v11 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL);
      if ( v11 == sub_180141DA0 )
      {
        sub_180141DA0(v10);
      }
      else if ( v11 == sub_180145D10 )
      {
        sub_180145D10(v10);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v11)(v10, sub_180141DA0);
      }
      v10 = v61;
    }
    v12 = &v61;
  }
  else
  {
    v12 = (volatile signed __int32 **)v9((__int64)v58, &v61);
    v10 = v61;
  }
  v13 = sub_180090BC0;
  v14 = sub_180090A10;
  v75 = *v12 == 0LL;
  v15 = sub_180090870;
  if ( v10 )
  {
    v61 = 0LL;
    v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
    v64 = v16;
    if ( v16 == sub_180090EF0 )
    {
      if ( _InterlockedExchangeAdd(v10 + 61, 0xFFFFFFFF) != 1 )
        goto LABEL_25;
      v59 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v10 + 648LL);
      if ( v59 == sub_18005F860 )
      {
        sub_18005F860((void *)v10, 1);
        goto LABEL_81;
      }
    }
    else if ( v16 == sub_180090BC0 )
    {
      if ( _InterlockedExchangeAdd(v10 + 53, 0xFFFFFFFF) != 1 )
        goto LABEL_25;
      v59 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v10 + 648LL);
      if ( (char *)v59 == (char *)sub_18005EA50 )
      {
        sub_18005EA50((__int64)v10, 1);
        goto LABEL_81;
      }
    }
    else
    {
      if ( v16 != sub_180090A10 )
      {
        if ( v16 == sub_180090870 )
        {
          sub_180090870(v10);
        }
        else if ( (char *)v16 == (char *)sub_1800964C0 )
        {
          sub_1800964C0(v10);
        }
        else if ( v16 == sub_1800359B0 )
        {
          sub_1800359B0(v10);
        }
        else if ( v16 == sub_180037020 )
        {
          sub_180037020(v10);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)))v64)(
            v10,
            sub_180090A10,
            sub_180090BC0,
            sub_180090870);
        }
        goto LABEL_25;
      }
      if ( _InterlockedExchangeAdd(v10 + 53, 0xFFFFFFFF) != 1 )
        goto LABEL_25;
      v59 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v10 + 648LL);
      if ( (char *)v59 == (char *)sub_18008CCD0 )
      {
        sub_18008CCD0((__int64)v10, 1);
        goto LABEL_81;
      }
    }
    ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)))v59)(
      v10,
      1LL,
      sub_180090BC0,
      sub_180090870);
LABEL_81:
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
LABEL_25:
  if ( !v75 )
  {
    v60 = 0LL;
    v17 = *(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)))(*(_QWORD *)v58 + 24LL);
    if ( (char *)v17 == (char *)sub_180076180 )
    {
      v18 = (volatile signed __int32 *)*((_QWORD *)v58 + 9);
      v63 = v18;
      if ( v18 )
      {
        v19 = *(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)))(*(_QWORD *)v18 + 8LL);
        if ( (char *)v19 == (char *)sub_180141DA0 )
        {
          sub_180141DA0(v18);
        }
        else if ( (char *)v19 == (char *)sub_180145D10 )
        {
          sub_180145D10(v18);
        }
        else
        {
          v19(v18, v14, v13, v15);
        }
      }
      v20 = &v63;
    }
    else
    {
      v20 = (volatile signed __int32 **)v17(v58, &v63, v13, v15);
    }
    v21 = *v20;
    v22 = v60;
    v71 = v21;
    v76 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)))(*v22)[2])(
        v76,
        v14,
        v13,
        v15);
    }
    v23 = *(__int64 (__fastcall **)(__int64 (__fastcall ****)(), _DWORD *, __int64 (__fastcall ****)()))(*(_QWORD *)v21 + 376LL);
    if ( v23 != sub_18006AA40 )
    {
      v28 = ((__int64 (__fastcall *)(volatile signed __int32 *, _DWORD *, __int64 (__fastcall ****)(), __int64 (__fastcall *)(volatile signed __int32 *)))v23)(
              v21,
              &dword_1805EEBD0,
              &v60,
              v15);
      goto LABEL_215;
    }
    v24 = (__int64 (__fastcall ****)())(v21 + 46);
    v60 = 0LL;
    v25 = *((_QWORD *)v21 + 23) == 0LL;
    v59 = (void *(__fastcall *)(void *, char))(v21 + 46);
    if ( !v25 )
      goto LABEL_36;
    if ( !*((_QWORD *)v21 + 22) )
    {
      *((_QWORD *)v21 + 22) = 0LL;
      v64 = 0LL;
      v44 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v77 = v44;
      v70 = v44;
      if ( v44 )
      {
        *(_QWORD *)v44 = &off_180657FC0;
        *(_QWORD *)v44 = off_18060C6B0;
        v45 = qword_18075FC18;
        *((_DWORD *)v44 + 3) = 1;
        if ( v45 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 8LL))(qword_18075FC18);
          v44 = v77;
        }
        v70 = 0LL;
        *(_QWORD *)v44 = off_1805FE1F0;
        *((_QWORD *)v44 + 2) = v21;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 8LL))(v77);
        *((_QWORD *)v21 + 22) = v77;
        v64 = 0LL;
        v46 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL);
        if ( v46 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v77 + 3, 0xFFFFFFFF) == 1 )
          {
            v54 = *(__int64 (__fastcall **)())(*(_QWORD *)v77 + 32LL);
            if ( v54 == sub_180096360 || v54 == sub_180145FA0 || (char *)v54 == (char *)sub_18008B370 )
            {
              *((_DWORD *)v77 + 3) = -1073741823;
              operator delete((void *)v77);
            }
            else if ( (char *)v54 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v77, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v54)(v77, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v46(v77);
        }
        v24 = (__int64 (__fastcall ****)())v59;
        v28 = 0;
      }
      else
      {
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v70);
        sub_180008184((__int64 *)&v64);
        v28 = -2147024882;
        sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
        sub_1800E45D0(retaddr, 56LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
      }
      if ( (v28 & 0x80000000) != 0 )
      {
        sub_1800E45D0(retaddr, 651LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v28);
        goto LABEL_215;
      }
      v21 = v71;
    }
    v47 = *v24;
    v78 = *v24;
    if ( *v24 )
    {
      *v24 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)))(*v47)[2])(
        v78,
        v14,
        v13,
        v15);
    }
    v48 = (volatile signed __int32 *)*((_QWORD *)v21 + 22);
    if ( v48 )
      (*(void (__fastcall **)(_QWORD, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(volatile signed __int32 *)))(*(_QWORD *)v48 + 8LL))(
        *((_QWORD *)v21 + 22),
        v14,
        v13,
        v15);
    v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v21 + 584LL);
    if ( v49 == sub_1800890D0 )
    {
      v67 = 50000;
      v65 = 0LL;
      v68 = 11;
      *(_QWORD *)v59 = 0LL;
      v72 = v48;
      v52 = sub_18008B4E0(&v65, &v72, &v68, &v67);
      v28 = v52;
      if ( v52 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          783LL,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (unsigned int)v52);
        sub_1800FDEDC(&v65);
      }
      else
      {
        v80 = v65;
        v53 = sub_1801232D8(v65, &dword_1805EE428, v59);
        v28 = v53;
        if ( v53 < 0 )
          sub_1800E45D0(
            retaddr,
            784LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v53);
        if ( v80 )
        {
          v65 = 0LL;
          sub_180095A10(v80);
        }
      }
      goto LABEL_139;
    }
    if ( v49 == sub_180088180 )
    {
      v66 = 50007;
      v62 = 0LL;
      v69 = 591;
      *(_QWORD *)v59 = 0LL;
      v73 = v48;
      v50 = sub_18008B4E0(&v62, &v73, &v69, &v66);
      v28 = v50;
      if ( v50 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          783LL,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (unsigned int)v50);
        sub_1800FDEDC(&v62);
      }
      else
      {
        v79 = v62;
        v51 = sub_1801232D8(v62, &dword_1805EE428, v59);
        v28 = v51;
        if ( v51 < 0 )
          sub_1800E45D0(
            retaddr,
            784LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v51);
        if ( v79 )
        {
          v62 = 0LL;
          sub_180095A10(v79);
        }
      }
      goto LABEL_139;
    }
    if ( (char *)v49 == (char *)sub_180067190 )
    {
      v56 = sub_180067190((__int64)v21, (int)v48, (int)&dword_1805EE428, (__int64)(v21 + 46));
    }
    else
    {
      if ( (char *)v49 == (char *)sub_18008D960 )
      {
        v28 = sub_18008D960((__int64)v21, (int)v48, (int)&dword_1805EE428, (__int64)(v21 + 46));
        goto LABEL_139;
      }
      if ( (char *)v49 == (char *)sub_18008E660 )
      {
        v28 = sub_18008E660((__int64)v21, (int)v48, (int)&dword_1805EE428, (__int64)(v21 + 46));
        goto LABEL_139;
      }
      if ( (char *)v49 == (char *)sub_1800FDD80 )
      {
        v28 = sub_1800FDD80(v21, v48, &dword_1805EE428, v21 + 46);
        goto LABEL_139;
      }
      if ( (char *)v49 == (char *)sub_18005FBB0 )
      {
        v28 = sub_18005FBB0((__int64)v21, (int)v48, (int)&dword_1805EE428, (__int64)(v21 + 46));
LABEL_139:
        if ( v48 )
        {
          v81 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL);
          if ( v81 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v48 + 3, 0xFFFFFFFF) == 1 )
            {
              v55 = *(__int64 (__fastcall **)())(*(_QWORD *)v48 + 32LL);
              if ( v55 == sub_180096360 || v55 == sub_180145FA0 || (char *)v55 == (char *)sub_18008B370 )
              {
                *((_DWORD *)v48 + 3) = -1073741823;
                operator delete((void *)v48);
              }
              else if ( (char *)v55 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v48, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v55)(v48, 1LL);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            v81(v48);
          }
        }
        if ( (v28 & 0x80000000) != 0 )
        {
          sub_1800E45D0(retaddr, 653LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v28);
          goto LABEL_215;
        }
        v24 = (__int64 (__fastcall ****)())v59;
LABEL_36:
        v26 = *v24;
        v27 = ***v24;
        if ( v27 == sub_180095930 )
        {
          v60 = 0LL;
          if ( (unsigned int)sub_180095C50(&dword_1805EEBD0, &iid) )
          {
            v60 = v26;
            ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v26)[1])(v26);
            v29 = 0LL;
            v28 = 0;
            goto LABEL_41;
          }
          v28 = sub_180095C80(v26 + 1, &dword_1805EEBD0, &v60);
          if ( (v28 & 0x80000000) != 0 )
          {
            v28 = -2147467262;
            goto LABEL_41;
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v60)[1])(v60);
        }
        else
        {
          v28 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), _DWORD *, __int64 (__fastcall ****)(), __int64 (__fastcall *)(volatile signed __int32 *)))v27)(
                  v26,
                  &dword_1805EEBD0,
                  &v60,
                  v15);
        }
        v29 = 0LL;
LABEL_41:
        if ( (v28 & 0x80000000) == 0 )
          goto LABEL_42;
        sub_1800E45D0(retaddr, 656LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v28);
LABEL_215:
        v29 = 0LL;
LABEL_42:
        v30 = v63;
        if ( !v63 )
          goto LABEL_49;
        v63 = v29;
        v31 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL);
        if ( v31 == sub_180090EF0 )
        {
          if ( _InterlockedExchangeAdd(v30 + 61, 0xFFFFFFFF) != 1 )
            goto LABEL_49;
          v43 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v30 + 648LL);
          if ( v43 == sub_18005F860 )
          {
            sub_18005F860((void *)v30, 1);
            goto LABEL_86;
          }
        }
        else if ( v31 == sub_180090BC0 )
        {
          if ( _InterlockedExchangeAdd(v30 + 53, 0xFFFFFFFF) != 1 )
            goto LABEL_49;
          v43 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v30 + 648LL);
          if ( (char *)v43 == (char *)sub_18005EA50 )
          {
            sub_18005EA50((__int64)v30, 1);
            goto LABEL_86;
          }
        }
        else
        {
          if ( v31 != sub_180090A10 )
          {
            if ( v31 == sub_180090870 )
            {
              sub_180090870(v30);
            }
            else if ( (char *)v31 == (char *)sub_1800964C0 )
            {
              sub_1800964C0(v30);
            }
            else if ( v31 == sub_1800359B0 )
            {
              sub_1800359B0(v30);
            }
            else if ( v31 == sub_180037020 )
            {
              sub_180037020(v30);
            }
            else
            {
              v31(v30);
            }
            goto LABEL_49;
          }
          if ( _InterlockedExchangeAdd(v30 + 53, 0xFFFFFFFF) != 1 )
            goto LABEL_49;
          v43 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v30 + 648LL);
          if ( (char *)v43 == (char *)sub_18008CCD0 )
          {
            sub_18008CCD0((__int64)v30, 1);
            goto LABEL_86;
          }
        }
        v43((void *)v30, 1);
LABEL_86:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
LABEL_49:
        if ( (v28 & 0x80000000) != 0 )
        {
          v57 = 227LL;
        }
        else
        {
          v32 = (*v60)[8];
          if ( (char *)v32 == (char *)sub_180092C20 )
            v33 = sub_180092C20(v60, a2);
          else
            v33 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), _QWORD *))v32)(v60, a2);
          v28 = v33;
          if ( v33 >= 0 )
            goto LABEL_53;
          v57 = 228LL;
        }
        sub_1800E45D0(retaddr, v57, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v28);
LABEL_53:
        v34 = v60;
        if ( v60 )
        {
          v60 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v34)[2])(v34);
        }
        goto LABEL_55;
      }
      v56 = v49((__int64)v21, (__int64)v48, (__int64)&dword_1805EE428, (_QWORD *)v21 + 23);
    }
    v28 = v56;
    goto LABEL_139;
  }
  v38 = *(__int64 (__fastcall ***)(__int64, void *, _QWORD *, __int64 (__fastcall *)(volatile signed __int32 *)))(a1 - 8);
  v39 = a1 - 8;
  if ( (char *)*v38 == (char *)sub_180095930 )
  {
    *a2 = 0LL;
    if ( (unsigned int)sub_180095C50(&unk_1805EEBB0, &iid) )
    {
      *v40 = v39;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
      v28 = 0;
    }
    else
    {
      v28 = sub_180095C80(v39 + 8, &unk_1805EEBB0, v40);
      if ( (v28 & 0x80000000) != 0 )
        v28 = -2147467262;
      else
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v41 + 8LL))(*v41);
    }
  }
  else
  {
    v28 = (*v38)(v39, &unk_1805EEBB0, a2, v15);
  }
  if ( (v28 & 0x80000000) != 0 )
    sub_1800E45D0(retaddr, 222LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v28);
LABEL_55:
  v35 = v58;
  if ( !v58 )
    return v28;
  v58 = 0LL;
  v36 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL);
  if ( v36 == sub_180090EF0 )
  {
    if ( _InterlockedExchangeAdd(v35 + 61, 0xFFFFFFFF) != 1 )
      return v28;
    v42 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v35 + 648LL);
    if ( v42 == sub_18005F860 )
    {
      sub_18005F860((void *)v35, 1);
      goto LABEL_76;
    }
LABEL_222:
    v42((void *)v35, 1);
LABEL_76:
    if ( qword_18075FC18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      return v28;
    }
    return v28;
  }
  if ( v36 == sub_180090BC0 )
  {
    if ( _InterlockedExchangeAdd(v35 + 53, 0xFFFFFFFF) != 1 )
      return v28;
    v42 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v35 + 648LL);
    if ( (char *)v42 == (char *)sub_18005EA50 )
    {
      sub_18005EA50((__int64)v35, 1);
      goto LABEL_76;
    }
    goto LABEL_222;
  }
  if ( v36 == sub_180090A10 )
  {
    if ( _InterlockedExchangeAdd(v35 + 53, 0xFFFFFFFF) != 1 )
      return v28;
    v42 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)v35 + 648LL);
    if ( (char *)v42 == (char *)sub_18008CCD0 )
    {
      sub_18008CCD0((__int64)v35, 1);
      goto LABEL_76;
    }
    goto LABEL_222;
  }
  if ( v36 == sub_180090870 )
  {
    sub_180090870(v35);
    return v28;
  }
  if ( (char *)v36 == (char *)sub_1800964C0 )
  {
    sub_1800964C0(v35);
    return v28;
  }
  if ( v36 == sub_1800906D0 )
  {
    sub_1800906D0(v35);
    return v28;
  }
  if ( (char *)v36 == (char *)sub_1800FDB40 )
  {
    sub_1800FDB40(v35);
    return v28;
  }
  else
  {
    if ( (char *)v36 != (char *)sub_180126F50 )
    {
      v36(v35);
      return v28;
    }
    sub_180126F50(v35);
    return v28;
  }
}
