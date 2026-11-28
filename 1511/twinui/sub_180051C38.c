/*
 * XREFs of sub_180051C38 @ 0x180051C38
 * Callers:
 *     sub_180051A78 @ 0x180051A78 (sub_180051A78.c)
 * Callees:
 *     sub_180051ECC @ 0x180051ECC (sub_180051ECC.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_180595308 @ 0x180595308 (sub_180595308.c)
 */

// Hidden C++ exception states: #wind=2
HKEY __fastcall sub_180051C38(HKEY a1, const WCHAR *a2, __int64 a3)
{
  unsigned __int32 v4; // eax
  __int64 v5; // r8
  unsigned __int32 v6; // eax
  __int64 v7; // r8
  HKEY v8; // rbx
  HKEY v10[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  hKey = a1;
  v10[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v10[0] = (HKEY)sub_180051ECC(a1, a3);
  hKey = 0LL;
  v4 = RegOpenKeyExW(v10[0], L"SplashScreen", 0, 0x20019u, &hKey);
  if ( v4 )
  {
    sub_180595308(retaddr, 162LL, v5, v4);
    __debugbreak();
  }
  v6 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult);
  if ( v6 )
  {
    sub_180595308(retaddr, 165LL, v7, v6);
    __debugbreak();
  }
  v8 = phkResult;
  sub_1800B1F58(&hKey);
  sub_1800B1F58(v10);
  return v8;
}
