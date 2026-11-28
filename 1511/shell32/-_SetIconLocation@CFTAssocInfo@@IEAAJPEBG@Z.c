/*
 * XREFs of ?_SetIconLocation@CFTAssocInfo@@IEAAJPEBG@Z @ 0x1804A0FB8
 * Callers:
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18049FE40 (-SetString@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_SetIconLocation(const WCHAR *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  LSTATUS v4; // edi
  int v5; // eax
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  v3 = 0;
  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, this + 288, 0, 0x20006u, &hKey) )
    return (unsigned int)-2147467259;
  phkResult = 0LL;
  dwDisposition = 0;
  v4 = RegCreateKeyExW(hKey, L"DefaultIcon", 0, 0LL, 0, 0x20006u, 0LL, &phkResult, &dwDisposition);
  if ( !v4 )
  {
    v5 = lstrlenW(a2);
    v4 = RegSetValueExW(phkResult, 0LL, 0, 1u, (const BYTE *)a2, 2 * v5);
    RegCloseKey(phkResult);
  }
  RegCloseKey(hKey);
  if ( v4 )
    return (unsigned int)-2147467259;
  return v3;
}
