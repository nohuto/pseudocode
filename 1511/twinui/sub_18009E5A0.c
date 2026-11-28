/*
 * XREFs of sub_18009E5A0 @ 0x18009E5A0
 * Callers:
 *     sub_18009EDC0 @ 0x18009EDC0 (sub_18009EDC0.c)
 *     sub_1800BA508 @ 0x1800BA508 (sub_1800BA508.c)
 *     sub_1800C324C @ 0x1800C324C (sub_1800C324C.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009F384 @ 0x18009F384 (sub_18009F384.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180118120 @ 0x180118120 (sub_180118120.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E4134 @ 0x1801E4134 (sub_1801E4134.c)
 *     sub_1801E41D8 @ 0x1801E41D8 (sub_1801E41D8.c)
 */

__int64 __fastcall sub_18009E5A0(
        RTL_SRWLOCK *a1,
        void (__fastcall *a2)(__int64, RTL_SRWLOCK *, __int64),
        unsigned int a3,
        __int64 a4)
{
  RTL_SRWLOCK *v4; // r15
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  LPUNKNOWN v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r14
  int v11; // r14d
  __int64 v12; // rax
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rbx
  RTL_SRWLOCK *v14; // r13
  _QWORD *v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(volatile signed __int32 *); // rbx
  _QWORD *v21; // rbx
  int v22; // r14d
  __int64 (__fastcall *v23)(_QWORD *, int *); // rdi
  int v24; // eax
  __int64 *v25; // rcx
  unsigned int v26; // eax
  int v27; // edx
  __int64 *v28; // r8
  __int64 v29; // rdi
  __int64 v30; // rdi
  _QWORD *v31; // rdi
  _QWORD *v32; // rdi
  __int64 (__fastcall *v33)(_QWORD *, int *); // rbx
  int v34; // eax
  __int64 *v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // rdi
  int v38; // edx
  __int64 *v39; // r8
  __int64 v40; // rsi
  _QWORD *v41; // rdi
  _QWORD *v42; // rdi
  __int64 (__fastcall *v43)(_QWORD *, int *); // rbx
  __int64 *v44; // rdx
  unsigned int v45; // r8d
  int v46; // ecx
  __int64 *v47; // rax
  __int64 v48; // rdi
  __int64 v49; // rdi
  _QWORD *v50; // rdi
  _QWORD *v51; // rdi
  _QWORD *v52; // rdi
  __int64 (__fastcall *v54)(); // rbx
  __int64 v55; // rsi
  __int64 (__fastcall *v56)(); // rbx
  __int64 v57; // rsi
  __int64 (__fastcall *v58)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v59)(); // rbx
  __int64 v60; // rsi
  __int64 (__fastcall *v61)(); // rbx
  __int64 v62; // rsi
  __int64 v63; // rdi
  int v64; // eax
  __int64 v65; // rdi
  int v66; // eax
  __int64 v67; // rdi
  int v68; // eax
  _QWORD *v69; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v70; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v71; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v72; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v73; // [rsp+48h] [rbp-B8h]
  unsigned int v74; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v75; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v76; // [rsp+60h] [rbp-A0h]
  unsigned int v77; // [rsp+68h] [rbp-98h] BYREF
  __int64 v78; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v79; // [rsp+78h] [rbp-88h]
  _QWORD *v80; // [rsp+80h] [rbp-80h] BYREF
  int v81; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v82; // [rsp+90h] [rbp-70h] BYREF
  int v83; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v84; // [rsp+A0h] [rbp-60h] BYREF
  int v85; // [rsp+A8h] [rbp-58h] BYREF
  LPUNKNOWN v86; // [rsp+B0h] [rbp-50h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-38h] BYREF
  int v90; // [rsp+D0h] [rbp-30h]
  __int64 v91; // [rsp+D8h] [rbp-28h]
  __int64 *v92; // [rsp+E0h] [rbp-20h]
  int v93; // [rsp+E8h] [rbp-18h]
  __int64 v94; // [rsp+F0h] [rbp-10h]
  __int64 *v95; // [rsp+F8h] [rbp-8h]
  int v96; // [rsp+100h] [rbp+0h]
  __int64 v97; // [rsp+108h] [rbp+8h]
  __int64 *v98; // [rsp+110h] [rbp+10h]
  __int64 v99[9]; // [rsp+118h] [rbp+18h] BYREF
  void *retaddr; // [rsp+168h] [rbp+68h]

  v4 = a1;
  AcquireSRWLockShared(a1 + 12);
  v69 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *v5 = &off_1805F0818;
    v5[2] = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( v7 )
      {
        *(_QWORD *)(v6 + 16) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v6 + 16);
    }
    v8 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v8->Release)(v8);
    }
    *(_QWORD *)v6 = off_1805EF110;
    v9 = v6 + 24;
    v10 = qword_18075FC18;
    *(_DWORD *)(v6 + 36) = 1;
    *(_QWORD *)(v6 + 24) = off_1805EF0E8;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *(_QWORD *)v6 = off_1805EF098;
    *(_QWORD *)v9 = off_1805EF070;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 64) = 0LL;
    v11 = sub_18009F384(v6, &a1[13]);
    v12 = *(_QWORD *)v6;
    if ( v11 < 0 )
    {
      v58 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v12 + 16);
      if ( v58 == sub_180098230 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 36), 0xFFFFFFFF) != 1 )
          goto LABEL_18;
        v59 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 72LL);
        if ( v59 == sub_18009F1D0 )
        {
          sub_180118120(v6 + 40);
          *(_DWORD *)(v6 + 36) = -1073741823;
          v60 = *(_QWORD *)(v6 + 16);
          if ( v60 )
          {
            *(_QWORD *)(v6 + 16) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          }
          operator delete((void *)v6);
        }
        else
        {
          ((void (__fastcall *)(__int64, __int64))v59)(v6, 1LL);
        }
        v6 = qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_18;
        v58 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      v58((volatile signed __int32 *)v6);
      goto LABEL_18;
    }
    if ( *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD *))v12 != sub_1800980C0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD **))v12)(v6, dword_1805EF050, &v69);
      goto LABEL_16;
    }
    v69 = 0LL;
    if ( sub_180095C50(dword_1805EF050, &iid) )
    {
      v69 = (_QWORD *)v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v11 = 0;
      goto LABEL_16;
    }
    if ( sub_180095C50(dword_1805EF050, &dword_1805EED60) )
    {
      v9 = v6;
    }
    else if ( !sub_180095C50(dword_1805EF050, dword_1805EF050) )
    {
      v11 = -2147467262;
      goto LABEL_16;
    }
    v69 = (_QWORD *)v9;
    v11 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
