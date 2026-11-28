/*
 * XREFs of sub_1800A0E00 @ 0x1800A0E00
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     sub_1800A0AF8 @ 0x1800A0AF8 (sub_1800A0AF8.c)
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_1800AC400 @ 0x1800AC400 (sub_1800AC400.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800A0E00(__int64 a1, __int64 a2)
{
  int v3; // r12d
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  HRESULT v10; // eax
  int v11; // eax
  void *v12; // rcx
  char v13; // r13
  __int64 (__fastcall ***v14)(_QWORD, const IID *, _QWORD *); // rdi
  __int64 *v15; // r15
  int v16; // eax
  __int64 (__fastcall ***v17)(_QWORD, const IID *, _QWORD *); // rax
  __int64 v18; // rdi
  int v19; // eax
  int v20; // r12d
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 (__fastcall ***v23)(_QWORD, const IID *, _QWORD *); // r13
  HRESULT v24; // eax
  int v25; // eax
  void *v26; // rcx
  __int64 (__fastcall ***v27)(_QWORD, const IID *, _QWORD *); // r15
  __int64 *v28; // rdi
  int v29; // eax
  __int64 v30; // r15
  int v31; // eax
  void (__fastcall *v32)(_QWORD, __int64); // rdi
  __int64 v33; // rdi
  unsigned int v35; // eax
  int v36; // r9d
  __int64 v37; // r9
  __int64 v38; // rdx
  char v39; // [rsp+20h] [rbp-59h]
  __int64 v40; // [rsp+28h] [rbp-51h] BYREF
  __int64 v41; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v43; // [rsp+40h] [rbp-39h] BYREF
  int v44; // [rsp+48h] [rbp-31h]
  __int64 *v45; // [rsp+50h] [rbp-29h]
  __int64 (__fastcall ***v46)(_QWORD, const IID *, _QWORD *); // [rsp+58h] [rbp-21h] BYREF
  __int64 (__fastcall ***v47)(_QWORD, const IID *, _QWORD *); // [rsp+60h] [rbp-19h]
  __int64 v48; // [rsp+68h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v48 = -2LL;
  v3 = 0;
  v40 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v40);
  v5 = v4;
  if ( v4 < 0 )
  {
    v37 = (unsigned int)v4;
    v38 = 706LL;
LABEL_55:
    sub_1800E45D0(retaddr, v38, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v37);
    sub_1800CA7D0(&v40);
    return v5;
  }
  if ( !v40 )
  {
    v5 = -2147467259;
    v37 = 2147500037LL;
    v38 = 708LL;
    goto LABEL_55;
  }
  v6 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v40;
  v40 = v6;
  if ( v6 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v41 = 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 40))(
         *(_QWORD *)(a1 + 40),
         &xmmword_1805EF220,
         &v41);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v43 = 0LL;
    v44 = 0;
    *(_DWORD *)(a1 + 52) = 0;
    *(_DWORD *)(a1 + 56) = 0;
    v9 = v41;
    v45 = &v43;
    v46 = 0LL;
    string = 0LL;
    v10 = WindowsCreateStringReference(L"desiredSize", 0xBu, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      RaiseException(v10, 1u, 0, 0LL);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, string, &v46);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        v13 = 1;
        goto LABEL_9;
      }
    }
    sub_180145174(v12, 720LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v11);
    v13 = 0;
LABEL_9:
    string = 0LL;
    v14 = v46;
    v15 = v45;
    LODWORD(v40) = 7;
    if ( v46 )
    {
      v16 = (**v46)(v46, &stru_1805EF210, &v42);
      v3 = v16;
      if ( v16 < 0 )
      {
        if ( v16 == -2147467262 )
        {
          v17 = v14;
          v3 = 3;
          goto LABEL_13;
        }
        v47 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v14)[2])(v14);
      }
      else
      {
        v47 = v42;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v14)[2])(v14);
        v3 = 7;
      }
      v17 = v47;
    }
    else
    {
      v17 = 0LL;
    }
LABEL_13:
    v18 = *v15;
    *v15 = (__int64)v17;
    v19 = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = v3;
    if ( v18 && ((v19 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    v20 = -2147467261;
    if ( v13 )
    {
      if ( a1 == -52 )
      {
        v21 = 2147500035LL;
      }
      else
      {
        v42 = 0LL;
        *(_QWORD *)(a1 + 52) = 0LL;
        if ( v44 == 7 )
        {
          v21 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 192LL))(v43, a1 + 52);
        }
        else
        {
          v21 = 2147650720LL;
          if ( v44 < 0 )
            v21 = (unsigned int)v44;
        }
      }
      if ( (int)v21 < 0 )
        sub_180145174(retaddr, 722LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v21);
    }
    *(_BYTE *)(a1 + 60) = 0;
    v22 = v41;
    v45 = &v43;
    v23 = 0LL;
    v46 = 0LL;
    string = 0LL;
    v24 = WindowsCreateStringReference(L"fullScreen", 0xAu, &hstringHeader, &string);
    if ( v24 < 0 )
    {
      RaiseException(v24, 1u, 0, 0LL);
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v22 + 48LL))(v22, string, &v46);
      v26 = retaddr;
      if ( v25 >= 0 )
      {
        v39 = 1;
        goto LABEL_23;
      }
    }
    sub_180145174(v26, 726LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v25);
    v39 = 0;
LABEL_23:
    string = 0LL;
    v27 = v46;
    v28 = v45;
    if ( v46 )
    {
      v29 = (**v46)(v46, &stru_1805EF210, &v42);
      if ( v29 >= 0 )
      {
        v23 = v42;
LABEL_26:
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v27)[2])(v27);
        goto LABEL_27;
      }
      if ( v29 != -2147467262 )
      {
        LODWORD(v40) = v29;
        goto LABEL_26;
      }
      v23 = v27;
      LODWORD(v40) = 3;
    }
    else
    {
      LODWORD(v40) = 0;
    }
LABEL_27:
    v30 = *v28;
    *v28 = (__int64)v23;
    v31 = *((_DWORD *)v28 + 2);
    *((_DWORD *)v28 + 2) = v40;
    if ( v30 && ((v31 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    if ( v39 )
    {
      if ( a1 != -60 )
      {
        *(_BYTE *)(a1 + 60) = 0;
        if ( v44 == 7 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 144LL))(v43, a1 + 60);
        }
        else
        {
          v20 = -2147316576;
          if ( v44 < 0 )
            v20 = v44;
        }
      }
      if ( v20 < 0 )
        sub_180145174(
          retaddr,
          728LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v20);
    }
    v32 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 16LL);
    if ( (char *)v32 == (char *)sub_1800A7B90 )
    {
      sub_1800A7B90(*(_QWORD *)(a1 + 88), a1);
    }
    else if ( (char *)v32 == (char *)sub_1800AC400 )
    {
      sub_1800AC400(*(_QWORD *)(a1 + 88), a1);
    }
    else if ( (char *)v32 == (char *)sub_180108F20 )
    {
      sub_180108F20(*(_QWORD *)(a1 + 88), a1);
    }
    else
    {
      v32(*(_QWORD *)(a1 + 88), a1);
    }
    if ( !*(_DWORD *)(a1 + 48) )
    {
      if ( *(_QWORD *)(a1 + 32) )
      {
        *(_DWORD *)(a1 + 48) = 1;
        v35 = sub_1800A0AF8(a1);
        *(_QWORD *)(a1 + 72) = 0LL;
        if ( v36 == 1 )
          sub_1800A0B24(a1, v35);
      }
    }
    v8 = 0;
    if ( v43 && ((v44 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    goto LABEL_42;
  }
  sub_1800E45D0(retaddr, 713LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v7);
LABEL_42:
  v33 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return v8;
}
