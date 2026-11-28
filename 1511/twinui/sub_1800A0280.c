/*
 * XREFs of sub_1800A0280 @ 0x1800A0280
 * Callers:
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A3E44 @ 0x1800A3E44 (sub_1800A3E44.c)
 *     sub_1800A4CF0 @ 0x1800A4CF0 (sub_1800A4CF0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_180119FE8 @ 0x180119FE8 (sub_180119FE8.c)
 *     sub_18011A43C @ 0x18011A43C (sub_18011A43C.c)
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011AA0C @ 0x18011AA0C (sub_18011AA0C.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_18028EE90 @ 0x18028EE90 (sub_18028EE90.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1800A0280(__int64 a1, char a2)
{
  _QWORD *v4; // r13
  int v5; // eax
  unsigned int v6; // r12d
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  volatile signed __int32 *v10; // r14
  _DWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r12
  HRESULT AgileReference; // r13d
  IAgileReference *v15; // r12
  __int64 (__fastcall *v16)(__int64); // rdi
  __int64 v17; // rdi
  DWORD CurrentThreadId; // ebx
  void **v19; // rdi
  _QWORD *v20; // rcx
  int *v21; // rbx
  __int64 v22; // rax
  volatile signed __int32 *v23; // rax
  volatile signed __int32 *v24; // rdi
  char *v25; // rsi
  void *v26; // rcx
  __int64 v27; // rsi
  int v28; // eax
  void (__fastcall *v29)(__int64); // rbx
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64); // rbx
  void (__fastcall *v32)(volatile signed __int32 *); // rbx
  IUnknown *v33; // rdi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  __int64 v35; // rdi
  char v36; // di
  volatile signed __int32 *v37; // rcx
  RTL_SRWLOCK *v38; // rbx
  int v40; // eax
  signed __int64 v41; // rax
  volatile signed __int32 *v42; // rbx
  volatile signed __int32 *v43; // rbx
  void (__fastcall *v44)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v45; // rsi
  int v46; // eax
  __int64 v47; // rdx
  volatile signed __int32 *v48; // rbx
  bool v49; // [rsp+48h] [rbp-C0h] BYREF
  bool v50; // [rsp+49h] [rbp-BFh] BYREF
  volatile signed __int32 *v51; // [rsp+50h] [rbp-B8h]
  __int64 v52; // [rsp+58h] [rbp-B0h]
  __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+70h] [rbp-98h] BYREF
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp-90h] BYREF
  IUnknown *pUnk; // [rsp+80h] [rbp-88h] BYREF
  int v58; // [rsp+88h] [rbp-80h] BYREF
  __int64 v59; // [rsp+90h] [rbp-78h] BYREF
  _DWORD *v60; // [rsp+98h] [rbp-70h] BYREF
  int v61; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v63[2]; // [rsp+B0h] [rbp-58h] BYREF
  PCWSTR StringRawBuffer; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v65[16]; // [rsp+C8h] [rbp-40h] BYREF
  char v66; // [rsp+D8h] [rbp-30h]
  __int128 v67; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v68[3]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 (__fastcall **v69)(); // [rsp+108h] [rbp+0h] BYREF
  _QWORD v70[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v71; // [rsp+120h] [rbp+18h]
  DWORD v72; // [rsp+128h] [rbp+20h]
  _DWORD *v73; // [rsp+130h] [rbp+28h]
  int *v74; // [rsp+138h] [rbp+30h]
  int v75; // [rsp+140h] [rbp+38h] BYREF
  char v76; // [rsp+144h] [rbp+3Ch]
  __int64 v77; // [rsp+168h] [rbp+60h]
  int v78; // [rsp+170h] [rbp+68h]
  __int128 v79; // [rsp+178h] [rbp+70h]
  char v80; // [rsp+188h] [rbp+80h]
  __int64 v81; // [rsp+190h] [rbp+88h]
  _BYTE v82[144]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v83; // [rsp+228h] [rbp+120h]
  __int64 v84; // [rsp+230h] [rbp+128h]
  __int64 v85; // [rsp+238h] [rbp+130h]
  volatile signed __int32 *v86[3]; // [rsp+240h] [rbp+138h] BYREF
  __int64 (__fastcall **v87)(); // [rsp+258h] [rbp+150h] BYREF
  char v88[24]; // [rsp+260h] [rbp+158h] BYREF
  int v89; // [rsp+278h] [rbp+170h]
  _DWORD *v90; // [rsp+280h] [rbp+178h]
  int *v91; // [rsp+288h] [rbp+180h]
  int v92; // [rsp+290h] [rbp+188h]
  char v93; // [rsp+294h] [rbp+18Ch]
  _OWORD v94[2]; // [rsp+298h] [rbp+190h] BYREF
  __int64 v95; // [rsp+2B8h] [rbp+1B0h]
  int v96; // [rsp+2C0h] [rbp+1B8h]
  __int64 v97; // [rsp+2C8h] [rbp+1C0h]
  void *Block; // [rsp+2D0h] [rbp+1C8h]
  char v99; // [rsp+2D8h] [rbp+1D0h]
  int v100; // [rsp+2E0h] [rbp+1D8h]
  int v101; // [rsp+2E4h] [rbp+1DCh]
  _BYTE v102[168]; // [rsp+2E8h] [rbp+1E0h] BYREF
  volatile signed __int32 *v103; // [rsp+390h] [rbp+288h] BYREF
  void *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v86[2] = (volatile signed __int32 *)-2LL;
  LODWORD(v52) = 0;
  LODWORD(v55) = -1;
  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 128LL))(*(_QWORD *)(a1 + 32), &v55);
  v4 = (_QWORD *)(a1 + 136);
  v50 = *(_QWORD *)(a1 + 136) != 0LL;
  v49 = *(_DWORD *)(a1 + 80) != 0;
  v61 = v55;
  v63[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  sub_180119FE8(
    (unsigned int)&v87,
    (unsigned int)&StringRawBuffer,
    (unsigned int)v63,
    (unsigned int)&v61,
    (__int64)&v49,
    (__int64)&v50,
    a1 + 61);
  *(_QWORD *)&v67 = &v87;
  *((_QWORD *)&v67 + 1) = a1;
  sub_18004AF84((__int64)v65, &v67);
  v53 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32))(*(_QWORD *)(a1 + 32), &unk_1805EF1A8, &v53);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 921LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v5);
    goto LABEL_62;
  }
  if ( *(_DWORD *)(a1 + 80) )
  {
    *(_DWORD *)(a1 + 80) = 4;
    goto LABEL_5;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 120LL))(*(_QWORD *)(a1 + 32), 4LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(a1 + 84) = 4;
LABEL_5:
    v8 = 0;
    goto LABEL_6;
  }
  sub_1800E45D0(
    retaddr,
    96LL,
    "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
    (unsigned int)v7);
  sub_1800E45D0(
    retaddr,
    110LL,
    "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
    (unsigned int)v8);
LABEL_6:
  if ( v8 < 0 )
    sub_180145174(retaddr, 924LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v8);
  if ( (a2 & 1) == 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24));
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_180145174(
        retaddr,
        928LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v9);
      if ( (a2 & 4) != 0 )
      {
        v40 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 72LL))(*(_QWORD *)(a1 + 88), a1);
        if ( v40 < 0 )
          sub_180145174(
            retaddr,
            930LL,
            "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
            (unsigned int)v40);
        goto LABEL_62;
      }
    }
  }
  if ( *v4 )
  {
    sub_1801E60AC(retaddr, 977LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", 2147943642LL);
LABEL_61:
    v6 = 0;
    goto LABEL_62;
  }
  sub_18011AA0C(&pUnk, a1);
  v10 = *(volatile signed __int32 **)(a1 + 96);
  v51 = v10;
  if ( v10 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  v54 = 0LL;
  v62 = 0LL;
  v11 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = (__int64)v11;
  v60 = v11;
  if ( !v11 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v60);
    sub_1800D9E60(&v62);
    goto LABEL_27;
  }
  v11[3] = 1;
  *(_QWORD *)v11 = off_1805F0C50;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)v12 = off_1805F0C30;
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_DWORD *)(v12 + 24) = 2;
  *(_QWORD *)(v12 + 32) = 0LL;
  *(_DWORD *)(v12 + 40) = 0;
  v62 = v12;
  v60 = 0LL;
  *(_DWORD *)(v12 + 40) = GetCurrentThreadId();
  *(_DWORD *)(v12 + 24) = 2;
  v13 = *(_QWORD *)(v12 + 32);
  if ( v13 )
  {
    *(_QWORD *)(v12 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( pUnk )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18060EFC0, pUnk, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v15 = ppAgileReference;
    }
    else
    {
      v15 = *(IAgileReference **)(v12 + 32);
      *(_QWORD *)(v12 + 32) = ppAgileReference;
      ppAgileReference = v15;
    }
    if ( v15 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v15->Release)(v15);
    }
    if ( AgileReference < 0 )
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v60);
      sub_1800D9E60(&v62);
      v4 = (_QWORD *)(a1 + 136);
      goto LABEL_27;
    }
    v4 = (_QWORD *)(a1 + 136);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  v54 = v12;
  v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
  if ( v16 == sub_180097310 )
    sub_180097310(v12);
  else
    v16(v12);
LABEL_27:
  v63[1] = v68;
  v68[0] = v10;
  if ( v10 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  v68[1] = a1;
  v68[2] = v54;
  if ( v54 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 8LL))(v54);
  v69 = &off_1805EF1B8;
  v70[0] = 0LL;
  v70[1] = &v69;
  v71 = 0LL;
  v72 = 0;
  v73 = 0LL;
  v17 = qword_18075F670;
  if ( qword_18075F670 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v19 = (void **)(v17 + 8 * (CurrentThreadId % 0x14uLL));
    v20 = *v19;
    if ( *v19 )
    {
      while ( *((_DWORD *)v20 + 2) != CurrentThreadId )
      {
        v20 = (_QWORD *)v20[2];
        if ( !v20 )
          goto LABEL_94;
      }
      goto LABEL_36;
    }
LABEL_94:
    v20 = malloc(0x18uLL);
    if ( v20 )
    {
      *v20 = 0LL;
      *((_DWORD *)v20 + 2) = CurrentThreadId;
      v20[2] = 0LL;
      _m_prefetchw(v19);
      do
      {
        v41 = (signed __int64)*v19;
        v20[2] = *v19;
      }
      while ( v41 != _InterlockedCompareExchange64((volatile signed __int64 *)v19, (signed __int64)v20, v41) );
LABEL_36:
      v10 = v51;
      goto LABEL_37;
    }
    v10 = v51;
  }
  v20 = 0LL;
LABEL_37:
  v70[0] = v20;
  if ( v20 )
  {
    v71 = *v20;
    *v20 = v70;
    v72 = GetCurrentThreadId();
  }
  v74 = &v75;
  v21 = v91;
  v22 = *((_QWORD *)v91 + 5);
  v75 = 0;
  v76 = 0;
  v77 = v22;
  v80 = 0;
  v78 = 0;
  v79 = 0LL;
  v81 = 1LL;
  v83 = 0LL;
  v84 = 0LL;
  memset(v82, 0, sizeof(v82));
  v85 = 0LL;
  v86[0] = 0LL;
  if ( v72 )
  {
    sub_1800A4E84(v70);
    v21 = v91;
  }
  if ( v103 )
  {
    v74 = v21;
    sub_1800A4CF0(v86, &v103);
  }
  else
  {
    v23 = (volatile signed __int32 *)operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v24 = v23;
    if ( v23 )
    {
      *v23 = 1;
      v25 = (char *)(v23 + 2);
      *((_DWORD *)v23 + 2) = 0;
      *((_BYTE *)v23 + 12) = 0;
      *((_DWORD *)v23 + 2) = v92;
      *((_BYTE *)v23 + 12) = v93;
      *((_OWORD *)v23 + 1) = v94[0];
      *((_OWORD *)v23 + 2) = v94[1];
      v92 = 0;
      v93 = 0;
      *((_QWORD *)v23 + 6) = v95;
      memset((void *)(v23 + 14), 0, 0x20uLL);
      *((_DWORD *)v25 + 12) = v96;
      *((_QWORD *)v25 + 7) = v97;
      v26 = (void *)*((_QWORD *)v25 + 8);
      *((_QWORD *)v25 + 8) = Block;
      Block = v26;
      LOBYTE(v26) = v25[72];
      v25[72] = v99;
      v99 = (char)v26;
      *((_DWORD *)v25 + 20) = v100;
      *((_DWORD *)v25 + 21) = v101;
      sub_1800A3E44(v25 + 88, v102);
      *((_QWORD *)v25 + 31) = 0LL;
      if ( v86[0] )
      {
        if ( _InterlockedExchangeAdd(v86[0], 0xFFFFFFFF) == 1 )
        {
          v42 = v86[0];
          if ( v86[0] )
          {
            sub_1801E105C(v86[0] + 2);
            operator delete((void *)v42);
          }
        }
        v10 = v51;
      }
      v86[0] = v24;
      v74 = (int *)v25;
      if ( v103 )
      {
        if ( _InterlockedExchangeAdd(v103, 0xFFFFFFFF) == 1 )
        {
          v43 = v103;
          if ( v103 )
          {
            sub_1801E105C(v103 + 2);
            operator delete((void *)v43);
          }
        }
        v103 = 0LL;
        v10 = v51;
        v24 = v86[0];
      }
      v103 = v24;
      if ( v24 )
      {
        _InterlockedIncrement(v24);
        v10 = v51;
      }
      v91 = v74;
      v90 = v74 + 12;
    }
  }
  v73 = v74 + 12;
  v69 = off_18060EFD0;
  sub_18011A43C(&v59, v68);
  v27 = v59;
  v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v53 + 64LL))(v53, v59, v4);
  v6 = v28;
  if ( v28 >= 0 )
  {
    v66 = 0;
    if ( v27 )
    {
      v59 = 0LL;
      v29 = *(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL);
      if ( (char *)v29 == (char *)sub_18011A550 )
        sub_18011A550(v27);
      else
        v29(v27);
    }
    v30 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      v31 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL);
      if ( v31 == sub_180097310 )
        sub_180097310(v30);
      else
        v31(v30);
    }
    if ( v10 )
    {
      v51 = 0LL;
      v32 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
      if ( (char *)v32 == (char *)sub_18011ABA0 )
        sub_18011ABA0(v10);
      else
        v32(v10);
    }
    v33 = pUnk;
    if ( pUnk )
    {
      pUnk = 0LL;
      Release = v33->Release;
      if ( (char *)Release == (char *)sub_18011A550 )
        sub_18011A550(v33);
      else
        ((void (__fastcall *)(IUnknown *))Release)(v33);
    }
    goto LABEL_61;
  }
  sub_1800E45D0(retaddr, 972LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v28);
  sub_180119998(&v59);
  sub_1800D9E60(&v54);
  if ( v10 )
  {
    v51 = 0LL;
    v44 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v44 == (char *)sub_18011ABA0 )
    {
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v10 + 32LL))(v10, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v44(v10);
    }
  }
  sub_180119998(&pUnk);
LABEL_62:
  v35 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  if ( v66 )
  {
    v66 = 0;
    sub_18028EE90(v65);
  }
  v87 = off_18060EFD0;
  v36 = 1;
  v37 = v103;
  if ( !v103 )
    goto LABEL_124;
  LODWORD(v52) = 1;
  v38 = (RTL_SRWLOCK *)(v103 + 64);
  AcquireSRWLockExclusive((PSRWLOCK)v103 + 32);
  LODWORD(v52) = 0;
  v37 = v103;
  if ( !v103 || *v103 != 1 )
  {
    v36 = 0;
    if ( v103 )
    {
      if ( _InterlockedExchangeAdd(v103, 0xFFFFFFFF) == 1 )
      {
        v45 = v103;
        if ( v103 )
        {
          sub_1801E105C(v103 + 2);
          operator delete((void *)v45);
        }
      }
      v37 = 0LL;
      v103 = 0LL;
    }
  }
  if ( v38 )
  {
    ReleaseSRWLockExclusive(v38);
    v37 = v103;
  }
  if ( v36 )
  {
LABEL_124:
    if ( *v91 == 1 )
    {
      v46 = v91[23];
      v58 = v46;
      v47 = 2147942974LL;
      if ( v46 < 0 )
        v47 = (unsigned int)v46;
      sub_18010E674(v91, v47, &v58);
      sub_1800A3534(&v87);
      v37 = v103;
    }
  }
  if ( v37 )
  {
    if ( _InterlockedExchangeAdd(v37, 0xFFFFFFFF) == 1 )
    {
      v48 = v103;
      if ( v103 )
      {
        sub_1801E105C(v103 + 2);
        operator delete((void *)v48);
      }
    }
    v103 = 0LL;
  }
  sub_1800A3DF8(v102);
  if ( v99 )
  {
    free(Block);
    v99 = 0;
  }
  Block = 0LL;
  if ( v92 == 1 )
  {
    v92 = 2;
    sub_1801E5830(v95, v94);
  }
  v92 = 3;
  if ( v89 )
    sub_1800A4E84(v88);
  return v6;
}
