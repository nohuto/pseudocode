/*
 * XREFs of sub_1804A7CD4 @ 0x1804A7CD4
 * Callers:
 *     sub_1804A8430 @ 0x1804A8430 (sub_1804A8430.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A7CD4(__int64 a1, __int64 a2, const wchar_t *a3, int a4, LPVOID *a5)
{
  HRESULT v8; // r14d
  LPVOID v9; // rdi
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  v8 = CoCreateInstance(&stru_1806A6108, 0LL, 1u, &stru_1806D09D0, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, a2, a2);
    if ( v8 >= 0 )
    {
      if ( wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", a3) )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)ppv + 104LL))(ppv, a4 == 1);
      }
      else
      {
        v11 = 0;
        sub_180113F18(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
          (const WCHAR *)L"DisableLocation",
          &v11);
        if ( !v11 )
          sub_180113F18(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
            (const WCHAR *)L"DisableLocation",
            &v11);
        v13 = 0LL;
        if ( CoCreateInstance(&stru_1806AF2C8, 0LL, 4u, &stru_1806AF2D8, &v13) < 0
          || (*(int (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 24LL))(v13) < 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
          (*(void (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, v11 == 1);
          if ( !v11 && LoadStringW((HINSTANCE)&_ImageBase, 0x15C8u, Buffer, 260) )
            (*(void (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 80LL))(ppv, Buffer);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)ppv + 104LL))(ppv, a4 == 1);
        }
        v9 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      if ( v8 >= 0 )
      {
        *a5 = ppv;
        ppv = 0LL;
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