LABEL_16:
    v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v13 == sub_180098230 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 36), 0xFFFFFFFF) != 1 )
        goto LABEL_18;
      v54 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 72LL);
      if ( v54 == sub_18009F1D0 )
      {
        sub_180118120(v6 + 40);
        *(_DWORD *)(v6 + 36) = -1073741823;
        v55 = *(_QWORD *)(v6 + 16);
        if ( v55 )
        {
          *(_QWORD *)(v6 + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
        }
        operator delete((void *)v6);
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64))v54)(v6, 1LL);
      }
      v6 = qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_18;
      v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    v13((volatile signed __int32 *)v6);
LABEL_18:
    v4 = a1;
    goto LABEL_19;
  }
  v11 = -2147024882;
LABEL_19:
  ReleaseSRWLockShared(v4 + 12);
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 64LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v11);
    goto LABEL_89;
  }
  v14 = v4 + 6;
  v70 = 0LL;
  AcquireSRWLockShared(v4 + 6);
  v70 = 0LL;
  v15 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = (__int64)v15;
  if ( !v15 )
  {
    v11 = -2147024882;
    goto LABEL_34;
  }
  *v15 = &off_1805F0818;
  v15[2] = 0LL;
  v86 = 0LL;
  sub_1800B27BC(&v86);
  if ( CoCreateFreeThreadedMarshaler(0LL, &v86) >= 0 )
  {
    sub_1800CA7D0(v16 + 16);
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64))v86->QueryInterface)(v86, &dword_1805F6828, v16 + 16);
  }
  sub_1800B27BC(&v86);
  v17 = qword_18075FC18;
  *(_QWORD *)v16 = off_1805EF110;
  *(_QWORD *)(v16 + 24) = off_1805EF0E8;
  v18 = v16 + 24;
  *(_DWORD *)(v16 + 36) = 1;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  *(_QWORD *)v16 = off_1805EF098;
  *(_QWORD *)v18 = off_1805EF070;
  *(_QWORD *)(v16 + 40) = 0LL;
  *(_QWORD *)(v16 + 48) = 0LL;
  *(_QWORD *)(v16 + 56) = 0LL;
  *(_QWORD *)(v16 + 64) = 0LL;
  v11 = sub_18009F384(v16, &a1[7]);
  v19 = *(_QWORD *)v16;
  if ( v11 < 0 )
  {
    v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v19 + 16);
    if ( v20 == sub_180098230 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 36), 0xFFFFFFFF) != 1 )
        goto LABEL_33;
      v61 = *(__int64 (__fastcall **)())(*(_QWORD *)v16 + 72LL);
      if ( v61 == sub_18009F1D0 )
      {
        sub_180118120(v16 + 40);
        *(_DWORD *)(v16 + 36) = -1073741823;
        v62 = *(_QWORD *)(v16 + 16);
        if ( v62 )
        {
          *(_QWORD *)(v16 + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
        }
        operator delete((void *)v16);
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64))v61)(v16, 1LL);
      }
      v16 = qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_33;
      v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    goto LABEL_133;
  }
  if ( *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD *))v19 == sub_1800980C0 )
  {
    v70 = 0LL;
    if ( sub_180095C50(dword_1805EF050, &iid) )
    {
      v70 = (_QWORD *)v16;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      v11 = 0;
    }
    else
    {
      if ( sub_180095C50(dword_1805EF050, &dword_1805EED60) )
      {
        v18 = v16;
        goto LABEL_30;
      }
      if ( sub_180095C50(dword_1805EF050, dword_1805EF050) )
      {
LABEL_30:
        v70 = (_QWORD *)v18;
        v11 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
        goto LABEL_31;
      }
      v11 = -2147467262;
    }
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD **))v19)(v16, dword_1805EF050, &v70);
  }
