/*
 * XREFs of sub_180137B60 @ 0x180137B60
 * Callers:
 *     sub_180137A4C @ 0x180137A4C (sub_180137A4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180137B60(__int64 a1)
{
  HRESULT Instance; // eax
  int v4; // [rsp+40h] [rbp-38h] BYREF
  DWORD v5; // [rsp+44h] [rbp-34h] BYREF
  _OWORD v6[2]; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v5 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &v4,
    &v5);
  if ( v4 )
  {
    sub_180008184((__int64 *)(a1 + 120));
    Instance = CoCreateInstance(&stru_1806CEC58, 0LL, 1u, &stru_1806CEC78, (LPVOID *)(a1 + 120));
    if ( Instance < 0 )
      sub_180145174(retaddr, 46LL, "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp", (unsigned int)Instance);
  }
  v6[0] = xmmword_180615A38;
  v6[1] = 0LL;
  return sub_1800AF7EC((_QWORD *)(a1 + 32), v6, 1LL);
}
