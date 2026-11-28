/*
 * XREFs of ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180080020
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18007FF4C (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HKEY __fastcall CAssocProgidElement::_OpenProgIdWithCurVerRedirect(CAssocProgidElement *this)
{
  const WCHAR *v1; // rbx
  HKEY v3; // rcx
  HKEY v4; // rbx
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-41h] BYREF
  WCHAR SubKey[64]; // [rsp+48h] [rbp-39h] BYREF

  v1 = (const WCHAR *)((char *)this + 208);
  v3 = (HKEY)*((_QWORD *)this + 6);
  hKey = 0LL;
  if ( !RegOpenKeyExW(v3, v1, 0, 0x20019u, &hKey)
    && StrCmpICW(L"Excel.Sheet.8", v1)
    && !(unsigned int)SHRegGetStringExW((_DWORD)hKey, (unsigned int)L"CurVer", 0, 2, (__int64)SubKey, 64)
    && SubKey[0] )
  {
    v4 = hKey;
    if ( RegOpenKeyExW(*((HKEY *)this + 6), SubKey, 0, 0x20019u, &hKey) )
      return v4;
    if ( RegOpenKeyExW(hKey, L"shell", 0, 0x20019u, &phkResult) )
    {
      if ( !RegOpenKeyExW(v4, L"shell", 0, 0x20019u, &phkResult) )
      {
        RegCloseKey(phkResult);
        RegCloseKey(hKey);
        return v4;
      }
    }
    else
    {
      RegCloseKey(phkResult);
    }
    RegCloseKey(v4);
  }
  return hKey;
}
