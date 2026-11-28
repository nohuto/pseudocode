/*
 * XREFs of sub_1802A1F30 @ 0x1802A1F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     sub_18014397C @ 0x18014397C (sub_18014397C.c)
 *     sub_1801439E0 @ 0x1801439E0 (sub_1801439E0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802961EC @ 0x1802961EC (sub_1802961EC.c)
 *     sub_1802A19A0 @ 0x1802A19A0 (sub_1802A19A0.c)
 *     sub_1802A2690 @ 0x1802A2690 (sub_1802A2690.c)
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1802A1F30(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // edi
  __int64 v5; // rdi
  void *v6; // rcx
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  unsigned int v10; // r14d
  __int64 v11; // rdi
  void **v12; // rbx
  void *v13; // rcx
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdi
  __int64 *Reserved1; // rbx
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // edx
  int v22; // eax
  __int64 v23; // rdi
  __int64 *v24; // rbx
  __int64 v25; // rcx
  int v26; // r9d
  int v27; // edx
  int v28; // eax
  void *v30; // [rsp+28h] [rbp-79h] BYREF
  int v31; // [rsp+30h] [rbp-71h]
  void **v32; // [rsp+38h] [rbp-69h] BYREF
  __int64 v33; // [rsp+40h] [rbp-61h] BYREF
  __int64 v34; // [rsp+48h] [rbp-59h] BYREF
  __int64 v35; // [rsp+50h] [rbp-51h] BYREF
  int v36; // [rsp+58h] [rbp-49h]
  unsigned int v37; // [rsp+60h] [rbp-41h] BYREF
  void *v38; // [rsp+68h] [rbp-39h] BYREF
  int v39; // [rsp+70h] [rbp-31h]
  void *v40; // [rsp+78h] [rbp-29h] BYREF
  int v41; // [rsp+80h] [rbp-21h]
  __int64 v42; // [rsp+88h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-11h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+7h]
  HSTRING_HEADER v45; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v46; // [rsp+C8h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]

  v42 = -2LL;
  v34 = 0LL;
  v3 = sub_180136D84((_QWORD *)(a2 + 40), &v34);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v40 = 0LL;
    v41 = 0;
    v5 = v34;
    v32 = &v40;
    v33 = 0LL;
    v44 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"ViewState", 0xAu, 9u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, v44, &v33);
    v44 = 0LL;
    sub_18010AAA4((__int64 *)&v30, v33);
    v6 = v40;
    v40 = v30;
    v30 = v6;
    LODWORD(v6) = v41;
    v41 = v31;
    v31 = (int)v6;
    sub_18010AA5C(&v30);
    if ( v4 < 0 )
    {
      v7 = v4;
      v8 = 628;
LABEL_7:
      sub_1800E45D0(
        (int)retaddr,
        v8,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v7);
LABEL_37:
      sub_18010AA5C(&v40);
      goto LABEL_38;
    }
    hstringHeader.Reserved.Reserved1 = v40;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v41;
    v9 = sub_18014397C(&hstringHeader, &v37);
    v4 = v9;
    if ( v9 < 0 )
    {
      v7 = v9;
      v8 = 631;
      goto LABEL_7;
    }
    v10 = v37;
    v38 = 0LL;
    v39 = 0;
    v11 = v34;
    v32 = &v38;
    v33 = 0LL;
    v44 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Title", 6u, 5u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v44, &v33);
    v44 = 0LL;
    v12 = v32;
    sub_18010AAA4((__int64 *)&v30, v33);
    v13 = *v12;
    *v12 = v30;
    v30 = v13;
    LODWORD(v13) = *((_DWORD *)v12 + 2);
    *((_DWORD *)v12 + 2) = v31;
    v31 = (int)v13;
    sub_18010AA5C(&v30);
    if ( v4 < 0 )
    {
      v14 = v4;
      v15 = 635;
LABEL_34:
      sub_1800E45D0(
        (int)retaddr,
        v15,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v14);
      goto LABEL_36;
    }
    if ( v38 )
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 240));
      *(_QWORD *)(a1 + 240) = 0LL;
      hstringHeader.Reserved.Reserved1 = v38;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v39;
      v16 = sub_1801439E0(&hstringHeader, (_QWORD *)(a1 + 240));
      v4 = v16;
      if ( v16 < 0 )
      {
        v15 = 638;
LABEL_33:
        v14 = v16;
        goto LABEL_34;
      }
    }
    if ( v10 <= 1 )
    {
      v30 = 0LL;
      v31 = 0;
      v17 = v34;
      hstringHeader.Reserved.Reserved1 = &v30;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v46 = 0LL;
      sub_1800AD4D8(&v45, L"Point", 6u, 5u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v17 + 48LL))(
             v17,
             v46,
             &hstringHeader.Reserved.Reserved2[8]);
      v46 = 0LL;
      Reserved1 = (__int64 *)hstringHeader.Reserved.Reserved1;
      sub_18010AAA4(&v35, *(__int64 *)&hstringHeader.Reserved.Reserved2[8]);
      v19 = *Reserved1;
      *Reserved1 = v35;
      v35 = v19;
      LODWORD(v19) = *((_DWORD *)Reserved1 + 2);
      *((_DWORD *)Reserved1 + 2) = v36;
      v36 = v19;
      sub_18010AA5C(&v35);
      if ( v4 < 0 )
      {
        v20 = v4;
        v21 = 644;
LABEL_19:
        sub_1800E45D0(
          (int)retaddr,
          v21,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v20);
LABEL_26:
        sub_18010AA5C(&v30);
LABEL_36:
        sub_18010AA5C(&v38);
        goto LABEL_37;
      }
      if ( v30 )
      {
        hstringHeader.Reserved.Reserved1 = v30;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v31;
        v22 = sub_1802961EC(&hstringHeader, (_QWORD *)(a1 + 248));
        v4 = v22;
        if ( v22 < 0 )
        {
          v20 = v22;
          v21 = 647;
          goto LABEL_19;
        }
      }
      v32 = 0LL;
      LODWORD(v33) = 0;
      v23 = v34;
      hstringHeader.Reserved.Reserved1 = &v32;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v46 = 0LL;
      sub_1800AD4D8(&v45, L"hWndTarget", 0xBu, 0xAu);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v23 + 48LL))(
             v23,
             v46,
             &hstringHeader.Reserved.Reserved2[8]);
      v46 = 0LL;
      v24 = (__int64 *)hstringHeader.Reserved.Reserved1;
      sub_18010AAA4(&v35, *(__int64 *)&hstringHeader.Reserved.Reserved2[8]);
      v25 = *v24;
      *v24 = v35;
      v35 = v25;
      LODWORD(v25) = *((_DWORD *)v24 + 2);
      *((_DWORD *)v24 + 2) = v36;
      v36 = v25;
      sub_18010AA5C(&v35);
      if ( v4 < 0 )
      {
        v26 = v4;
        v27 = 651;
LABEL_25:
        sub_1800E45D0(
          (int)retaddr,
          v27,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v26);
        sub_18010AA5C(&v32);
        goto LABEL_26;
      }
      if ( v32 )
      {
        hstringHeader.Reserved.Reserved1 = v32;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v33;
        v28 = sub_1802A19A0(&hstringHeader, &v35);
        v4 = v28;
        if ( v28 < 0 )
        {
          v26 = v28;
          v27 = 655;
          goto LABEL_25;
        }
        *(_QWORD *)(a1 + 296) = v35;
      }
      sub_18010AA5C(&v32);
      sub_18010AA5C(&v30);
    }
    v16 = sub_1802A2690(a1 - 88, v10);
    v4 = v16;
    if ( v16 >= 0 )
    {
      v16 = sub_1802A3448(a1 - 88, v10);
      v4 = v16;
      if ( v16 >= 0 )
      {
        v4 = 0;
        goto LABEL_36;
      }
      v15 = 661;
    }
    else
    {
      v15 = 660;
    }
    goto LABEL_33;
  }
  sub_1800E45D0((int)retaddr, 625, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v3);
LABEL_38:
  sub_180008184(&v34);
  return (unsigned int)v4;
}
