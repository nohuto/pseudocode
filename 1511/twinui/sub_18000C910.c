/*
 * XREFs of sub_18000C910 @ 0x18000C910
 * Callers:
 *     sub_18000F318 @ 0x18000F318 (sub_18000F318.c)
 * Callees:
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AFF1C @ 0x1800AFF1C (sub_1800AFF1C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E0B0 @ 0x18011E0B0 (sub_18011E0B0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18000C910(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  HSTRING v3; // r14
  HRESULT v6; // eax
  int v7; // eax
  unsigned int v8; // edi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  HRESULT v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  HRESULT v15; // eax
  int v16; // eax
  void *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rsi
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v24[1] = -2LL;
  v23 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    RaiseException(v6, 1u, 0, 0LL);
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    v3 = string;
  }
  v7 = sub_1800AFF1C(v3, &v23);
  v8 = v7;
  string = 0LL;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1108LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v7);
    goto LABEL_21;
  }
  v24[0] = v23;
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
  string = 0LL;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( aParamVisibilit[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180195633LL);
  }
  v11 = WindowsCreateStringReference((PCWSTR)L"Param_VisibilityStatus", v10, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    RaiseException(v11, 1u, 0, 0LL);
    JUMPOUT(0x18019564ELL);
  }
  LOBYTE(v13) = 1;
  v14 = sub_1800A9870(v24, string, v12, v13);
  v8 = v14;
  string = 0LL;
  if ( v14 < 0 )
  {
    v21 = 1113LL;
  }
  else
  {
    string = 0LL;
    do
      ++v9;
    while ( aNotifycloaksta[v9] );
    if ( v9 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x18019566BLL);
    }
    v15 = WindowsCreateStringReference((PCWSTR)L"NotifyCloakStateChanged", v9, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      RaiseException(v15, 1u, 0, 0LL);
      JUMPOUT(0x180195686LL);
    }
    v14 = sub_1800A4130(
            *(_QWORD *)(a1 + 344),
            *(unsigned int *)(a1 + 464),
            *(_QWORD *)(a1 + 320),
            *(_QWORD *)(a1 + 328),
            string,
            v23);
    v8 = v14;
    string = 0LL;
    if ( v14 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 666) )
      {
        v16 = sub_18011E0B0(a1 + 528, *(_QWORD *)(a1 + 344), 2097231LL);
        v17 = retaddr;
        if ( v16 >= 0 )
          goto LABEL_18;
        v22 = 1122LL;
      }
      else
      {
        v16 = sub_1800A6540(a1 - 80, a2);
        v17 = retaddr;
        if ( v16 >= 0 )
        {
LABEL_18:
          v8 = 0;
          goto LABEL_19;
        }
        v22 = 1126LL;
      }
      sub_180145174(v17, v22, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v16);
      goto LABEL_18;
    }
    v21 = 1118LL;
  }
  sub_1800E45D0(retaddr, v21, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v14);
LABEL_19:
  v18 = v24[0];
  if ( v24[0] )
  {
    v24[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_21:
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v8;
}
