/*
 * XREFs of DeletePackageFullName @ 0x18007D058
 * Callers:
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 */

__int64 __fastcall DeletePackageFullName(HKEY *a1, const unsigned __int16 *a2, const WCHAR *a3, bool *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  HKEY v8; // rcx
  LSTATUS v9; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-14h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey = 0LL;
  v6 = Common::RegistryKey::OpenSubKey(a1, a2, 131359LL, &hKey);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 55LL;
LABEL_15:
    v12 = (unsigned int)v6;
    goto LABEL_16;
  }
  v8 = hKey;
  *a4 = 0;
  v9 = RegDeleteValueW(v8, a3);
  v7 = v9;
  if ( v9 > 0 )
    v7 = (unsigned __int16)v9 | 0x80070000;
  if ( v7 + 2147024894 <= 1 )
    v7 = 0;
  if ( (v7 & 0x80000000) == 0 )
  {
    cSubKeys = 0;
    cValues = 0;
    v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      *a4 = cSubKeys + cValues == 0;
      goto LABEL_9;
    }
    v11 = 67LL;
    goto LABEL_15;
  }
  v12 = v7;
  v11 = 63LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v12);
LABEL_9:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v7;
}
