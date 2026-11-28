/*
 * XREFs of ?Create@CFTAssocInfo@@UEAAJXZ @ 0x18049E540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateProgID@CFTAssocInfo@@IEAAJXZ @ 0x1804A00B4 (-_CreateProgID@CFTAssocInfo@@IEAAJXZ.c)
 */

__int64 __fastcall CFTAssocInfo::Create(CFTAssocInfo *this)
{
  unsigned int v2; // ebx
  int v3; // ecx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  v2 = -2147467259;
  v3 = *((_DWORD *)this + 274) - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
      return (unsigned int)CFTAssocInfo::_CreateProgID(this);
    else
      return (unsigned int)-2147024809;
  }
  else
  {
    hKey = 0LL;
    dwDisposition = 0;
    if ( !RegCreateKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition) )
    {
      RegCloseKey(hKey);
      return 0;
    }
  }
  return v2;
}
