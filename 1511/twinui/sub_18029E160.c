/*
 * XREFs of sub_18029E160 @ 0x18029E160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     sub_1801439E0 @ 0x1801439E0 (sub_1801439E0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2058 @ 0x1801E2058 (sub_1801E2058.c)
 *     sub_18029BA48 @ 0x18029BA48 (sub_18029BA48.c)
 *     sub_18029C268 @ 0x18029C268 (sub_18029C268.c)
 *     sub_18029C718 @ 0x18029C718 (sub_18029C718.c)
 *     sub_18029D18C @ 0x18029D18C (sub_18029D18C.c)
 *     sub_18029D1FC @ 0x18029D1FC (sub_18029D1FC.c)
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18029E160(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  HSTRING v7; // rcx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rdi
  char v11; // dl
  __int64 v12; // rdi
  HSTRING *v13; // rbx
  HSTRING v14; // rcx
  int v15; // eax
  __int64 v16; // rdi
  HSTRING *v17; // rbx
  HSTRING v18; // rcx
  int v19; // eax
  int v20; // edx
  const WCHAR *StringRawBuffer; // rax
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h]
  HSTRING *v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING *v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h]
  HSTRING *v31; // [rsp+78h] [rbp-90h] BYREF
  int v32; // [rsp+80h] [rbp-88h]
  HSTRING v33; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+90h] [rbp-78h]
  __int64 v35; // [rsp+98h] [rbp-70h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-50h]
  _QWORD v38[40]; // [rsp+C8h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+240h] [rbp+138h]

  v35 = -2LL;
  sub_18029BA48(v38, a2);
  v28 = 0LL;
  v4 = sub_180136D84((_QWORD *)(a2 + 40), &v28);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v33 = 0LL;
    v34 = 0;
    v6 = v28;
    v26 = &v33;
    v27 = 0LL;
    v37 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"IsQuickConnectViewServiceReady", 0x1Fu, 0x1Eu);
    (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v37, &v27);
    v37 = 0LL;
    sub_18010AAA4((__int64 *)&string, v27);
    v7 = v33;
    v33 = string;
    string = v7;
    LODWORD(v7) = v34;
    v34 = v25;
    LODWORD(v25) = (_DWORD)v7;
    sub_18010AA5C(&string);
    if ( v33 )
    {
      LOBYTE(v23) = 0;
      v26 = (HSTRING *)v33;
      LODWORD(v27) = v34;
      v8 = sub_1801E2058(&v26, &v23);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 640;
LABEL_11:
        sub_1800E45D0(
          (int)retaddr,
          v9,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v8);
LABEL_26:
        sub_18010AA5C(&v33);
        goto LABEL_27;
      }
      if ( (_BYTE)v23 )
      {
        sub_18029D18C((__int64)v38);
        v10 = sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 56));
        sub_180008184((__int64 *)(a1 + 264));
        v8 = twinapi_appcore_7(v10, &unk_1806B1AE8, &unk_1806B1AE8, a1 + 264);
        v5 = v8;
        if ( v8 < 0 )
        {
          v9 = 653;
          goto LABEL_11;
        }
        v8 = sub_18029C718(a1 - 48, v11);
        v5 = v8;
        if ( v8 < 0 )
        {
          v9 = 656;
          goto LABEL_11;
        }
      }
    }
    v31 = 0LL;
    v32 = 0;
    v12 = v28;
    v26 = (HSTRING *)&v31;
    v27 = 0LL;
    v37 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Title", 6u, 5u);
    (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v37, &v27);
    v37 = 0LL;
    v13 = v26;
    sub_18010AAA4((__int64 *)&string, v27);
    v14 = *v13;
    *v13 = string;
    string = v14;
    LODWORD(v14) = *((_DWORD *)v13 + 2);
    *((_DWORD *)v13 + 2) = v25;
    LODWORD(v25) = (_DWORD)v14;
    sub_18010AA5C(&string);
    if ( v31 )
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 320));
      *(_QWORD *)(a1 + 320) = 0LL;
      v26 = v31;
      LODWORD(v27) = v32;
      v15 = sub_1801439E0(&v26, (_QWORD *)(a1 + 320));
      v5 = v15;
      if ( v15 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          665,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v15);
LABEL_25:
        sub_18010AA5C(&v31);
        goto LABEL_26;
      }
    }
    v29 = 0LL;
    LODWORD(v30) = 0;
    v16 = v28;
    v26 = (HSTRING *)&v29;
    v27 = 0LL;
    v37 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"EventType", 0xAu, 9u);
    (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v37, &v27);
    v37 = 0LL;
    v17 = v26;
    sub_18010AAA4((__int64 *)&string, v27);
    v18 = *v17;
    *v17 = string;
    string = v18;
    LODWORD(v18) = *((_DWORD *)v17 + 2);
    *((_DWORD *)v17 + 2) = v25;
    LODWORD(v25) = (_DWORD)v18;
    sub_18010AA5C(&string);
    if ( v29 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v26 = v29;
      LODWORD(v27) = v30;
      v19 = sub_1801439E0(&v26, &string);
      v5 = v19;
      if ( v19 < 0 )
      {
        v20 = 676;
LABEL_21:
        sub_1800E45D0(
          (int)retaddr,
          v20,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v19);
        WindowsDeleteString(string);
        string = 0LL;
LABEL_24:
        sub_18010AA5C(&v29);
        goto LABEL_25;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"WindowResize", -1, 0) == 2 )
      {
        sub_18029D1FC((__int64)v38);
        v19 = sub_1802A0A70(a1 - 48, a2);
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 681;
          goto LABEL_21;
        }
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    sub_1800A3830((__int64)v38, 0);
    v5 = 0;
    goto LABEL_24;
  }
  sub_1800E45D0((int)retaddr, 630, (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp", v4);
LABEL_27:
  sub_180008184(&v28);
  sub_18029C268(v38);
  return v5;
}
