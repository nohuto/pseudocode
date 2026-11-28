/*
 * XREFs of ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x18049E640
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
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
