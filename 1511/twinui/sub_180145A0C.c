/*
 * XREFs of sub_180145A0C @ 0x180145A0C
 * Callers:
 *     sub_180051A30 @ 0x180051A30 (sub_180051A30.c)
 *     sub_1804FD7F4 @ 0x1804FD7F4 (sub_1804FD7F4.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_1800520A8 @ 0x1800520A8 (sub_1800520A8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

_QWORD *__fastcall sub_180145A0C(_QWORD *a1)
{
  __int64 v2; // rbx
  HKEY v3; // rcx
  LSTATUS v4; // eax
  HRESULT v5; // eax
  __int64 v6; // rax
  _QWORD *result; // rax
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszSource[264]; // [rsp+240h] [rbp-228h] BYREF
  void *retaddr; // [rsp+468h] [rbp+0h]

  v2 = 0LL;
  v3 = (HKEY)a1[11];
  if ( !v3 )
  {
    sub_180214728(retaddr, 42LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", 2147549183LL);
    __debugbreak();
  }
  if ( !a1[4] )
  {
    v4 = sub_18004A51C(v3, 0LL, (const WCHAR *)L"Image", 2u, pszSource, 0x104u);
    if ( v4 < 0 )
    {
      sub_180214728(retaddr, 49LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", (unsigned int)v4);
      __debugbreak();
    }
    v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
    if ( v5 < 0 )
    {
      sub_180214728(retaddr, 50LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", (unsigned int)v5);
      __debugbreak();
    }
    if ( pszOutBuf[0] )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( pszOutBuf[v6] );
      v2 = v6;
    }
    sub_1800520A8(a1 + 2, (unsigned __int64)pszOutBuf, v2);
  }
  result = a1 + 2;
  if ( a1[5] >= 8uLL )
    return (_QWORD *)*result;
  return result;
}
