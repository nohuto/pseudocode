/*
 * XREFs of sub_1802BFA34 @ 0x1802BFA34
 * Callers:
 *     sub_1802C033C @ 0x1802C033C (sub_1802C033C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005ACA0 @ 0x18005ACA0 (sub_18005ACA0.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1802BCD98 @ 0x1802BCD98 (sub_1802BCD98.c)
 *     sub_1802BD768 @ 0x1802BD768 (sub_1802BD768.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall sub_1802BFA34(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  void **v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  void **v14; // rax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rbx
  void **v20; // rax
  int v21; // eax
  int v22; // eax
  int v23; // edx
  __int64 v24; // rbx
  void **v25; // rax
  int v26; // eax
  int v27; // eax
  int v28; // edx
  __int64 v29; // rbx
  void **v30; // rax
  int v31; // eax
  __int64 *v32; // rax
  int v33; // eax
  __int64 v34; // rdi
  int v35; // eax
  int v36; // edx
  __int64 v37; // rax
  LPVOID v39; // [rsp+28h] [rbp-69h] BYREF
  __int64 v40; // [rsp+30h] [rbp-61h] BYREF
  __int64 v41; // [rsp+38h] [rbp-59h] BYREF
  HSTRING string; // [rsp+40h] [rbp-51h] BYREF
  __int64 v43; // [rsp+48h] [rbp-49h] BYREF
  HSTRING v44; // [rsp+50h] [rbp-41h] BYREF
  HSTRING v45; // [rsp+58h] [rbp-39h] BYREF
  HSTRING v46; // [rsp+60h] [rbp-31h] BYREF
  HSTRING v47; // [rsp+68h] [rbp-29h] BYREF
  LPVOID v48; // [rsp+70h] [rbp-21h] BYREF
  LPVOID v49; // [rsp+78h] [rbp-19h] BYREF
  LPVOID v50; // [rsp+80h] [rbp-11h] BYREF
  __int64 v51; // [rsp+88h] [rbp-9h] BYREF
  LPVOID v52; // [rsp+90h] [rbp-1h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp+7h] BYREF
  HSTRING v54[4]; // [rsp+A8h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh]

  pv[1] = (LPVOID)-2LL;
  *a3 = 0LL;
  v40 = 0LL;
  sub_1800CA7D0(&v40);
  v5 = (**a2)(a2, &stru_1805F6738, &v40);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v51 = 0LL;
    v7 = (__int64 *)sub_18005ACA0(v54, L"Windows.UI.StartScreen.JumpListItem");
    v8 = sub_1802BD768(*v7, &v51);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 271, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v8);
LABEL_61:
      sub_180008184(&v51);
      goto LABEL_62;
    }
    v49 = 0LL;
    v9 = v40;
    v10 = unknown_libname_160(&v49);
    v11 = sub_18054D6B8(v9, &unk_1806B3218, v10);
    v6 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 275, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v11);
      goto LABEL_59;
    }
    v44 = 0LL;
    v39 = v49;
    v12 = sub_18026138C((__int64)&v44, (__int64 *)&v39);
    v6 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0((int)retaddr, 278, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v12);
LABEL_58:
      WindowsDeleteString(v44);
      v44 = 0LL;
LABEL_59:
      if ( v49 )
        CoTaskMemFree(v49);
      goto LABEL_61;
    }
    v52 = 0LL;
    v13 = v40;
    v14 = unknown_libname_160(&v52);
    v15 = sub_18054D6B8(v13, &xmmword_1805F5DF0, v14);
    v6 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0((int)retaddr, 282, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v15);
      goto LABEL_56;
    }
    v45 = 0LL;
    v39 = v52;
    v16 = sub_18026138C((__int64)&v45, (__int64 *)&v39);
    v6 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0((int)retaddr, 285, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v16);
LABEL_55:
      WindowsDeleteString(v45);
      v45 = 0LL;
LABEL_56:
      if ( v52 )
        CoTaskMemFree(v52);
      goto LABEL_58;
    }
    v41 = 0LL;
    v17 = v51;
    sub_180008184(&v41);
    v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, v45, v44, &v41);
    v6 = v18;
    if ( v18 < 0 )
    {
      sub_1800E45D0((int)retaddr, 289, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v18);
LABEL_54:
      sub_180008184(&v41);
      goto LABEL_55;
    }
    v48 = 0LL;
    v19 = v40;
    v20 = unknown_libname_160(&v48);
    v21 = sub_18054D6B8(v19, &unk_1806B31E8, v20);
    v6 = v21;
    if ( v21 < 0 )
    {
      sub_1800E45D0((int)retaddr, 293, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v21);
      goto LABEL_52;
    }
    v46 = 0LL;
    v39 = v48;
    v22 = sub_18026138C((__int64)&v46, (__int64 *)&v39);
    v6 = v22;
    if ( v22 < 0 )
    {
      v23 = 296;
LABEL_21:
      sub_1800E45D0((int)retaddr, v23, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v22);
LABEL_51:
      WindowsDeleteString(v46);
      v46 = 0LL;
LABEL_52:
      if ( v48 )
        CoTaskMemFree(v48);
      goto LABEL_54;
    }
    v22 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v41 + 80LL))(v41, v46);
    v6 = v22;
    if ( v22 < 0 )
    {
      v23 = 298;
      goto LABEL_21;
    }
    v50 = 0LL;
    v24 = v40;
    v25 = unknown_libname_160(&v50);
    v26 = sub_18054D6B8(v24, &unk_1806B31D0, v25);
    v6 = v26;
    if ( v26 < 0 )
    {
      sub_1800E45D0((int)retaddr, 302, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v26);
      goto LABEL_49;
    }
    v47 = 0LL;
    v39 = v50;
    v27 = sub_18026138C((__int64)&v47, (__int64 *)&v39);
    v6 = v27;
    if ( v27 < 0 )
    {
      v28 = 305;
LABEL_28:
      sub_1800E45D0((int)retaddr, v28, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v27);
LABEL_48:
      WindowsDeleteString(v47);
      v47 = 0LL;
LABEL_49:
      if ( v50 )
        CoTaskMemFree(v50);
      goto LABEL_51;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v41 + 112LL))(v41, v47);
    v6 = v27;
    if ( v27 < 0 )
    {
      v28 = 307;
      goto LABEL_28;
    }
    pv[0] = 0LL;
    v29 = v40;
    v30 = unknown_libname_160(pv);
    if ( (int)sub_18054D6B8(v29, &unk_1806B3200, v30) >= 0 )
    {
      string = 0LL;
      v39 = pv[0];
      v31 = sub_18026138C((__int64)&string, (__int64 *)&v39);
      v6 = v31;
      if ( v31 < 0 )
      {
        sub_1800E45D0((int)retaddr, 314, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v31);
LABEL_42:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_46;
      }
      if ( string && (unsigned int)sub_1800AE9EC(string, (HSTRING)qword_180760E18) )
      {
        v39 = 0LL;
        v32 = (__int64 *)sub_1802BCD98(v54);
        v33 = sub_1801EC17C(*v32, (__int64 *)&v39);
        v6 = v33;
        if ( v33 < 0 )
        {
          sub_1800E45D0((int)retaddr, 319, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v33);
LABEL_41:
          sub_180008184((__int64 *)&v39);
          goto LABEL_42;
        }
        v43 = 0LL;
        v34 = (__int64)v39;
        sub_180008184(&v43);
        v35 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v34 + 48LL))(v34, string, &v43);
        v6 = v35;
        if ( v35 < 0 )
        {
          v36 = 322;
LABEL_40:
          sub_1800E45D0((int)retaddr, v36, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v35);
          sub_180008184(&v43);
          goto LABEL_41;
        }
        v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 128LL))(v41, v43);
        v6 = v35;
        if ( v35 < 0 )
        {
          v36 = 324;
          goto LABEL_40;
        }
        sub_180008184(&v43);
        sub_180008184((__int64 *)&v39);
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    v37 = v41;
    v41 = 0LL;
    *a3 = v37;
    v6 = 0;
LABEL_46:
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    goto LABEL_48;
  }
  sub_1800E45D0((int)retaddr, 268, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
LABEL_62:
  sub_1800CA7D0(&v40);
  return v6;
}
