/*
 * XREFs of sub_1800AFBBC @ 0x1800AFBBC
 * Callers:
 *     sub_1800DE300 @ 0x1800DE300 (sub_1800DE300.c)
 *     sub_1800DE450 @ 0x1800DE450 (sub_1800DE450.c)
 *     sub_1802A7BC0 @ 0x1802A7BC0 (sub_1802A7BC0.c)
 *     sub_180504020 @ 0x180504020 (sub_180504020.c)
 *     sub_180504460 @ 0x180504460 (sub_180504460.c)
 * Callees:
 *     sub_1800A9AA0 @ 0x1800A9AA0 (sub_1800A9AA0.c)
 *     sub_1800A9CC0 @ 0x1800A9CC0 (sub_1800A9CC0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E2D28 @ 0x1804E2D28 (sub_1804E2D28.c)
 *     sub_180580BE0 @ 0x180580BE0 (sub_180580BE0.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1800AFBBC(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *),
        int *a3,
        __int64 a4)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // esi
  HRESULT v8; // eax
  __int64 v9; // r8
  bool v10; // al
  HRESULT v11; // eax
  __int64 v12; // r8
  bool v13; // al
  HRESULT v14; // eax
  __int64 v15; // r8
  bool v16; // cl
  char v17; // al
  int v18; // r13d
  HWND v19; // r12
  HRESULT v20; // eax
  __int64 v21; // r8
  int v22; // eax
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rsi
  __int64 v28; // r8
  __int64 v29; // rdi
  int v30; // eax
  char v31; // [rsp+28h] [rbp-89h] BYREF
  char v32; // [rsp+29h] [rbp-88h] BYREF
  __int64 v33; // [rsp+30h] [rbp-81h] BYREF
  __int64 v34; // [rsp+38h] [rbp-79h] BYREF
  __int128 v35; // [rsp+40h] [rbp-71h] BYREF
  int v36; // [rsp+50h] [rbp-61h] BYREF
  int v37; // [rsp+54h] [rbp-5Dh] BYREF
  unsigned int v38; // [rsp+58h] [rbp-59h] BYREF
  int *v39; // [rsp+60h] [rbp-51h]
  __int64 v40; // [rsp+68h] [rbp-49h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-41h] BYREF
  HSTRING string; // [rsp+88h] [rbp-29h] BYREF
  HSTRING_HEADER v43; // [rsp+90h] [rbp-21h] BYREF
  HSTRING v44; // [rsp+A8h] [rbp-9h] BYREF
  HSTRING_HEADER v45; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+17h]
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  v40 = -2LL;
  v39 = a3;
  *a3 = 0;
  if ( a4 )
  {
    v35 = 0uLL;
    *(_OWORD *)a4 = 0uLL;
  }
  if ( !a2 )
    return 0LL;
  v33 = 0LL;
  v5 = (**a2)(a2, &xmmword_1805EF670, &v33);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = 0;
    v7 = 0;
    *(_QWORD *)&v35 = v33;
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
      v6 = 0;
    }
    string = 0LL;
    v8 = WindowsCreateStringReference(L"ActivateOptionsInternal", 0x17u, &hstringHeader, &string);
    if ( v8 < 0 )
    {
      RaiseException(v8, 1u, 0, 0LL);
      JUMPOUT(0x180195EDFLL);
    }
    v10 = (int)sub_1800A9CC0(&v35, (__int64)string, v9, (__int64)&v36) >= 0;
    string = 0LL;
    if ( v10 && (v36 & 0x1000000) != 0 )
      v7 = 1;
    v32 = 0;
    string = 0LL;
    v11 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      RaiseException(v11, 1u, 0, 0LL);
      JUMPOUT(0x180195EF1LL);
    }
    v13 = (int)sub_1800A9AA0(&v35, (__int64)string, v12, (__int64)&v32) >= 0;
    string = 0LL;
    if ( v13 && v32 )
      v7 |= 4u;
    v31 = 0;
    string = 0LL;
    v14 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v14 < 0 )
    {
      RaiseException(v14, 1u, 0, 0LL);
    }
    else
    {
      v16 = (int)sub_1800A9AA0(&v35, (__int64)string, v15, (__int64)&v31) < 0;
      string = 0LL;
      v17 = v31;
      if ( v16 )
        v17 = 0;
      v31 = v17;
      v18 = 0;
      v19 = 0LL;
      v34 = v33;
      if ( v33 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
        v6 = 0;
      }
      v44 = 0LL;
      v20 = WindowsCreateStringReference(L"ViewSizePreferences.SourceViewSizePreference", 0x2Cu, &v43, &v44);
      if ( v20 >= 0 )
      {
        v22 = sub_1800A9CC0(&v34, (__int64)v44, v21, (__int64)&v37);
        v23 = v22;
        v44 = 0LL;
        if ( v22 >= 0 )
        {
          v46 = 0LL;
          sub_1800AD4D8(&v45, L"ViewSizePreferences.SourceWindow", 0x21u, 0x20u);
          v22 = sub_1800A9CC0(&v34, v46, v28, (__int64)&v38);
          v23 = v22;
          v46 = 0LL;
          if ( v22 >= 0 )
          {
            v18 = v37;
            v19 = (HWND)v38;
            v29 = v34;
            if ( v34 )
            {
              v34 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
            }
            v6 = 0;
            v23 = 0;
            goto LABEL_24;
          }
          v24 = 112LL;
        }
        else
        {
          v24 = 111LL;
        }
        sub_1800E45D0(retaddr, v24, "Shell\\inc\\ViewSizePreference_PropertySet.h", (unsigned int)v22);
        sub_18010C694(&v34);
LABEL_24:
        if ( v23 >= 0 )
        {
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          if ( !v31 )
          {
            sub_1800C57DC(&hstringHeader);
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
            if ( (int)sub_1800B1B94(v19) >= 0 && (int)sub_180580BE0((LPCWCH)hstringHeader.Reserved.Reserved1) < 0 )
              v7 |= 2u;
          }
          if ( a4 )
          {
            *(_QWORD *)a4 = v19;
            *(_DWORD *)(a4 + 8) = v18;
            v30 = sub_1804E2D28(v33, a4 + 12);
            if ( v30 < 0 )
              sub_180145174(
                retaddr,
                88LL,
                "shell\\twinui\\shellpositioners\\lib\\positionerpropertysethelpers.cpp",
                (unsigned int)v30);
          }
          sub_1800C57DC(&hstringHeader);
        }
        *v39 = v7;
        v25 = v35;
        if ( (_QWORD)v35 )
        {
          *(_QWORD *)&v35 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        goto LABEL_27;
      }
    }
    RaiseException(v20, 1u, 0, 0LL);
    JUMPOUT(0x180195F1DLL);
  }
  sub_1800E45D0(
    retaddr,
    29LL,
    "shell\\twinui\\shellpositioners\\lib\\positionerpropertysethelpers.cpp",
    (unsigned int)v5);
LABEL_27:
  v26 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return v6;
}
