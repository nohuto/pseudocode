/*
 * XREFs of sub_18002E680 @ 0x18002E680
 * Callers:
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002C400 @ 0x18002C400 (sub_18002C400.c)
 *     sub_18002C4A0 @ 0x18002C4A0 (sub_18002C4A0.c)
 *     sub_18002C53C @ 0x18002C53C (sub_18002C53C.c)
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_18002C750 @ 0x18002C750 (sub_18002C750.c)
 *     sub_18002C7F0 @ 0x18002C7F0 (sub_18002C7F0.c)
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C910 @ 0x18002C910 (sub_18002C910.c)
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_18002D620 @ 0x18002D620 (sub_18002D620.c)
 *     sub_18002D7D0 @ 0x18002D7D0 (sub_18002D7D0.c)
 *     sub_18002F7E0 @ 0x18002F7E0 (sub_18002F7E0.c)
 *     sub_18002FDC0 @ 0x18002FDC0 (sub_18002FDC0.c)
 *     sub_18002FF50 @ 0x18002FF50 (sub_18002FF50.c)
 *     sub_18002FFD0 @ 0x18002FFD0 (sub_18002FFD0.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_180030690 @ 0x180030690 (sub_180030690.c)
 *     sub_180030700 @ 0x180030700 (sub_180030700.c)
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 *     sub_180032BC0 @ 0x180032BC0 (sub_180032BC0.c)
 *     sub_180032CC0 @ 0x180032CC0 (sub_180032CC0.c)
 *     sub_180032EEC @ 0x180032EEC (sub_180032EEC.c)
 *     sub_180032FA0 @ 0x180032FA0 (sub_180032FA0.c)
 *     sub_180074DD0 @ 0x180074DD0 (sub_180074DD0.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180145DF0 @ 0x180145DF0 (sub_180145DF0.c)
 *     sub_180145E30 @ 0x180145E30 (sub_180145E30.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F5F00 @ 0x1803F5F00 (sub_1803F5F00.c)
 */

