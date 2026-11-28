/*
 * XREFs of ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x1804A8050
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 */

__int64 __fastcall CFTAssocInfo::Delete(CFTAssocInfo *this, int a2)
{
  __int64 result; // rax
  int v4; // eax
  LSTATUS v5; // ebx
  HKEY hkey; // [rsp+30h] [rbp-88h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-78h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    if ( a2 != 0x10000000 )
      return result;
    if ( *((_DWORD *)this + 274) != 1 )
      return 2147500033LL;
    UserAssocSet(0, (unsigned __int16 *)this + 288, 0LL);
    return 0LL;
  }
  v4 = *((_DWORD *)this + 274);
  if ( v4 == 2 && *((_DWORD *)this + 405) == 4 )
  {
    hkey = 0LL;
    if ( (int)StringCchCopyW((char *)SubKey, 46LL, (char *)this + 576) < 0
      || (int)StringCchCatW(SubKey, 46LL, (char *)L"\\shell") < 0
      || RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &hkey) )
    {
      return 2147500037LL;
    }
    v5 = SHDeleteKeyW(hkey, (LPCWSTR)this + 550);
    RegCloseKey(hkey);
  }
  else
  {
    if ( v4 != 1 )
      return 2147500037LL;
    v5 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288);
  }
  if ( !v5 )
    return 0LL;
  return 2147500037LL;
}
