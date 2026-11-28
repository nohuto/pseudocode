/*
 * XREFs of sub_1800B94C0 @ 0x1800B94C0
 * Callers:
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_1800BA1F0 @ 0x1800BA1F0 (sub_1800BA1F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003E678 @ 0x18003E678 (sub_18003E678.c)
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_18004EB6C @ 0x18004EB6C (sub_18004EB6C.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800B86E0 @ 0x1800B86E0 (sub_1800B86E0.c)
 *     sub_1800B9CA0 @ 0x1800B9CA0 (sub_1800B9CA0.c)
 *     sub_1800B9E00 @ 0x1800B9E00 (sub_1800B9E00.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1800B94C0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 *a3,
        _QWORD *a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rdi
  __int64 v10; // r14
  __int64 (__fastcall **v11)(_QWORD, void *, __int64 *); // rax
  __int64 v12; // rsi
  _DWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 (__fastcall *v16)(__int64, _DWORD *, __int64 *); // rsi
  int v17; // r15d
  __int64 (__fastcall **v18)(__int64, _DWORD *, __int64 *); // rax
  void (__fastcall *v19)(__int64); // rsi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r12
  __int64 v23; // rsi
  LPUNKNOWN v24; // rsi
  __int64 v25; // rsi
  __int64 (__fastcall *v26)(); // rbx
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  __int64 v29; // rax
  void (__fastcall *v30)(__int64); // rbx
  __int64 (__fastcall *v31)(); // rbx
  __int64 (__fastcall **v32)(); // rax
  __int64 (__fastcall *v33)(); // rbx
  __int64 v34; // r12
  __int64 v35; // r13
  _QWORD *v36; // rax
  _QWORD *v37; // rbx
  __int64 v38; // r15
  __int64 v39; // rdx
  __int64 (__fastcall *v40)(__int64); // rsi
  __int64 (__fastcall *v41)(__int64); // rsi
  __int64 v42; // rsi
  __int64 v43; // rbx
  void (__fastcall *v44)(__int64); // rsi
  __int64 v45; // rsi
  __int64 (__fastcall **v47)(_QWORD, void *, __int64 *); // rax
  int v48; // eax
  __int64 (__fastcall ***v49)(_QWORD, void *, _QWORD *); // rdx
  int v50; // eax
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v59; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v60; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v62; // [rsp+88h] [rbp-78h] BYREF
  __int64 v63; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int64 v69; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-30h]
  _QWORD v72[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v73; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]
  __int64 v76; // [rsp+100h] [rbp+0h]
  __int64 v77; // [rsp+108h] [rbp+8h]
  __int64 v78; // [rsp+110h] [rbp+10h]
  void *retaddr; // [rsp+158h] [rbp+58h]
  int v80; // [rsp+160h] [rbp+60h] BYREF
  __int64 v81; // [rsp+168h] [rbp+68h] BYREF

  v6 = *(_QWORD *)(a1 + 32);
  v64 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v10 = a6;
  v77 = a6;
  if ( a6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  v11 = *a2;
  v56 = 0LL;
  if ( (int)(*v11)(a2, &unk_1805F0D10, &v56) >= 0 )
  {
    v12 = *a3;
    v70 = *a3;
    v81 = 0LL;
    v74 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v75 = v12;
    v76 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v81 = 0LL;
    v71 = 0LL;
    v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v14 = (__int64)v13;
    if ( v13 )
    {
      v15 = qword_18075FC18;
      v13[3] = 1;
      *(_QWORD *)v13 = off_1805F0A98;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      *(_QWORD *)v14 = off_1805F0AC0;
      *(_QWORD *)(v14 + 16) = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *(_QWORD *)(v14 + 24) = v12;
      *(_QWORD *)(v14 + 32) = v6;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v16 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v14;
      if ( (char *)v16 == (char *)sub_1800B9EA0 )
      {
        v81 = 0LL;
        if ( sub_180095C50(dword_1805F0CD0, dword_1805F0CD0) )
        {
          v81 = v14;
          v17 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        }
        else
        {
          v17 = -2147467262;
        }
      }
      else
      {
        v17 = v16(v14, dword_1805F0CD0, &v81);
      }
      if ( v17 < 0 )
        sub_1800E45D0(retaddr, 85LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v17);
      v18 = *(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v14;
      v71 = 0LL;
      v19 = (void (__fastcall *)(__int64))v18[2];
      if ( (char *)v19 == (char *)sub_1800B9E00 )
        sub_1800B9E00(v14);
      else
        v19(v14);
    }
    else
    {
      sub_1800E45D0(retaddr, 84LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", 2147942414LL);
      v17 = -2147024882;
    }
    if ( v6 )
    {
      v20 = *(_QWORD *)v6;
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(v20 + 16))(v6);
    }
    if ( v10 )
    {
      v21 = *(_QWORD *)v10;
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(v21 + 16))(v10);
    }
    if ( v17 < 0 )
    {
      sub_1800E45D0(retaddr, 130LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v17);
LABEL_105:
      sub_180044BA0(&v81);
      goto LABEL_70;
    }
    v53 = 0LL;
    v63 = 0LL;
    v54 = 0LL;
    v62 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v22 = (__int64)v62;
    if ( v62 )
    {
      ppunkMarshal = 0LL;
      v62[2] = &off_1805F0818;
      *(_QWORD *)(v22 + 32) = 0LL;
      if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
      {
        v23 = *(_QWORD *)(v22 + 32);
        if ( v23 )
        {
          *(_QWORD *)(v22 + 32) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64))ppunkMarshal->QueryInterface)(
          ppunkMarshal,
          &dword_1805F6828,
          v22 + 32);
      }
      v24 = ppunkMarshal;
      if ( ppunkMarshal )
      {
        ppunkMarshal = 0LL;
        ((void (__fastcall *)(LPUNKNOWN))v24->Release)(v24);
      }
      v25 = qword_18075FC18;
      *(_QWORD *)v22 = off_1805F0AE8;
      *(_QWORD *)(v22 + 8) = off_1805F0B20;
      *(_QWORD *)(v22 + 16) = off_1805F0B58;
      *(_QWORD *)(v22 + 40) = off_1805F0BA0;
      *(_QWORD *)(v22 + 56) = 1LL;
      if ( v25 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
      v54 = v22;
      *(_QWORD *)v22 = off_1805F0BC0;
      *(_QWORD *)(v22 + 8) = off_1805F0BF8;
      *(_QWORD *)(v22 + 16) = off_1805F0B58;
      *(_QWORD *)(v22 + 40) = off_1805F0BA0;
      v62 = 0LL;
      if ( v22 )
      {
        v26 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 8LL);
        if ( v26 == sub_1800B9C70 )
        {
          v27 = *(_QWORD *)(v22 + 56);
          v72[1] = v27;
          while ( v27 >= 0 )
          {
            v28 = v27;
            v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 56), v27 + 1, v27);
            if ( v28 == v27 )
            {
              v6 = v64;
              v22 = v54;
              goto LABEL_44;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)(2 * v27 + 16));
          v6 = v64;
          v22 = v54;
        }
        else
        {
          ((void (__fastcall *)(__int64))v26)(v22);
        }
      }
LABEL_44:
      if ( v22 )
      {
        v29 = *(_QWORD *)v22;
        v54 = 0LL;
        v30 = *(void (__fastcall **)(__int64))(v29 + 16);
        if ( (char *)v30 == (char *)sub_1800B9CA0 )
          sub_1800B9CA0(v22);
        else
          v30(v22);
      }
      v31 = **(__int64 (__fastcall ***)())v22;
      if ( v31 == sub_1800B9D30 )
      {
        LOBYTE(a6) = 0;
        if ( sub_180095C50(&dword_1805F0CC0, &iid) || sub_180095C50(&dword_1805F0CC0, &stru_1805EED80) )
        {
          v53 = v22;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        }
        else
        {
          v53 = v22 + 8;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v22 + 8) + 8LL))(v22 + 8);
        }
        v17 = 0;
      }
      else
      {
        v51 = ((__int64 (__fastcall *)(__int64, _DWORD *, __int64 *))v31)(v22, &dword_1805F0CC0, &v53);
        v17 = v51;
        if ( v51 < 0 )
          sub_1800E45D0(retaddr, 56LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v51);
      }
      v32 = *(__int64 (__fastcall ***)())v22;
      v63 = 0LL;
      v33 = v32[2];
      if ( (char *)v33 == (char *)sub_1800B9CA0 )
        sub_1800B9CA0(v22);
      else
        ((void (__fastcall *)(__int64))v33)(v22);
      if ( v17 >= 0 )
      {
        v34 = v53;
        v35 = v81;
        v68 = v56;
        v78 = 0LL;
        v60 = 0LL;
        v36 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v59 = v36;
        v37 = v36;
        if ( v36 )
        {
          v38 = qword_18075FC18;
          *((_DWORD *)v36 + 3) = 1;
          *v36 = off_1805F0C50;
          if ( v38 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
          v39 = v68;
          *v37 = off_1805F0C70;
          v37[3] = 0LL;
          v37[4] = 0LL;
          v60 = v37;
          v59 = 0LL;
          v17 = sub_1800B86E0((__int64)v37, v39, &v70, v35, v34);
          if ( v17 >= 0 )
          {
            if ( v37 )
            {
              (*(void (__fastcall **)(_QWORD *))(*v37 + 8LL))(v37);
              v40 = *(__int64 (__fastcall **)(__int64))(*v37 + 16LL);
              if ( v40 == sub_180097310 )
                sub_180097310((__int64)v37);
              else
                v40((__int64)v37);
              v41 = *(__int64 (__fastcall **)(__int64))(*v37 + 16LL);
              if ( v41 == sub_180097310 )
                sub_180097310((__int64)v37);
              else
                v41((__int64)v37);
            }
            v42 = v53;
            if ( v53 )
            {
              v53 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
            }
            v43 = v81;
            if ( v81 )
            {
              v81 = 0LL;
              v44 = *(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL);
              if ( (char *)v44 == (char *)sub_1800B9E00 )
                sub_1800B9E00(v43);
              else
                v44(v43);
            }
            goto LABEL_69;
          }
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v59);
          sub_180008184((__int64 *)&v60);
        }
        else
        {
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v59);
          sub_180008184((__int64 *)&v60);
          v17 = -2147024882;
        }
        sub_1800E45D0(retaddr, 177LL, "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp", (unsigned int)v17);
        sub_1800E45D0(retaddr, 139LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v17);
        goto LABEL_104;
      }
    }
    else
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v62);
      sub_180008184(&v54);
      sub_1800E45D0(retaddr, 55LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", 2147942414LL);
      sub_180008184(&v63);
      v17 = -2147024882;
    }
    sub_1800E45D0(retaddr, 133LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v17);
LABEL_104:
    sub_180008184(&v53);
    goto LABEL_105;
  }
  v72[0] = *a4;
  v61 = *a3;
  v47 = *a2;
  v58 = 0LL;
  v48 = (*v47)(a2, &unk_1805F0D30, &v58);
  v17 = v48;
  if ( v48 < 0 )
  {
    sub_1800E45D0(retaddr, 147LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v48);
  }
  else
  {
    v55 = 0LL;
    v66 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v67 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v17 = sub_18003E678((__int64)&v66, v49, &v55);
    sub_180008184(&v67);
    sub_180008184(&v66);
    if ( v17 < 0 )
    {
      v52 = 161LL;
    }
    else
    {
      v73 = v55;
      v80 = a5;
      v69 = v58;
      v65 = 0LL;
      v50 = sub_18004EB6C(&v65, &v69, (int)&v61, (int)&v61, (__int64)v72, &v80, &v73);
      v17 = v50;
      if ( v50 < 0 )
        sub_1800E45D0(
          retaddr,
          100LL,
          "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
          (unsigned int)v50);
      sub_1800D9E60(&v65);
      if ( v17 >= 0 )
      {
        sub_180044BA0(&v55);
        sub_180008184(&v58);
LABEL_69:
        v17 = 0;
        goto LABEL_70;
      }
      v52 = 169LL;
    }
    sub_1800E45D0(retaddr, v52, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v17);
    sub_180044BA0(&v55);
  }
  sub_180008184(&v58);
LABEL_70:
  v45 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v17;
}