__int64 __fastcall sub_18002E680(__int64 a1)
{
  _OWORD *(__fastcall *v2)(__int64, _OWORD *); // rbx
  _OWORD *v3; // rax
  __int64 *v4; // r13
  __int64 v5; // rbx
  __int128 v6; // xmm1
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  unsigned int v18; // ebx
  LPARAM v19; // rsi
  __int64 *v20; // rax
  __int64 (__fastcall *v21)(LPARAM, __int64 *); // rbx
  _QWORD *v22; // rax
  char v23; // al
  __int64 v24; // rbx
  char v25; // r12
  void (__fastcall *v26)(__int64); // rdi
  __int64 (__fastcall *v27)(LPARAM); // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r12
  unsigned int v31; // r9d
  __int64 v32; // rax
  _DWORD *v33; // rdi
  __int64 v34; // rdi
  __int64 (__fastcall *v35)(__int64, _QWORD, void *, LPARAM *); // rsi
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  LPARAM v41; // rbx
  void (__fastcall *v42)(LPARAM, void *, __int64 *); // rdi
  void (__fastcall *v43)(LPARAM); // rdi
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64, _QWORD, __int64); // rdi
  int v46; // eax
  unsigned int v47; // esi
  __int64 (__fastcall *v48)(__int64, _QWORD, __int64); // rdi
  int v49; // eax
  __int64 v50; // rbx
  __int64 v51; // rbx
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, __int64 *); // rdi
  __int64 (__fastcall *v55)(__int64, __int64, _QWORD, __int64); // rdi
  int v56; // eax
  unsigned int v57; // esi
  __int64 (__fastcall *v58)(__int64, _QWORD, __int64); // rdi
  int v59; // eax
  __int64 v60; // rdi
  __int64 v61; // rdx
  __int64 v62; // rdx
  int v63; // eax
  int v64; // eax
  int v65; // eax
  __int64 v66; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v67; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v68; // [rsp+38h] [rbp-D0h] BYREF
  LPARAM v69; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v70; // [rsp+48h] [rbp-C0h]
  __int64 v71; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v73; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v74; // [rsp+64h] [rbp-A4h]
  __int64 v75; // [rsp+70h] [rbp-98h] BYREF
  __int64 v76; // [rsp+78h] [rbp-90h] BYREF
  __int64 v77; // [rsp+80h] [rbp-88h] BYREF
  __int64 v78; // [rsp+88h] [rbp-80h] BYREF
  __int64 v79; // [rsp+90h] [rbp-78h] BYREF
  __int64 v80; // [rsp+98h] [rbp-70h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-68h]
  LPARAM lParam[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v83; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v84; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v85; // [rsp+C8h] [rbp-40h]
  _OWORD v86[4]; // [rsp+D8h] [rbp-30h] BYREF
  void *retaddr; // [rsp+160h] [rbp+58h]

  v2 = *(_OWORD *(__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a1 + 120LL);
  if ( v2 == sub_18002D7D0 )
  {
    v3 = sub_18002D7D0(a1, v86);
  }
  else if ( v2 == sub_18002D620 )
  {
    v3 = sub_18002D620(a1, v86);
  }
  else if ( (char *)v2 == (char *)sub_180145E30 )
  {
    v3 = (_OWORD *)sub_180145E30(a1, v86);
  }
  else if ( (char *)v2 == (char *)sub_180145DF0 )
  {
    v3 = (_OWORD *)sub_180145DF0(a1, v86);
  }
  else
  {
    v3 = v2(a1, v86);
  }
  v4 = (__int64 *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 32);
  *(_OWORD *)(a1 + 96) = *v3;
  *(_OWORD *)(a1 + 112) = v3[1];
  *(_OWORD *)(a1 + 128) = v3[2];
  v6 = v3[3];
  v78 = 0LL;
  *(_OWORD *)(a1 + 144) = v6;
  sub_1800905C0(&v78);
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 176LL);
  if ( v7 == sub_18002C910 )
    v8 = sub_18002C910(v5, &v78);
  else
    v8 = v7(v5, &v78);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      16LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (unsigned int)v8);
    goto LABEL_74;
  }
  v10 = *v4;
  v72 = 0LL;
  sub_18002C5A4(&v72);
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 184LL);
  if ( v11 == sub_18002C890 )
    sub_18002C890(v10, &v72);
  else
    v11(v10, &v72);
  v76 = 0LL;
  v67 = 0LL;
  if ( !*(_BYTE *)(a1 + 160) )
  {
    v12 = *v4;
    sub_180008184(&v67);
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 192LL);
    if ( v13 == sub_18002C7F0 )
      v14 = sub_18002C7F0(v12, &v67);
    else
      v14 = v13(v12, &v67);
    if ( v14 >= 0 )
      goto LABEL_15;
    v61 = 45LL;
    goto LABEL_104;
  }
  if ( !*(_BYTE *)(a1 + 161) )
  {
    v53 = *v4;
    sub_180008184(&v67);
    v54 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v53 + 200LL);
    if ( v54 == sub_18002C750 )
      v14 = sub_18002C750(v53, &v67);
    else
      v14 = v54(v53, &v67);
    if ( v14 >= 0 )
      goto LABEL_15;
    v61 = 38LL;
    goto LABEL_104;
  }
  v60 = *v4;
  sub_180008184(&v76);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v60 + 208LL))(v60, &v76);
  if ( v14 < 0 )
  {
    v61 = 34LL;
LABEL_104:
    sub_180145174(
      retaddr,
      v61,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (unsigned int)v14);
  }
LABEL_15:
  v15 = v78;
  v73 = 0;
  v74 = 31LL;
  v75 = 0LL;
  v79 = 0LL;
  sub_18008C238(&v79);
  v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL);
  if ( (char *)v16 == (char *)sub_180074DD0 )
    v17 = sub_180074DD0(v15, &v79);
  else
    v17 = v16(v15, &v79);
  v9 = v17;
  if ( v17 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      50LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (unsigned int)v17);
    goto LABEL_73;
  }
  sub_18002C53C((__int64)&v80, v79);
  LODWORD(v68) = 0;
  v70 = &v80;
  v69 = 0LL;
  sub_18002C400((int *)&v68);
  v83 = v81;
  v85 = &v80;
  v84 = 0LL;
  sub_18002C400(&v83);
