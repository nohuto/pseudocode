/*
 * XREFs of DeletePackageFullName @ 0x180008C58
 * Callers:
 *     RemoveExtensionProgIds @ 0x180008820 (RemoveExtensionProgIds.c)
 * Callees:
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DeletePackageFullName(
        Common::RegistryKey *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        bool *a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY v8; // rcx
  LSTATUS v9; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  int lpcSubKeys; // [rsp+20h] [rbp-58h]
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-14h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey = 0LL;
  v6 = Common::RegistryKey::OpenSubKey(a1, a2, 0x2011Fu, (struct Common::AutoHandleHKEY *)&hKey);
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
      *a4 = cValues + cSubKeys == 0;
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
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v12,
    lpcSubKeys);
LABEL_9:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v7;
}
