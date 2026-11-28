/*
 * XREFs of sub_1802C04F4 @ 0x1802C04F4
 * Callers:
 *     sub_1802C0F50 @ 0x1802C0F50 (sub_1802C0F50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_1802C17FC @ 0x1802C17FC (sub_1802C17FC.c)
 *     sub_18057EA74 @ 0x18057EA74 (sub_18057EA74.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1802C04F4(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  int v9; // edx
  LPVOID v10; // rsi
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // rdi
  PCWSTR v13; // rax
  int v14; // eax
  int v15; // edx
  __int64 v16; // rdi
  PCWSTR v17; // rax
  PCWSTR v18; // rdi
  PCWSTR v19; // rbx
  void **v20; // rax
  int v21; // eax
  int v22; // edx
  int v23; // eax
  int v24; // edx
  __int64 v25; // rdi
  PCWSTR v26; // rax
  PCWSTR v27; // rdi
  PCWSTR v28; // rbx
  void **v29; // rax
  int v30; // eax
  int v31; // edx
  int v32; // eax
  int v33; // edx
  LPVOID v34; // rsi
  PCWSTR v35; // rax
  __int64 v36; // rdi
  PCWSTR v37; // rax
  int v38; // eax
  int v39; // edx
  __int64 v40; // rdi
  PCWSTR v41; // rax
  int v42; // eax
  int v43; // edx
  __int64 v44; // rdi
  int v45; // eax
  int v46; // edx
  __int64 v47; // rdi
  PCWSTR v48; // rax
  HSTRING v50; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v53; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v54; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v56; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v58; // [rsp+78h] [rbp-90h]
  __int64 v59; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v60; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR ExeName[264]; // [rsp+A8h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+300h] [rbp+1F8h]

  pv[1] = (LPVOID)-2LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1806D8068, 0LL, 1u, &stru_1806B4228, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v51 = 0LL;
    sub_1800CA7D0(&v51);
    v8 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F6738, &v51);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 157;
LABEL_14:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v8);
LABEL_68:
      sub_1800CA7D0(&v51);
      goto LABEL_69;
    }
    if ( *(_BYTE *)(a1 + 56) )
    {
      v10 = ppv;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 64), 0LL);
      v8 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v10 + 160LL))(v10, StringRawBuffer);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 162;
        goto LABEL_14;
      }
      v12 = v51;
      v13 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 64), 0LL);
      LOWORD(v57) = 31;
      v58 = (LPVOID)v13;
      v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v12 + 48LL))(
             v12,
             &stru_1805F66C0,
             &v57);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 163;
        goto LABEL_14;
      }
    }
    else
    {
      memset(ExeName, 0, 0x208uLL);
      LODWORD(v50) = 260;
      v8 = sub_18057EA74(ExeName, (PDWORD)&v50);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 169;
        goto LABEL_14;
      }
      v8 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 160LL))(ppv, ExeName);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 170;
        goto LABEL_14;
      }
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 88LL))(a2, &string);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 175;
LABEL_19:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v14);
LABEL_67:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_68;
    }
    v16 = v51;
    v17 = WindowsGetStringRawBuffer(string, 0LL);
    LOWORD(v57) = 31;
    v58 = (LPVOID)v17;
    v14 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, &unk_1806B3218, &v57);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 176;
      goto LABEL_19;
    }
    v60 = 0LL;
    v18 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), 0LL);
    v19 = WindowsGetStringRawBuffer(string, 0LL);
    v20 = unknown_libname_160(&v60);
    v21 = sub_1802C17FC(v19, v18, v20);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = 179;
LABEL_24:
      sub_1800E45D0((int)retaddr, v22, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v21);
      goto LABEL_65;
    }
    LOWORD(v57) = 8;
    v58 = v60;
    v21 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v51 + 48LL))(
            v51,
            &xmmword_18063D1C8,
            &v57);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = 181;
      goto LABEL_24;
    }
    v53 = 0LL;
    WindowsDeleteString(0LL);
    v53 = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 72LL))(a2, &v53);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 185;
LABEL_29:
      sub_1800E45D0((int)retaddr, v24, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v23);
LABEL_64:
      WindowsDeleteString(v53);
      v53 = 0LL;
LABEL_65:
      if ( v60 )
        CoTaskMemFree(v60);
      goto LABEL_67;
    }
    v25 = v51;
    v26 = WindowsGetStringRawBuffer(v53, 0LL);
    LOWORD(v57) = 31;
    v58 = (LPVOID)v26;
    v23 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v25 + 48LL))(v25, &unk_1806B31E8, &v57);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 186;
      goto LABEL_29;
    }
    pv[0] = 0LL;
    v27 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), 0LL);
    v28 = WindowsGetStringRawBuffer(v53, 0LL);
    v29 = unknown_libname_160(pv);
    v30 = sub_1802C17FC(v28, v27, v29);
    v7 = v30;
    if ( v30 < 0 )
    {
      v31 = 189;
LABEL_34:
      sub_1800E45D0((int)retaddr, v31, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v30);
      goto LABEL_62;
    }
    v30 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 56LL))(ppv, pv[0]);
    v7 = v30;
    if ( v30 < 0 )
    {
      v31 = 191;
      goto LABEL_34;
    }
    v54 = 0LL;
    WindowsDeleteString(0LL);
    v54 = 0LL;
    v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 56LL))(a2, &v54);
    v7 = v32;
    if ( v32 < 0 )
    {
      v33 = 195;
LABEL_41:
      sub_1800E45D0((int)retaddr, v33, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v32);
LABEL_61:
      WindowsDeleteString(v54);
      v54 = 0LL;
LABEL_62:
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_64;
    }
    v34 = ppv;
    v35 = WindowsGetStringRawBuffer(v54, 0LL);
    v32 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v34 + 88LL))(v34, v35);
    v7 = v32;
    if ( v32 < 0 )
    {
      v33 = 196;
      goto LABEL_41;
    }
    v36 = v51;
    v37 = WindowsGetStringRawBuffer(v54, 0LL);
    LOWORD(v57) = 31;
    v58 = (LPVOID)v37;
    v32 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v36 + 48LL))(
            v36,
            &xmmword_1805F5DF0,
            &v57);
    v7 = v32;
    if ( v32 < 0 )
    {
      v33 = 197;
      goto LABEL_41;
    }
    v56 = 0LL;
    WindowsDeleteString(0LL);
    v56 = 0LL;
    v38 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 104LL))(a2, &v56);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 201;
LABEL_46:
      sub_1800E45D0((int)retaddr, v39, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v38);
LABEL_60:
      WindowsDeleteString(v56);
      v56 = 0LL;
      goto LABEL_61;
    }
    v40 = v51;
    v41 = WindowsGetStringRawBuffer(v56, 0LL);
    LOWORD(v57) = 31;
    v58 = (LPVOID)v41;
    v38 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v40 + 48LL))(v40, &unk_1806B31D0, &v57);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 202;
      goto LABEL_46;
    }
    v59 = 0LL;
    sub_180008184(&v59);
    v42 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 120LL))(a2, &v59);
    v7 = v42;
    if ( v42 < 0 )
    {
      v43 = 206;
LABEL_58:
      sub_1800E45D0((int)retaddr, v43, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v42);
      goto LABEL_59;
    }
    if ( v59 )
    {
      v50 = 0LL;
      v44 = v59;
      WindowsDeleteString(0LL);
      v50 = 0LL;
      v45 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v44 + 128LL))(v44, &v50);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 211;
LABEL_54:
        sub_1800E45D0((int)retaddr, v46, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v45);
        WindowsDeleteString(v50);
        v50 = 0LL;
        goto LABEL_59;
      }
      v47 = v51;
      v48 = WindowsGetStringRawBuffer(v50, 0LL);
      LOWORD(v57) = 31;
      v58 = (LPVOID)v48;
      v45 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v47 + 48LL))(v47, &unk_1806B3200, &v57);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 212;
        goto LABEL_54;
      }
      WindowsDeleteString(v50);
      v50 = 0LL;
    }
    v42 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))ppv)(ppv, &stru_1806B4228, a3);
    v7 = v42;
    if ( v42 < 0 )
    {
      v43 = 215;
      goto LABEL_58;
    }
LABEL_59:
    sub_180008184(&v59);
    goto LABEL_60;
  }
  sub_1800E45D0((int)retaddr, 154, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v6);
LABEL_69:
  sub_180008184((__int64 *)&ppv);
  return v7;
}