LABEL_19:
  v18 = v68;
  v19 = v69;
  v20 = v70;
  while ( v18 != v83 || v20 != v85 )
  {
    lParam[0] = v19;
    if ( v19 )
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v19 + 8LL))(v19);
    v21 = *(__int64 (__fastcall **)(LPARAM, __int64 *))(*(_QWORD *)v19 + 24LL);
    if ( (char *)v21 == (char *)sub_18002FDC0 )
      v22 = (_QWORD *)sub_18002FDC0(v19, &v71);
    else
      v22 = (_QWORD *)v21(v19, &v71);
    v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v22 + 152LL))(*v22);
    v24 = v71;
    v25 = v23;
    if ( v71 )
    {
      v71 = 0LL;
      v26 = *(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL);
      if ( (char *)v26 == (char *)sub_1800964C0 )
        sub_1800964C0(v24);
      else
        v26(v24);
    }
    if ( !v25 )
      goto LABEL_41;
    v27 = *(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)v19 + 32LL);
    if ( v27 == sub_18002F7E0 )
      v28 = sub_18002F7E0(v19);
    else
      v28 = v27(v19);
    v9 = 0;
    v77 = v28;
    v30 = v28;
    if ( v75 )
      goto LABEL_32;
    v31 = v74;
    v75 = 0LL;
    if ( is_mul_ok((unsigned int)v74, 0x18uLL) )
    {
      v9 = sub_18011FB90(v29, 64LL, 24LL * (unsigned int)v74, &v75);
LABEL_32:
      v31 = v74;
      goto LABEL_33;
    }
    v9 = -2147024362;
LABEL_33:
    if ( v9 < 0 )
      goto LABEL_128;
    if ( v73 > v31 >> 1 )
    {
      v62 = 2 * v31 - 1;
LABEL_113:
      v63 = sub_1803F5F00(&v73, v62);
      v31 = v74;
      v9 = v63;
      goto LABEL_36;
    }
    if ( HIDWORD(v74) > v31 >> 2 )
    {
      v62 = v31;
      goto LABEL_113;
    }
LABEL_36:
    if ( v9 < 0 )
      goto LABEL_128;
    v32 = sub_180032FA0(v75, v31, &v77);
    v33 = (_DWORD *)v32;
    if ( *(_DWORD *)v32 == 1 )
    {
      v9 = -2147024809;
LABEL_128:
      sub_1800E45D0(
        retaddr,
        55LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
        (unsigned int)v9);
      sub_180008184(lParam);
      sub_180008184(&v84);
      sub_180008184(&v69);
      sub_18008C238(&v80);
      goto LABEL_73;
    }
    if ( *(_DWORD *)v32 == 2 )
      --HIDWORD(v74);
    *(_QWORD *)(v32 + 8) = v30;
    *(_QWORD *)(v32 + 16) = v19;
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v19 + 8LL))(v19);
    *v33 = 1;
    ++v73;
LABEL_41:
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v19 + 16LL))(v19);
    v19 = v69;
    v18 = v68 + 1;
    LODWORD(v68) = v68 + 1;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v19 + 16LL))(v19);
      v18 = v68;
      goto LABEL_43;
    }
    while ( 1 )
    {
      v20 = v70;
      if ( v18 >= *((_DWORD *)v70 + 2) )
        break;
      v34 = *v70;
      if ( v19 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v19 + 16LL))(v19);
        v18 = v68;
      }
      v35 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, LPARAM *))(*(_QWORD *)v34 + 32LL);
      if ( (char *)v35 == (char *)sub_18008BB90 )
        v36 = sub_18008BB90(v34, v18, &unk_1805F9A20, &v69);
      else
        v36 = v35(v34, v18, &unk_1805F9A20, &v69);
      if ( v36 >= 0 )
        goto LABEL_19;
      sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v36);
      v18 = v68 + 1;
      LODWORD(v68) = v68 + 1;
