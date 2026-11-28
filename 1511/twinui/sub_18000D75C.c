/*
 * XREFs of sub_18000D75C @ 0x18000D75C
 * Callers:
 *     sub_18000BF90 @ 0x18000BF90 (sub_18000BF90.c)
 *     sub_18000D330 @ 0x18000D330 (sub_18000D330.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 * Callees:
 *     sub_180034474 @ 0x180034474 (sub_180034474.c)
 *     sub_18003461C @ 0x18003461C (sub_18003461C.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800AFF1C @ 0x1800AFF1C (sub_1800AFF1C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18000D75C(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rdi
  HSTRING v5; // rsi
  HRESULT v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  HRESULT v15; // eax
  __int64 v16; // r8
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 v23; // rdx
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v25[1] = -2LL;
  v24 = 0LL;
  string = 0LL;
  v10 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    RaiseException(v10, 1u, 0, 0LL);
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v5 = string;
  }
  v11 = sub_1800AFF1C(v5, &v24);
  v12 = v11;
  string = 0LL;
  if ( v11 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      379LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v11);
    goto LABEL_21;
  }
  v25[0] = v24;
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
  v13 = -1LL;
  if ( !a4 )
    goto LABEL_12;
  string = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( aLaunchargument[v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180195C57LL);
  }
  v15 = WindowsCreateStringReference((PCWSTR)L"LaunchArgumentString", v14, &hstringHeader, &string);
  if ( v15 < 0 )
  {
    RaiseException(v15, 1u, 0, 0LL);
    JUMPOUT(0x180195C72LL);
  }
  v17 = sub_180034474(v25, string, v16, *(_QWORD *)(a1 + 392));
  v12 = v17;
  string = 0LL;
  if ( v17 < 0 )
  {
    v23 = 386LL;
  }
  else
  {
LABEL_12:
    string = 0LL;
    do
      ++v13;
    while ( aTransitiontype[v13] );
    if ( v13 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x180195C8FLL);
    }
    v18 = WindowsCreateStringReference((PCWSTR)L"TransitionType", v13, &hstringHeader, &string);
    if ( v18 < 0 )
    {
      RaiseException(v18, 1u, 0, 0LL);
      JUMPOUT(0x180195CAALL);
    }
    v17 = sub_18003461C(v25, string, v19, a3);
    v12 = v17;
    string = 0LL;
    if ( v17 < 0 )
    {
      v23 = 391LL;
    }
    else
    {
      v17 = sub_1800A4130(
              *(_QWORD *)(a1 + 424),
              *(unsigned int *)(a1 + 544),
              *(_QWORD *)(a1 + 400),
              *(_QWORD *)(a1 + 408),
              a2,
              v24);
      v12 = v17;
      if ( v17 >= 0 )
      {
        v12 = 0;
        goto LABEL_19;
      }
      v23 = 395LL;
    }
  }
  sub_1800E45D0(retaddr, v23, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v17);
LABEL_19:
  v20 = v25[0];
  if ( v25[0] )
  {
    v25[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
LABEL_21:
  v21 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return v12;
}
