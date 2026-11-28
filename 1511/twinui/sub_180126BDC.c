/*
 * XREFs of sub_180126BDC @ 0x180126BDC
 * Callers:
 *     sub_180124BF0 @ 0x180124BF0 (sub_180124BF0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180126CCC @ 0x180126CCC (sub_180126CCC.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 */

__int64 __fastcall sub_180126BDC(__int64 a1)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  HKEY v5; // rbx
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  HKEY *v8; // rax
  __int64 v10; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = sub_180126CCC(&hKey);
  v3 = SHCreateSessionKey(4LL, v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 82, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp", v3);
  }
  else
  {
    v5 = hKey;
    phkResult = (HKEY *)sub_180126CCC(a1 + 16);
    Key = RegCreateKeyExW(v5, L"VirtualDesktops", 0, 0LL, 1u, 3u, 0LL, phkResult, 0LL);
    if ( Key )
    {
      v10 = 83LL;
    }
    else
    {
      v8 = (HKEY *)sub_180126CCC(a1 + 24);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VirtualDesktops",
              0,
              0LL,
              0,
              3u,
              0LL,
              v8,
              0LL);
      if ( !Key )
      {
        v4 = 0;
        goto LABEL_5;
      }
      v10 = 84LL;
    }
    v4 = sub_1801EEA90(retaddr, v10, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp", Key);
  }
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