LABEL_43:
      v19 = v69;
    }
  }
  sub_180008184(&v84);
  sub_180008184(&v69);
  sub_18008C238(&v80);
  v77 = a1;
  sub_180006B9C(&v77);
  v80 = a1;
  sub_180006B9C(&v80);
  v81 = a1;
  sub_18012BE0C(a1 + 56);
  v37 = sub_180032CC0(&v68, &v80);
  sub_180032EEC(v37, a1 + 56);
  v71 = *(_QWORD *)(a1 + 24);
  sub_180007414(&v71);
  sub_180088B08(&v68, &v71, a1 + 96, *(_QWORD *)(a1 + 56));
  sub_180127748(&v71);
  if ( !*(_BYTE *)(a1 + 161) )
  {
    lParam[1] = a1;
    lParam[0] = (LPARAM)&v73;
    EnumWindows((WNDENUMPROC)sub_18002E370, (LPARAM)lParam);
  }
  v66 = 0LL;
  sub_180030648(&v66);
  v71 = *(_QWORD *)(a1 + 56);
  v66 = 0LL;
  sub_180032BC0(lParam, v38, v39, &v71);
  v41 = lParam[0];
  if ( lParam[0] )
  {
    v42 = **(void (__fastcall ***)(LPARAM, void *, __int64 *))lParam[0];
    if ( (char *)v42 == (char *)sub_180030690 )
      sub_180030690(lParam[0], &unk_1805F9A30, &v66);
    else
      v42(lParam[0], &unk_1805F9A30, &v66);
    v43 = *(void (__fastcall **)(LPARAM))(*(_QWORD *)v41 + 16LL);
    if ( (char *)v43 == (char *)sub_180030700 )
      sub_180030700(v41);
    else
      v43(v41);
  }
  v44 = v67;
  if ( v67 )
  {
    if ( !*(_QWORD *)(a1 + 88) )
    {
      v45 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v67 + 32LL);
      if ( v45 == sub_1800795E0 )
        v46 = sub_1800795E0(v67, v40, 0LL, v66);
      else
        v46 = v45(v67, v40, 0LL, v66);
      if ( v46 < 0 )
        sub_180145174(
          retaddr,
          100LL,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          (unsigned int)v46);
      v44 = v67;
    }
    v47 = *(_DWORD *)(a1 + 120);
    v48 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v44 + 120LL);
    if ( v48 == sub_1800320D0 )
      v49 = sub_1800320D0(v44, v47, v66);
    else
      v49 = v48(v44, v47, v66);
    if ( v49 < 0 )
      sub_180145174(
        retaddr,
        102LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
        (unsigned int)v49);
  }
  v50 = v76;
  if ( v76 )
  {
    if ( !*(_QWORD *)(a1 + 88) )
    {
      v64 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v76 + 32LL))(v76, v40, 0LL, v66);
      if ( v64 < 0 )
        sub_180145174(
          retaddr,
          109LL,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          (unsigned int)v64);
      v50 = v76;
    }
    v65 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v50 + 120LL))(
            v50,
            *(unsigned int *)(a1 + 152),
            v66);
    if ( v65 < 0 )
      sub_180145174(
        retaddr,
        111LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
        (unsigned int)v65);
  }
  v51 = v72;
  if ( v72 )
  {
    if ( !*(_QWORD *)(a1 + 88) )
    {
      v55 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v72 + 504LL);
      if ( v55 == sub_18002FF50 )
        v56 = sub_18002FF50(v72, v40, 0LL, v66);
      else
        v56 = v55(v72, v40, 0LL, v66);
      if ( v56 < 0 )
        sub_180145174(
          retaddr,
          118LL,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          (unsigned int)v56);
      v51 = v72;
    }
    v57 = *(_DWORD *)(a1 + 136);
    v58 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v51 + 496LL);
    if ( v58 == sub_18002FFD0 )
      v59 = sub_18002FFD0(v51, v57, v66);
    else
      v59 = v58(v51, v57, v66);
    if ( v59 < 0 )
      sub_180145174(
        retaddr,
        120LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
        (unsigned int)v59);
  }
  sub_1800CA7D0(a1 + 88);
  sub_18002D1D8((__int64 *)(a1 + 32));
  v9 = 0;
  sub_180030648(&v66);
  sub_180088A04(&v68);
  sub_1800B27BC(&v80);
  sub_1800B27BC(&v77);
LABEL_73:
  sub_18008C238(&v79);
  sub_18002C4A0((__int64)&v73);
  sub_180008184(&v67);
  sub_180008184(&v76);
  sub_18002C5A4(&v72);
LABEL_74:
  sub_1800905C0(&v78);
  return (unsigned int)v9;
}
