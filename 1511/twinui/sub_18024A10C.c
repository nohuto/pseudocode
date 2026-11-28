/*
 * XREFs of sub_18024A10C @ 0x18024A10C
 * Callers:
 *     sub_180249CA8 @ 0x180249CA8 (sub_180249CA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180023084 @ 0x180023084 (sub_180023084.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 */

__int64 __fastcall sub_18024A10C(__int64 a1)
{
  const WCHAR **v1; // rdi
  _WORD *v2; // rax
  int ActivationFactory; // ebx
  const wchar_t *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r14
  PVOID Reserved1; // rsi
  HSTRING_HEADER *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-39h] BYREF
  __int64 v12; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v13[3]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h]
  HSTRING_HEADER v16; // [rsp+68h] [rbp+Fh] BYREF

  v1 = (const WCHAR **)(a1 + 64);
  v2 = *(_WORD **)(a1 + 64);
  ActivationFactory = 0;
  if ( !v2 || !*v2 || !*(_QWORD *)(a1 + 40) )
  {
    v12 = 0LL;
    memset(v13, 0, sizeof(v13));
    v5 = L"windowssearch.com";
    if ( (int)sub_1802494BC(
                (__int64)v13,
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (__int64)L"SearchAuthSignIn") >= 0 )
      v5 = (const wchar_t *)v13[0];
    ActivationFactory = sub_1800C58B0((__int64)v1, (__int64)v5, 0xFFFFFFFFFFFFFFFFuLL);
    if ( ActivationFactory >= 0 )
    {
      v15 = 0LL;
      sub_1800AD4D8(
        &hstringHeader,
        L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
        0x46u,
        0x45u);
      v6 = v15;
      sub_180008184(&v12);
      ActivationFactory = RoGetActivationFactory(v6, &unk_1806205D0, &v12);
      if ( ActivationFactory >= 0 )
      {
        v7 = v12;
        v11 = 0LL;
        sub_180008184(&v11);
        Reserved1 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806AD3C0)[1].Reserved.Reserved1;
        v9 = sub_180023084(&v16, v1);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(
                              v7,
                              v9[1].Reserved.Reserved1,
                              Reserved1,
                              &v11);
        if ( ActivationFactory >= 0 )
          sub_180050AF8((__int64 *)(a1 + 40), &v11);
        sub_180008184(&v11);
      }
    }
    sub_1800C57DC((__int64)v13);
    sub_180008184(&v12);
  }
  return (unsigned int)ActivationFactory;
}
