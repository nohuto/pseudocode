/*
 * XREFs of sub_1800A7B90 @ 0x1800A7B90
 * Callers:
 *     sub_1800A0E00 @ 0x1800A0E00 (sub_1800A0E00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 *     sub_18000E014 @ 0x18000E014 (sub_18000E014.c)
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800A51D4 @ 0x1800A51D4 (sub_1800A51D4.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800A9F54 @ 0x1800A9F54 (sub_1800A9F54.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180169490 @ 0x180169490 (sub_180169490.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1800A7B90(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  HRESULT v5; // eax
  __int64 (__fastcall *v6)(_QWORD, const IID *, _QWORD); // rdi
  int v7; // r15d
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  __int64 v11; // r8
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rdi
  int v13; // eax
  int v14; // eax
  char v15; // al
  unsigned __int64 v16; // r12
  HRESULT v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // r8
  __int64 (__fastcall ***v21)(_QWORD, const IID *, HSTRING *); // rdi
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // rdi
  int v25; // eax
  char v26; // bl
  volatile signed __int32 *v27; // rdx
  __int64 v29; // rcx
  HWND v30; // rbx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  volatile signed __int32 *v34; // rbx
  HSTRING v35; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall *v36)(_QWORD, const IID *, _QWORD); // [rsp+28h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+30h] [rbp-D0h] BYREF
  int v38; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, const IID *, HSTRING *); // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall *v40)(_QWORD, const IID *, _QWORD); // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, const IID *, _QWORD); // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h]
  __int128 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING string; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v50; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v51; // [rsp+E0h] [rbp-20h] BYREF
  __int64 (__fastcall **v52)(); // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v53; // [rsp+F8h] [rbp-8h] BYREF
  int v54; // [rsp+110h] [rbp+10h]
  _DWORD *v55; // [rsp+120h] [rbp+20h]
  int v56; // [rsp+128h] [rbp+28h]
  _BYTE v57[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v58; // [rsp+150h] [rbp+50h]
  void *Block; // [rsp+168h] [rbp+68h]
  char v60; // [rsp+170h] [rbp+70h]
  _BYTE v61[168]; // [rsp+180h] [rbp+80h] BYREF
  volatile signed __int32 *v62; // [rsp+228h] [rbp+128h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  v47 = -2LL;
  sub_1800A9F54(&v52);
  if ( !*(_BYTE *)(a1 + 670) )
  {
    v29 = *(_QWORD *)(a1 + 344);
    if ( v29 )
    {
      v30 = (HWND)sub_18011E1C8(v29);
      if ( v30 )
      {
        sub_1800A51D4(a1 - 80);
        if ( !SetPropW(v30, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
          sub_18022C430(retaddr, 1248LL, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp");
        *(_BYTE *)(a1 + 670) = 1;
      }
    }
  }
  v4 = *(_QWORD *)(a2 + 40);
  v45 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  string = 0LL;
  v5 = WindowsCreateStringReference(L"WindowMode", 0xAu, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, 0LL);
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(MEMORY[1] + 16LL))(1LL);
  }
  else
  {
    v35 = string;
    v40 = 0LL;
  }
  v36 = 0LL;
  v6 = 0LL;
  v7 = -2147467261;
  if ( !v4 )
  {
    v9 = -2147467261;
LABEL_58:
    sub_180008184((__int64 *)&v36);
    goto LABEL_61;
  }
  v8 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v4)(v4, &xmmword_1805EF220, (__int64 *)&v36);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 20LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v8);
    goto LABEL_58;
  }
  v41 = 0LL;
  v6 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v36 + 48LL))((__int64)v36, v35, &v41);
  if ( v9 < 0 )
  {
LABEL_60:
    sub_18010C694(&v41);
    sub_180008184((__int64 *)&v36);
LABEL_61:
    if ( v9 < 0 )
      goto LABEL_64;
    goto LABEL_14;
  }
  v6 = **v41;
  v10 = v6(v41, &stru_1805EF210, &v40);
  v9 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 30LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v10);
    goto LABEL_60;
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v41;
  if ( v41 )
  {
    v41 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v12)[2])(v12);
  }
  v6 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64 (__fastcall *)(_QWORD, const IID *, _QWORD)))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_14:
  v13 = sub_180169490(v40, &v38, v11);
  v9 = v13;
  if ( v13 >= 0 )
  {
    v6 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64 (__fastcall *)(_QWORD, const IID *, _QWORD)))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v14 = v38;
    goto LABEL_18;
  }
  sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v13);
LABEL_64:
  sub_180008184((__int64 *)&v40);
  v14 = v38;
  if ( v9 < 0 )
    v14 = 0;
  v38 = v14;
LABEL_18:
  *(_DWORD *)(a1 + 612) = v14;
  string = 0LL;
  v15 = v14 != 3;
  v16 = a1 - 80;
  if ( v15 != *(_BYTE *)(a1 - 80 + 381) )
  {
    *(_BYTE *)(v16 + 381) = v15;
    if ( v15 )
    {
      SRWLock[0] = (PSRWLOCK)(a1 - 80);
      SRWLock[1] = 0LL;
      v46 = v16;
      sub_18000DED4((__int64 *)(v16 + 160), &v46);
    }
    else
    {
      sub_18000E014((__int64 *)(v16 + 184), a1 - 80);
    }
  }
  v51 = 0LL;
  v17 = WindowsCreateStringReference(L"ViewMode", 8u, &v50, &v51);
  if ( v17 < 0 )
  {
    RaiseException(v17, 1u, 0, 0LL);
    v35 = 0LL;
    (*(void (__fastcall **)(__int64 (__fastcall *)(_QWORD, const IID *, _QWORD)))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v43[0] = v51;
    v35 = 0LL;
  }
  v37 = 0LL;
  if ( !v4 )
    goto LABEL_70;
  v18 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v4)(v4, &xmmword_1805EF220, &v37);
  v7 = v18;
  if ( v18 < 0 )
  {
    sub_1800E45D0(retaddr, 20LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v18);
LABEL_70:
    sub_180008184(&v37);
    goto LABEL_73;
  }
  v39 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v37 + 48LL))(v37, v43[0], &v39);
  if ( v7 < 0 )
  {
LABEL_72:
    sub_18010C694(&v39);
    sub_180008184(&v37);
LABEL_73:
    if ( v7 < 0 )
      goto LABEL_76;
    goto LABEL_29;
  }
  v19 = (**v39)(v39, &stru_1805EF210, &v35);
  v7 = v19;
  if ( v19 < 0 )
  {
    sub_1800E45D0(retaddr, 30LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v19);
    goto LABEL_72;
  }
  v21 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, HSTRING *)))(*v21)[2])(v21);
  }
  v22 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
LABEL_29:
  v23 = sub_180169490(v35, &v42, v20);
  v7 = v23;
  if ( v23 >= 0 )
  {
    v24 = (__int64)v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_32;
  }
  sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v23);
LABEL_76:
  sub_180008184((__int64 *)&v35);
  v31 = v42;
  if ( v7 < 0 )
    v31 = 0;
  v42 = v31;
LABEL_32:
  *(_DWORD *)(a1 + 304) = v42;
  v51 = 0LL;
  if ( !*(_BYTE *)(a1 + 666) )
  {
    *(_DWORD *)(a1 + 632) = *(_DWORD *)(a2 + 52);
    *(_DWORD *)(a1 + 636) = *(_DWORD *)(a2 + 56);
  }
  v25 = sub_1800A6540(a1 - 80, a2);
  if ( v25 < 0 )
    sub_180145174(
      retaddr,
      1272LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v25);
  sub_1800A3830((__int64)&v52, 0);
  if ( v4 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v52 = off_1805EF338;
  v26 = 1;
  v27 = v62;
  if ( !v62 )
    goto LABEL_39;
  sub_1800A34B8((__int64)&v52, SRWLock);
  v27 = v62;
  if ( !v62 || *v62 != 1 )
  {
    v26 = 0;
    sub_1800A4C7C(&v62);
    v27 = v62;
  }
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
    v27 = v62;
  }
  if ( v26 )
  {
LABEL_39:
    if ( *v55 == 1 )
    {
      v32 = v55[23];
      LODWORD(v43[0]) = v32;
      v33 = 2147942974LL;
      if ( v32 < 0 )
        v33 = (unsigned int)v32;
      sub_18010E674(v55, v33, v43);
      sub_1800A3534((__int64)&v52);
      v27 = v62;
    }
  }
  if ( v27 )
  {
    if ( _InterlockedExchangeAdd(v27, 0xFFFFFFFF) == 1 )
    {
      v34 = v62;
      if ( v62 )
      {
        sub_1801E105C(v62 + 2);
        operator delete((void *)v34);
      }
    }
    v62 = 0LL;
  }
  sub_1800A3DF8((__int64)v61);
  if ( v60 )
  {
    free(Block);
    v60 = 0;
  }
  Block = 0LL;
  if ( v56 == 1 )
  {
    v56 = 2;
    sub_1801E5830(v58, v57);
  }
  v56 = 3;
  if ( v54 )
    sub_1800A4E84(&v53);
  return 0LL;
}
