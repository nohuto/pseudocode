/*
 * XREFs of sub_18047AC90 @ 0x18047AC90
 * Callers:
 *     sub_18047C190 @ 0x18047C190 (sub_18047C190.c)
 *     sub_180483250 @ 0x180483250 (sub_180483250.c)
 *     sub_180483D90 @ 0x180483D90 (sub_180483D90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459B34 @ 0x180459B34 (sub_180459B34.c)
 *     sub_18045C054 @ 0x18045C054 (sub_18045C054.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18047AC90(_QWORD *a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  LPWSTR ExtensionW; // rax
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  PCWSTR StringRawBuffer; // rax
  void *v12; // rcx
  PCWSTR v13; // rax
  void *v14; // rcx
  __int64 v15; // rbx
  void *v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h]
  __int64 v20; // [rsp+38h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  char v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF

  pszPath = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v2 = a1[179];
  sub_1800C57DC((__int64)&pszPath);
  v22 = -1LL;
  v23 = -1LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL))(v2, &pszPath);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v26 = 0LL;
    sub_180008184(&v26);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, __int64 *))(*a1 + 168LL))(a1, &xmmword_1806C9290, &v26);
    v4 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1961, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_32:
      sub_180008184(&v26);
      goto LABEL_33;
    }
    ExtensionW = PathFindExtensionW(pszPath);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    if ( ExtensionW && *ExtensionW )
    {
      if ( sub_18045C054(a1 + 5, pszPath) )
      {
        v7 = sub_1800C58B0((__int64)&v18, (__int64)pszPath, 0xFFFFFFFFFFFFFFFFuLL);
        v4 = v7;
        if ( v7 < 0 )
        {
          v8 = 1971;
LABEL_19:
          sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_31:
          sub_1800C57DC((__int64)&v18);
          goto LABEL_32;
        }
LABEL_28:
        v15 = v18;
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        v16 = (void *)a1[180];
        if ( v16 )
          CoTaskMemFree(v16);
        a1[180] = v15;
        a1[182] = -1LL;
        a1[181] = -1LL;
        v4 = 0;
        goto LABEL_31;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 1978;
        goto LABEL_19;
      }
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, 0LL, &string);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 1982;
        goto LABEL_24;
      }
      sub_1800C57DC((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = sub_180459B34(v12, pszPath, (__int64)StringRawBuffer, &v18);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 1983;
        goto LABEL_24;
      }
LABEL_26:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_28;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1991;
      goto LABEL_19;
    }
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, 0LL, &string);
    v4 = v9;
    if ( v9 >= 0 )
    {
      sub_1800C57DC((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v13 = WindowsGetStringRawBuffer(string, 0LL);
      v9 = sub_180459B34(v14, pszPath, (__int64)v13, &v18);
      v4 = v9;
      if ( v9 >= 0 )
        goto LABEL_26;
      v10 = 1996;
    }
    else
    {
      v10 = 1995;
    }
LABEL_24:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v9);
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_31;
  }
  sub_1800E45D0((int)retaddr, 1957, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v3);
LABEL_33:
  sub_1800C57DC((__int64)&pszPath);
  return v4;
}
