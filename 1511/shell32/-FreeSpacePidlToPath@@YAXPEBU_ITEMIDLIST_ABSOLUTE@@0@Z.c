/*
 * XREFs of ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180286CEC
 * Callers:
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall FreeSpacePidlToPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  WCHAR *v3; // rbx
  WCHAR v4[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = 0LL;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 2) )
  {
    v4[0] = 0;
    if ( a2 )
    {
      SHGetPathFromIDListEx(a2, v4, 0x104u, 2);
      if ( v4[0] )
        v3 = v4;
    }
    SHChangeNotify(0x40000, 5u, pszPath, v3);
  }
}