LABEL_31:
  v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL);
  if ( v20 == sub_180098230 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 36), 0xFFFFFFFF) != 1 )
      goto LABEL_33;
    v56 = *(__int64 (__fastcall **)())(*(_QWORD *)v16 + 72LL);
    if ( v56 == sub_18009F1D0 )
    {
      sub_180118120(v16 + 40);
      *(_DWORD *)(v16 + 36) = -1073741823;
      v57 = *(_QWORD *)(v16 + 16);
      if ( v57 )
      {
        *(_QWORD *)(v16 + 16) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
      }
      operator delete((void *)v16);
    }
    else
    {
      ((void (__fastcall *)(__int64, __int64))v56)(v16, 1LL);
    }
    v16 = qword_18075FC18;
    if ( !qword_18075FC18 )
      goto LABEL_33;
    v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
  }
LABEL_133:
  v20((volatile signed __int32 *)v16);
LABEL_33:
  v4 = a1;
LABEL_34:
  ReleaseSRWLockShared(v14);
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 67LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v11);
  }
  else
  {
    v21 = v69;
    v80 = v69;
    if ( v69 )
      (*(void (__fastcall **)(_QWORD *))(*v69 + 8LL))(v69);
    v81 = 0;
    v22 = -2147024362;
    v23 = *(__int64 (__fastcall **)(_QWORD *, int *))(*v21 + 24LL);
    if ( (char *)v23 == (char *)sub_18009F360 )
    {
      if ( v21[3] > 0xFFFFFFFFuLL )
      {
        v81 = -1;
        v24 = -2147024362;
      }
      else
      {
        v81 = v21[3];
        v24 = 0;
      }
    }
    else
    {
      v24 = v23(v21, &v81);
    }
    if ( v24 < 0 )
      sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v24);
    v25 = (__int64 *)&v80;
    v26 = 0;
    v79 = (__int64 *)&v80;
    v77 = 0;
    v78 = 0LL;
    if ( v81 )
    {
      while ( 1 )
      {
        v63 = *v25;
        sub_180008184(&v78);
        v64 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v63 + 32LL))(
                v63,
                v77,
                &unk_1805F7410,
                &v78);
        if ( v64 >= 0 )
          break;
        sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v64);
        v25 = v79;
        v26 = v77 + 1;
        v77 = v26;
        if ( v26 >= *((_DWORD *)v79 + 2) )
          goto LABEL_43;
      }
      v25 = v79;
      v26 = v77;
    }
