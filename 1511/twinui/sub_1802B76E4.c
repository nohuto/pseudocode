/*
 * XREFs of sub_1802B76E4 @ 0x1802B76E4
 * Callers:
 *     sub_1802B0F60 @ 0x1802B0F60 (sub_1802B0F60.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1802B76E4(__int64 a1)
{
  int result; // eax
  WCHAR *i; // rax
  WCHAR v4[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-438h] BYREF
  _BYTE v6[528]; // [rsp+460h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(L"%ProgramFiles%", v6, 260LL);
  result = LoadStringW((HINSTANCE)&_ImageBase, 0xC2Eu, Buffer, 260);
  if ( result )
  {
    result = LoadStringW((HINSTANCE)&_ImageBase, 0xC33u, v4, 260);
    if ( result )
    {
      for ( i = v4; *i; ++i )
      {
        if ( *i == 35 )
          *i = 0;
      }
      return SHELL32_782(*(_QWORD *)(a1 + 48), a1 + 440, 260LL, v6, 0LL, v4, Buffer, 1);
    }
  }
  return result;
}
