/*
 * XREFs of sub_18000CC80 @ 0x18000CC80
 * Callers:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 * Callees:
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AFF1C @ 0x1800AFF1C (sub_1800AFF1C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E0B0 @ 0x18011E0B0 (sub_18011E0B0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18000CC80(__int64 a1)
{
  __int64 v1; // rdi
  HSTRING v2; // r14
  HRESULT v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  HRESULT v9; // eax
  __int64 v10; // r8
  int v11; // eax
  HRESULT v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v19[1] = -2LL;
  v18 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    RaiseException(v4, 1u, 0, 0LL);
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    v2 = string;
  }
  v5 = sub_1800AFF1C(v2, &v18);
  v6 = v5;
  string = 0LL;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1083LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v5);
    goto LABEL_20;
  }
  v19[0] = v18;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  string = 0LL;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( aParamVisibilit[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801957BDLL);
  }
  v9 = WindowsCreateStringReference((PCWSTR)L"Param_VisibilityStatus", v8, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    RaiseException(v9, 1u, 0, 0LL);
    JUMPOUT(0x1801957D8LL);
  }
  v11 = sub_1800A9870(v19, string, v10, 0LL);
  v6 = v11;
  string = 0LL;
  if ( v11 < 0 )
  {
    v16 = 1088LL;
  }
  else
  {
    string = 0LL;
    do
      ++v7;
    while ( aNotifycloaksta[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x1801957F5LL);
    }
    v12 = WindowsCreateStringReference((PCWSTR)L"NotifyCloakStateChanged", v7, &hstringHeader, &string);
    if ( v12 < 0 )
    {
      RaiseException(v12, 1u, 0, 0LL);
      JUMPOUT(0x180195810LL);
    }
    v11 = sub_1800A4130(
            *(_QWORD *)(a1 + 344),
            *(unsigned int *)(a1 + 464),
            *(_QWORD *)(a1 + 320),
            *(_QWORD *)(a1 + 328),
            string,
            v18);
    v6 = v11;
    string = 0LL;
    if ( v11 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 666) )
      {
        v17 = sub_18011E0B0(a1 + 560, *(_QWORD *)(a1 + 344), 536870992LL);
        if ( v17 < 0 )
          sub_180145174(
            retaddr,
            1097LL,
            "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (unsigned int)v17);
      }
      v6 = 0;
      goto LABEL_18;
    }
    v16 = 1093LL;
  }
  sub_1800E45D0(retaddr, v16, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v11);
LABEL_18:
  v13 = v19[0];
  if ( v19[0] )
  {
    v19[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_20:
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v6;
}
