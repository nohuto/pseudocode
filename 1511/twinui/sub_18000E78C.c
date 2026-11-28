/*
 * XREFs of sub_18000E78C @ 0x18000E78C
 * Callers:
 *     sub_18000E710 @ 0x18000E710 (sub_18000E710.c)
 *     sub_18000E750 @ 0x18000E750 (sub_18000E750.c)
 *     sub_18000EA10 @ 0x18000EA10 (sub_18000EA10.c)
 *     sub_1802911E0 @ 0x1802911E0 (sub_1802911E0.c)
 * Callees:
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18000E78C(__int64 a1, const WCHAR *a2, char a3)
{
  __int64 v3; // rdi
  HSTRING v4; // rsi
  HRESULT v8; // eax
  int v9; // esi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  HRESULT v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v21[1] = -2LL;
  v20 = 0LL;
  string = 0LL;
  v8 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    RaiseException(v8, 1u, 0, 0LL);
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v4 = string;
  }
  v20 = 0LL;
  v9 = RoActivateInstance(v4, v21);
  if ( v9 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v21[0])(v21[0], &xmmword_1805EF670, &v20);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
  }
  string = 0LL;
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      920LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v9);
  }
  else
  {
    v21[0] = v20;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    string = 0LL;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( aBool[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x180196216LL);
    }
    v12 = WindowsCreateStringReference((PCWSTR)L"Bool", v11, &hstringHeader, &string);
    if ( v12 < 0 )
    {
      RaiseException(v12, 1u, 0, 0LL);
      JUMPOUT(0x180196231LL);
    }
    LOBYTE(v14) = a3;
    v15 = sub_1800A9870(v21, string, v13, v14);
    v9 = v15;
    string = 0LL;
    if ( v15 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        922LL,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (unsigned int)v15);
    }
    else
    {
      string = 0LL;
      do
        ++v10;
      while ( a2[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x180196265LL);
      }
      v16 = WindowsCreateStringReference(a2, v10, &hstringHeader, &string);
      if ( v16 < 0 )
      {
        RaiseException(v16, 1u, 0, 0LL);
        JUMPOUT(0x180196280LL);
      }
      v9 = sub_1800A4130(
             *(_QWORD *)(a1 + 336),
             *(unsigned int *)(a1 + 456),
             *(_QWORD *)(a1 + 312),
             *(_QWORD *)(a1 + 320),
             string,
             v20);
      string = 0LL;
      if ( v9 >= 0 )
        v9 = 0;
    }
    v17 = v21[0];
    if ( v21[0] )
    {
      v21[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  v18 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v9;
}
