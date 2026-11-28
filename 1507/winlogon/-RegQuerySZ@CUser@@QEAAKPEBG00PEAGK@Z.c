/*
 * XREFs of ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z @ 0x14004A434
 * Callers:
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004C710 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CUser::RegQuerySZ(
        HKEY *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        LPBYTE lpData,
        DWORD cbData)
{
  unsigned __int32 v6; // ebx
  LPBYTE v7; // rdi
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF
  int v11; // [rsp+6Ch] [rbp+24h]

  v11 = HIDWORD(a4);
  hKey = 0LL;
  Type = 0;
  cbData = 8;
  v6 = RegOpenKeyExW(this[26], L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop", 0, 0x20019u, &hKey);
  if ( !v6 )
  {
    v7 = lpData;
    v6 = RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, lpData, &cbData);
    if ( !v6 && (Type != 1 || cbData < 2 || *(_WORD *)&v7[2 * ((unsigned __int64)cbData >> 1) - 2]) )
      v6 = 2;
  }
  if ( v6 && &pPassword )
    StringCchCopyW((unsigned __int16 *)lpData, 4uLL, (const unsigned __int16 *)&pPassword);
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
