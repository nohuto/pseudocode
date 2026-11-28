/*
 * XREFs of sub_180108F20 @ 0x180108F20
 * Callers:
 *     sub_1800A0E00 @ 0x1800A0E00 (sub_1800A0E00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180108C24 @ 0x180108C24 (sub_180108C24.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_1801098E0 @ 0x1801098E0 (sub_1801098E0.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 *     sub_18014397C @ 0x18014397C (sub_18014397C.c)
 *     sub_1801439E0 @ 0x1801439E0 (sub_1801439E0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2058 @ 0x1801E2058 (sub_1801E2058.c)
 *     sub_1802961EC @ 0x1802961EC (sub_1802961EC.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall sub_180108F20(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // edi
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  __int64 v16; // rdi
  _QWORD *v17; // rbx
  _QWORD *v18; // rcx
  __int64 v19; // rdi
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  unsigned int v22; // eax
  int v23; // eax
  int v25; // r9d
  int v26; // edx
  int v27; // r9d
  int v28; // edx
  int v29; // eax
  int v30; // eax
  int v31; // edx
  _QWORD *v32; // [rsp+28h] [rbp-79h] BYREF
  __int64 v33; // [rsp+30h] [rbp-71h] BYREF
  _QWORD *v34; // [rsp+38h] [rbp-69h] BYREF
  int v35; // [rsp+40h] [rbp-61h]
  __int64 v36; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v37; // [rsp+50h] [rbp-51h] BYREF
  _QWORD *v38; // [rsp+58h] [rbp-49h] BYREF
  int v39; // [rsp+60h] [rbp-41h]
  _QWORD *v40; // [rsp+68h] [rbp-39h] BYREF
  int v41; // [rsp+70h] [rbp-31h]
  _QWORD *v42; // [rsp+78h] [rbp-29h] BYREF
  int v43; // [rsp+80h] [rbp-21h]
  _QWORD *v44; // [rsp+88h] [rbp-19h] BYREF
  int v45; // [rsp+90h] [rbp-11h]
  _QWORD *v46; // [rsp+98h] [rbp-9h] BYREF
  int v47; // [rsp+A0h] [rbp-1h]
  __int64 v48; // [rsp+A8h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v50; // [rsp+C8h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]

  v48 = -2LL;
  v36 = 0LL;
  v3 = sub_180136D84(a2 + 40, &v36);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      1154,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v3);
    goto LABEL_19;
  }
  v42 = 0LL;
  v43 = 0;
  v5 = v36;
  v32 = &v42;
  v33 = 0LL;
  v50 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ViewState", 0xAu, 9u);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, v50, &v33);
  v50 = 0LL;
  sub_18010AAA4(&v34, v33);
  v6 = v42;
  v42 = v34;
  v34 = v6;
  LODWORD(v6) = v43;
  v43 = v35;
  v35 = (int)v6;
  sub_18010AA5C(&v34);
  if ( v4 < 0 )
  {
    v25 = v4;
    v26 = 1157;
LABEL_25:
    sub_1800E45D0(
      (int)retaddr,
      v26,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v25);
    goto LABEL_18;
  }
  v32 = v42;
  LODWORD(v33) = v43;
  v7 = sub_18014397C(&v32, &v37);
  v4 = v7;
  if ( v7 < 0 )
  {
    v25 = v7;
    v26 = 1160;
    goto LABEL_25;
  }
  v8 = v37;
  v38 = 0LL;
  v39 = 0;
  v9 = v36;
  v32 = &v38;
  v33 = 0LL;
  v50 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Title", 6u, 5u);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v50, &v33);
  v50 = 0LL;
  v10 = v32;
  sub_18010AAA4(&v34, v33);
  v11 = (_QWORD *)*v10;
  *v10 = v34;
  v34 = v11;
  LODWORD(v11) = *((_DWORD *)v10 + 2);
  *((_DWORD *)v10 + 2) = v35;
  v35 = (int)v11;
  sub_18010AA5C(&v34);
  if ( v4 < 0 )
  {
    v27 = v4;
    v28 = 1164;
LABEL_28:
    sub_1800E45D0(
      (int)retaddr,
      v28,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v27);
    goto LABEL_17;
  }
  if ( v38 )
  {
    WindowsDeleteString(*(HSTRING *)(a1 + 328));
    *(_QWORD *)(a1 + 328) = 0LL;
    v32 = v38;
    LODWORD(v33) = v39;
    v12 = sub_1801439E0(&v32, a1 + 328);
    v4 = v12;
    if ( v12 < 0 )
    {
      v27 = v12;
      v28 = 1167;
      goto LABEL_28;
    }
  }
  v46 = 0LL;
  v47 = 0;
  v13 = v36;
  v32 = &v46;
  v33 = 0LL;
  v50 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ShowWithinWorkArea", 0x13u, 0x12u);
  LOBYTE(v13) = (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v50, &v33) >= 0;
  v50 = 0LL;
  v14 = v32;
  sub_18010AAA4(&v34, v33);
  v15 = (_QWORD *)*v14;
  *v14 = v34;
  v34 = v15;
  LODWORD(v15) = *((_DWORD *)v14 + 2);
  *((_DWORD *)v14 + 2) = v35;
  v35 = (int)v15;
  sub_18010AA5C(&v34);
  if ( (_BYTE)v13 )
  {
    if ( v46 )
    {
      v32 = v46;
      LODWORD(v33) = v47;
      v29 = sub_1801E2058(&v32, a1 + 336);
      v4 = v29;
      if ( v29 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          1175,
          (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          v29);
        goto LABEL_16;
      }
    }
  }
  v44 = 0LL;
  v45 = 0;
  v16 = v36;
  v32 = &v44;
  v33 = 0LL;
  v50 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"FlyoutModeEnabled", 0x12u, 0x11u);
  LOBYTE(v16) = (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v50, &v33) >= 0;
  v50 = 0LL;
  v17 = v32;
  sub_18010AAA4(&v34, v33);
  v18 = (_QWORD *)*v17;
  *v17 = v34;
  v34 = v18;
  LODWORD(v18) = *((_DWORD *)v17 + 2);
  *((_DWORD *)v17 + 2) = v35;
  v35 = (int)v18;
  sub_18010AA5C(&v34);
  if ( (_BYTE)v16 )
  {
    if ( v44 )
    {
      v32 = v44;
      LODWORD(v33) = v45;
      v30 = sub_1801E2058(&v32, a1 + 337);
      v4 = v30;
      if ( v30 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          1184,
          (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          v30);
        goto LABEL_15;
      }
    }
  }
  v40 = 0LL;
  v41 = 0;
  v19 = v36;
  v32 = &v40;
  v33 = 0LL;
  v50 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"LowerCornerOffset", 0x12u, 0x11u);
  LOBYTE(v19) = (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 48LL))(v19, v50, &v33) >= 0;
  v50 = 0LL;
  v20 = v32;
  sub_18010AAA4(&v34, v33);
  v21 = (_QWORD *)*v20;
  *v20 = v34;
  v34 = v21;
  LODWORD(v21) = *((_DWORD *)v20 + 2);
  *((_DWORD *)v20 + 2) = v35;
  v35 = (int)v21;
  sub_18010AA5C(&v34);
  if ( (_BYTE)v19 && v40 )
  {
    v32 = v40;
    LODWORD(v33) = v41;
    v23 = sub_1802961EC(&v32, a1 + 340);
    v4 = v23;
    if ( v23 < 0 )
    {
      v31 = 1193;
LABEL_44:
      sub_1800E45D0(
        (int)retaddr,
        v31,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v23);
      goto LABEL_14;
    }
    v34 = 0LL;
    MonitorFromPoint(0LL, 1u);
    *(float *)(a1 + 340) = (float)(int)sub_18013E268((unsigned int)(int)*(float *)(a1 + 340));
    *(float *)(a1 + 344) = (float)(int)sub_18013E268((unsigned int)(int)*(float *)(a1 + 344));
  }
  v22 = *(_DWORD *)(a1 + 232);
  if ( v22 <= 1 && v8 <= 1 && v22 != v8 )
  {
    v23 = sub_1801098E0(a1 - 88);
    v4 = v23;
    if ( v23 < 0 )
    {
      v31 = 1206;
      goto LABEL_44;
    }
  }
  v23 = sub_180108C24(a1 - 88, v8);
  v4 = v23;
  if ( v23 < 0 )
  {
    v31 = 1209;
    goto LABEL_44;
  }
  v23 = sub_1801095C0(a1 - 88, v8);
  v4 = v23;
  if ( v23 < 0 )
  {
    v31 = 1210;
    goto LABEL_44;
  }
  v4 = 0;
LABEL_14:
  sub_18010AA5C(&v40);
LABEL_15:
  sub_18010AA5C(&v44);
LABEL_16:
  sub_18010AA5C(&v46);
LABEL_17:
  sub_18010AA5C(&v38);
LABEL_18:
  sub_18010AA5C(&v42);
LABEL_19:
  sub_180008184(&v36);
  return (unsigned int)v4;
}