LABEL_43:
    v27 = v81;
    v28 = (__int64 *)&v80;
    v92 = (__int64 *)&v80;
    v90 = v81;
    v91 = 0LL;
    while ( v26 != v27 || v25 != v28 )
    {
      sub_1800C3A70(&v77, &v89);
      (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, __int64))(*(_QWORD *)v89 + 24LL))(v89, v4, a3, a4);
      sub_180008184(&v89);
      ++v77;
      sub_1801E4134(&v77);
      v25 = v79;
      v26 = v77;
      v28 = v92;
      v27 = v90;
    }
    v29 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = v80;
    if ( v80 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v31 + 16LL))(v31);
    }
    v32 = v70;
    v84 = v70;
    if ( v70 )
      (*(void (__fastcall **)(_QWORD *))(*v70 + 8LL))(v70);
    v85 = 0;
    v33 = *(__int64 (__fastcall **)(_QWORD *, int *))(*v32 + 24LL);
    if ( (char *)v33 == (char *)sub_18009F360 )
    {
      if ( v32[3] > 0xFFFFFFFFuLL )
      {
        v85 = -1;
        v34 = -2147024362;
      }
      else
      {
        v85 = v32[3];
        v34 = 0;
      }
    }
    else
    {
      v34 = v33(v32, &v85);
    }
    if ( v34 < 0 )
      sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v34);
    v35 = (__int64 *)&v84;
    v36 = 0;
    v73 = (__int64 *)&v84;
    v71 = 0;
    v37 = 0LL;
    v72 = 0LL;
    if ( v85 )
    {
      while ( 1 )
      {
        v65 = *v35;
        sub_180008184(&v72);
        v66 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v65 + 32LL))(
                v65,
                v71,
                &unk_1805F7490,
                &v72);
        if ( v66 >= 0 )
          break;
        sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v66);
        v35 = v73;
        v36 = v71 + 1;
        v71 = v36;
        if ( v36 >= *((_DWORD *)v73 + 2) )
          goto LABEL_153;
      }
      v35 = v73;
      v36 = v71;
LABEL_153:
      v37 = v72;
    }
    v38 = v85;
    v39 = (__int64 *)&v84;
    v94 = 0LL;
    v95 = (__int64 *)&v84;
    v93 = v85;
    while ( v36 != v38 || v35 != v39 )
    {
      v99[0] = v37;
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
      a2(v37, v4, a4);
      sub_180008184(v99);
      ++v71;
      sub_1801E41D8(&v71);
      v35 = v73;
      v36 = v71;
      v39 = v95;
      v38 = v93;
      v37 = v72;
    }
    v40 = v94;
    if ( v94 )
    {
      v94 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      v37 = v72;
    }
    if ( v37 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    v41 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v41 + 16LL))(v41);
    }
    v42 = v69;
    v82 = v69;
    if ( v69 )
      (*(void (__fastcall **)(_QWORD *))(*v69 + 8LL))(v69);
    v83 = 0;
    v43 = *(__int64 (__fastcall **)(_QWORD *, int *))(*v42 + 24LL);
    if ( (char *)v43 == (char *)sub_18009F360 )
    {
      if ( v42[3] > 0xFFFFFFFFuLL )
      {
        v83 = -1;
      }
      else
      {
        v83 = v42[3];
        v22 = 0;
      }
    }
    else
    {
      v22 = v43(v42, &v83);
    }
    if ( v22 < 0 )
      sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v22);
    v44 = (__int64 *)&v82;
    v76 = (__int64 *)&v82;
    v45 = 0;
    v74 = 0;
    v75 = 0LL;
    if ( v83 )
    {
      while ( 1 )
      {
        v67 = *v44;
        sub_180008184(&v75);
        v68 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v67 + 32LL))(
                v67,
                v74,
                &unk_1805F7410,
                &v75);
        if ( v68 >= 0 )
          break;
        sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v68);
        v44 = v76;
        v45 = v74 + 1;
        v74 = v45;
        if ( v45 >= *((_DWORD *)v76 + 2) )
          goto LABEL_77;
      }
      v44 = v76;
      v45 = v74;
    }
LABEL_77:
    v46 = v83;
    v47 = (__int64 *)&v82;
    v98 = (__int64 *)&v82;
    v96 = v83;
    v97 = 0LL;
    while ( v45 != v46 || v44 != v47 )
    {
      sub_1800C3A70(&v74, &v88);
      (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, __int64))(*(_QWORD *)v88 + 32LL))(v88, v4, a3, a4);
      sub_180008184(&v88);
      ++v74;
      sub_1801E4134(&v74);
      v44 = v76;
      v45 = v74;
      v47 = v98;
      v46 = v96;
    }
    v48 = v97;
    if ( v97 )
    {
      v97 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v49 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = v82;
    if ( v82 )
    {
      v82 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v50 + 16LL))(v50);
    }
    v11 = 0;
  }
  v51 = v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v51 + 16LL))(v51);
  }
LABEL_89:
  v52 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v52 + 16LL))(v52);
  }
  return (unsigned int)v11;
}
